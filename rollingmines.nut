::RollBallTowardsEntity <- function(entityIndex, entityIndex2, time)
{
    local ent = EntIndexToHScript(entityIndex);
    if (ent == null || ent.GetClassname() != "prop_physics")
    {
        printl("Error: Invalid entityIndex or not a prop_physics");
        return;
    }
    local ent2 = EntIndexToHScript(entityIndex2);
    if (ent2 == null)
    {
        printl("Error: Invalid entityIndex2");
        return;
    }
    local origin1   = ent.GetOrigin();
    local origin2   = ent2.GetOrigin();
    local direction = Vector(origin2.x - origin1.x, origin2.y - origin1.y, 0);
    if (direction.LengthSqr() < 1e-4)
    {
        printl("Entities too close, no movement applied");
        return;
    }
    direction.Norm();
    local speed            = 600.0;                        // Adjust this for desired roll speed (units per second)
    local radius           = 30.0;                         // Approximate radius of the prop, adjust based on model
    local angularSpeed     = speed / radius;               // Angular velocity in radians/sec
    local angularSpeed_deg = angularSpeed * 180.0 / PI;    // Convert radians to degrees for VScript

    local vf               = ent.GetForwardVector();
    local vr               = ent.GetRightVector();
    local vu               = ent.GetUpVector();

    local world_axis       = Vector(-direction.y, direction.x, 0);    // Perpendicular to direction for rolling
    local local_axis_x     = world_axis.Dot(vf);
    local local_axis_y     = world_axis.Dot(vr);
    local local_axis_z     = world_axis.Dot(vu);
    local desired_local    = Vector(local_axis_x, local_axis_y, local_axis_z) * angularSpeed_deg;

    local current_world    = ent.GetAngularVelocity();
    local current_local    = Vector(current_world.Dot(vf), current_world.Dot(vr), current_world.Dot(vu));

    local delta_omega      = desired_local - current_local;

    local mass             = 50.0;
    local inertia_scale    = 10.0;
    local I                = (2.0 / 5.0) * mass * radius * radius * inertia_scale;

    local final            = delta_omega * I;

    final = final.Scale(time / 40000.0);
    local maxAngVel        = 1000.0;
    final.x                = clamp(final.x, -maxAngVel, maxAngVel);
    final.y                = clamp(final.y, -maxAngVel, maxAngVel);
    final.z                = clamp(final.z, -maxAngVel, maxAngVel);

    // printl("final: " + final);
    // Apply an Angular Velocity Impulse in entity local space.
    ent.ApplyLocalAngularVelocityImpulse(final);
}
// Helper function to clamp values
function clamp(val, minVal, maxVal)
{
    if (val < minVal) return minVal;
    if (val > maxVal) return maxVal;
    return val;
}
// Global function to put on the brakes
::MomentumCancel <- function(entityIndex)
{
    local ent = EntIndexToHScript(entityIndex);
    if (ent == null || ent.GetClassname() != "prop_physics")
    {
        printl("Error: Invalid entityIndex or not a prop_physics");
        return;
    }
    // Cancel linear & angular momentum
    ent.SetPhysAngularVelocity(Vector(0, 0, 0));
    ent.SetPhysVelocity(Vector(0, 0, 0));
}
::SpinJump <- function(entityIndex)
{
    local ent = EntIndexToHScript(entityIndex);
    if (ent == null || ent.GetClassname() != "prop_physics")
    {
        printl("Error: Invalid entityIndex or not a prop_physics");
        return;
    }
    local spinny = ent.GetUpVector().Scale(RandomFloat(3900, 4000));
    ent.ApplyLocalAngularVelocityImpulse(spinny);
    ent.ApplyAbsVelocityImpulse(Vector(0, 0, 450));
}
