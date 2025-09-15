# RollingMines!

## About

A perilous rolling mine has emerged, its cold, relentless logic driving it to hunt and obliterate bots and players alike with merciless precision. Its eerie, deceptively cheerful scanning chirp echoes as a chilling warning to friend and foe. If you spot it, act swiftly—destroy it before it closes in, unleashing a deadly shock or, worse, detonating amidst your teammates. As a battle-hardened veteran, you know that when this mine appears, team rivalries dissolve into an unspoken truce. United, all must confront the threat, for if they falter, none will survive.

## Installation
1. Copy `rollingmines.nut` to `/tf/scripts/vscripts`.
2. Copy `rollingmines.smx` to `/tf/addons/sourcemod/plugins`.
3. Add to `databases.cfg`:
```
"tf2_rollingmines_config"
{
    "driver"        "sqlite"
    "database"      "rollingmines"
}
```

## Setup
1. Start the server and connect via TF2 client.
2. In console, type `bind F1 sm_rm_menu` (replace F1 with your preferred key).
3. Press `F1` to open the menu and set spawnrate to `-1` to disable automatic spawning.
4. Aim at desired locations and select "place spawnpoint" in the menu to set mine spawn points.
5. Set spawnrate to `0` (Instant) in the menu.
6. Play!

## Notes
- Customize mine distances, HP, damage, etc. as needed.
- **Focused Mode**: Mine sticks to its target until out of sight or range.
- **Always Nearest Mode**: Mine switches to the closest target continuously.
## Potential Future Changes, Bugfixes, and Additions
- Ability to disable detonation
- Community-requested features.
- Multiple simultaneous mines.
- Friendly fire and team options:
  - Team-specific spawn points.
  - Choose team for spawning (static, automatic, random, etc.).
- Enable bots to recognize mines as opponents.
- Healing mode: Mines follow team and heal members like a healbot, or heal randomly.
- Amputator mode: Mines stay stationary, healing all within range, prioritizing lowest HP, or healing randomly/team-based.
- Office Space mode: Mines target (or prioritize) dispensers, teleporters, and turrets.
- John Connor mode: Mines target only bots.
- Original mode: be less like some hybrid rollermine and Laser Trip-Mine, and be more faithful to the HL2 version of the rollermine.
- Gravity aura: proportionally slow all within certain range.
- Additional settings tweaks added to the menu.

### Credits, attribution, honorable mentions:
- [Pelipoika's TF2-Rollermines plugin](https://github.com/Pelipoika/TF2-Rollermines/blob/master/rollermine.sp) for her BeamLaser setup, and StopSound example
- [MasterOfTheXP's Be the Sentry Buster plugin](https://forums.alliedmods.net/showthread.php?t=193067) for the damage routine (originally from Goomba Stomp)
- [Valve's original rollermine](https://github.com/ValveSoftware/source-sdk-2013/blob/master/src/game/server/hl2/npc_rollermine.cpp)
- [Grok](https://grok.com/) for handling the menu, database heavy lifting, and key physics computations.

