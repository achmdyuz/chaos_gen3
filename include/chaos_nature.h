#ifndef GUARD_CHAOS_NATURE_H
#define GUARD_CHAOS_NATURE_H

#include "global.h"
#include "event_data.h"
#include "constants/pokemon.h"

static inline bool8 Chaos_TryGetForcedNature(u8 *nature)
{
    u16 forced = VarGet(VAR_CHAOS_WILD_NATURE);
    if (forced > 0 && forced <= NUM_NATURES)
    {
        *nature = forced - 1;
        return TRUE;
    }
    return FALSE;
}

static inline u32 Chaos_ForcePersonalityNature(u32 personality, u8 targetNature)
{
    u8 curNature = personality % NUM_NATURES;
    u32 pid = personality;
    u32 guard = 0;

    if (curNature == targetNature)
        return personality;

    while ((pid % NUM_NATURES) != targetNature && guard < 100)
    {
        pid++;
        guard++;
    }
    return pid;
}

#endif // GUARD_CHAOS_NATURE_H
