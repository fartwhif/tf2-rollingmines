
#define DATABASE_NAME       "tf2_rollingmines_config"
#define TABLE_NAME_SETTINGS "rollingmines_settings"
#define TABLE_NAME_SPAWNPTS "rollingmines_spawnpts"
#define DEBUG               false

#define TICKS_ROLLDELAY     0.10
#define TICKS_JUMPDELAY     0.50
#define TICKS_DIEDELAY      1.0
#define TICKRATE_THINK      0.01
#define TICKRATE_TARGETING  0.5
#define TICKRATE_SPAWNER    1.0
#define ZAPRATE_MIN         0.1
#define ZAPRATE_MAX         3.0
#define MAXENTITIES         4096
#define STATUS_DISPOSE      Dispose

// settings for m_takedamage
#define DAMAGE_NO           0
#define DAMAGE_EVENTS_ONLY  1    // Call damage functions, but don't modify health
#define DAMAGE_YES          2
#define DAMAGE_AIM          3

#define Z_OFFSET_           100.0

enum Status
{
    Idle,
    Attack,
    Jump,
    Die,
    Dispose,
};
enum Spikes
{
    Spikes_Retracted,
    Spikes_Deployed
};
enum TargetAcquisitionMode
{
    Focused,
    AlwaysNearest
};

// VScript file name (save the Squirrel script as "rollingmines.nut" in the "scripts/vscripts" folder)
#define VSCRIPT_NAME                    "rollingmines"
#define VSCRIPT_FILENAME                "rollingmines.nut"

#define VS_ROLL                         "RollBallTowardsEntity(%d, %d, %f)"
#define VS_HALT                         "MomentumCancel(%d)"
#define VS_JUMP                         "SpinJump(%d)"

#define MDL_ROLLER                      "models/roller.mdl"
#define MDL_ROLLER_SPIKES               "models/roller_spikes.mdl"

#define SPR_BLUELIGHT1                  "sprites/bluelight1.vmt"
#define SPR_SHOK                        "sprites/rollermine_shock.vmt"

#define SOUND_COMBINE_MINE_ACTIVE_LOOP1 "npc/roller/mine/combine_mine_active_loop1.wav"
#define SOUND_COMBINE_MINE_DEACTIVATE1  "npc/roller/mine/combine_mine_deactivate1.wav"
#define SOUND_COMBINE_MINE_DEPLOY1      "npc/roller/mine/combine_mine_deploy1.wav"
#define SOUND_BLADES_IN1                "npc/roller/mine/rmine_blades_in1.wav"
#define SOUND_BLADES_IN2                "npc/roller/mine/rmine_blades_in2.wav"
#define SOUND_BLADES_IN3                "npc/roller/mine/rmine_blades_in3.wav"
#define SOUND_BLADES_OUT1               "npc/roller/mine/rmine_blades_out1.wav"
#define SOUND_BLADES_OUT2               "npc/roller/mine/rmine_blades_out2.wav"
#define SOUND_BLADES_OUT3               "npc/roller/mine/rmine_blades_out3.wav"
#define SOUND_BLIP1                     "npc/roller/mine/rmine_blip1.wav"
#define SOUND_BLIP3                     "npc/roller/mine/rmine_blip3.wav"
#define SOUND_CHIRP_ANSWER1             "npc/roller/mine/rmine_chirp_answer1.wav"
#define SOUND_CHIRP_QUEST1              "npc/roller/mine/rmine_chirp_quest1.wav"
#define SOUND_EXPLODE_SHOCK1            "npc/roller/mine/rmine_explode_shock1.wav"
#define SOUND_MOVEFAST_LOOP1            "npc/roller/mine/rmine_movefast_loop1.wav"
#define SOUND_MOVESLOW_LOOP1            "npc/roller/mine/rmine_moveslow_loop1.wav"
#define SOUND_PREDETONATE               "npc/roller/mine/rmine_predetonate.wav"
#define SOUND_SEEK_LOOP2                "npc/roller/mine/rmine_seek_loop2.wav"
#define SOUND_SHOCKVEHICLE1             "npc/roller/mine/rmine_shockvehicle1.wav"
#define SOUND_SHOCKVEHICLE2             "npc/roller/mine/rmine_shockvehicle2.wav"
#define SOUND_TAUNT1                    "npc/roller/mine/rmine_taunt1.wav"
#define SOUND_TAUNT2                    "npc/roller/mine/rmine_taunt2.wav"
#define SOUND_TOSSED1                   "npc/roller/mine/rmine_tossed1.wav"
#define SOUND_ZAP                       "npc/assassin/ball_zap1.wav"