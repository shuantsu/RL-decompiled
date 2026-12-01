/* sub_140d98750 @ 0x140d98750
 * 477 bytes, 1 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d98769 sub_1403a6150
 *   0x140d9878d sub_1403a6150
 *   0x140d987b1 sub_1403a6150
 *   0x140d987d5 sub_1403a6150
 *   0x140d987f9 sub_1403a6150
 *   0x140d9881d sub_1403a6150
 *   0x140d98841 sub_1403a6150
 *   0x140d98865 sub_1403a6150
 *   0x140d98889 sub_1403a6150
 *   0x140d988ad sub_1403a6150
 *   0x140d988d1 sub_1403a6150
 *   0x140d988f5 sub_1403a6150
 *   0x140d98919 sub_1403a6150
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141e319a0 u"EventDuration"
 *   0x141e319c0 u"EventFinished"
 *   0x141e319e0 u"EventGearChange"
 *   0x141e31a00 u"EventInitialized"
 *   0x141e31a28 u"EventMarker"
 *   0x141e31a40 u"EventMusicBar"
 *   0x141e31a60 u"EventMusicBeat"
 *   0x141e31a80 u"EventNewMusicTrack"
 *   0x141e31aa8 u"EventTrackEnd"
 *   0x141e31ac8 u"EventTrackStart"
 *   0x141e31ae8 u"HandleSoundCueFinished"
 *   0x141e31b18 u"SetSubtitlesEnabled"
 *   0x141e31b40 u"TriggerEvents"
 * globals:
 *   0x142510060 g_142510060 write 8
 *   0x142510110 g_142510110 write 8
 *   0x142510130 g_142510130 write 8
 *   0x142510170 g_142510170 write 8
 *   0x142510178 g_142510178 write 8
 *   0x142510208 g_142510208 write 8
 *   0x142510210 g_142510210 write 8
 *   0x142510220 g_142510220 write 8
 *   0x142510228 g_142510228 write 8
 *   0x142510230 g_142510230 write 8
 *   0x142510240 g_142510240 write 8
 *   0x142510260 g_142510260 write 8
 *   0x142510268 g_142510268 write 8
 * interface:
 *   signature: void sub_140d98750()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d98750_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d98750_32) == 8, "");

struct s_140d98750_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d98750_33) == 8, "");

struct s_140d98750_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d98750_34) == 8, "");

struct s_140d98750_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d98750_35) == 8, "");

struct s_140d98750_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d98750_36) == 8, "");

struct s_140d98750_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d98750_37) == 8, "");

struct s_140d98750_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d98750_38) == 8, "");

struct s_140d98750_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d98750_39) == 8, "");

struct s_140d98750_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d98750_40) == 8, "");

struct s_140d98750_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d98750_41) == 8, "");

struct s_140d98750_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d98750_42) == 8, "");

struct s_140d98750_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d98750_43) == 8, "");

struct s_140d98750_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d98750_44) == 8, "");

// 0x140d98750 sub_140d98750 (477 bytes)
// likely: that there is no result (heuristic)
void sub_140d98750(void)
{
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint64_u *)&g_142510178 = *(uint64_u *)sub_1403a6150(shadow_0, u"EventDuration", 1);
    *(uint64_u *)&g_142510130 = *(uint64_u *)sub_1403a6150(shadow_0, u"EventFinished", 1);
    *(uint64_u *)&g_142510060 = *(uint64_u *)sub_1403a6150(shadow_0, u"EventGearChange", 1);
    *(uint64_u *)&g_142510170 = *(uint64_u *)sub_1403a6150(shadow_0, u"EventInitialized", 1);
    *(uint64_u *)&g_142510228 = *(uint64_u *)sub_1403a6150(shadow_0, u"EventMarker", 1);
    *(uint64_u *)&g_142510230 = *(uint64_u *)sub_1403a6150(shadow_0, u"EventMusicBar", 1);
    *(uint64_u *)&g_142510208 = *(uint64_u *)sub_1403a6150(shadow_0, u"EventMusicBeat", 1);
    *(uint64_u *)&g_142510220 = *(uint64_u *)sub_1403a6150(shadow_0, u"EventNewMusicTrack", 1);
    *(uint64_u *)&g_142510240 = *(uint64_u *)sub_1403a6150(shadow_0, u"EventTrackEnd", 1);
    *(uint64_u *)&g_142510210 = *(uint64_u *)sub_1403a6150(shadow_0, u"EventTrackStart", 1);
    *(uint64_u *)&g_142510268 = *(uint64_u *)sub_1403a6150(shadow_0, u"HandleSoundCueFinished", 1);
    *(uint64_u *)&g_142510260 = *(uint64_u *)sub_1403a6150(shadow_0, u"SetSubtitlesEnabled", 1);
    *(uint64_u *)&g_142510110 = *(uint64_u *)sub_1403a6150(shadow_0, u"TriggerEvents", 1);
    return;
}
