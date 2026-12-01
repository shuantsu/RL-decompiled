/* sub_140dd1a00 @ 0x140dd1a00
 * 825 bytes, 22 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd1a4e sub_14038f5c0
 *   0x140dd1aa6 class_141b5e8a8::class_141b5e8a8
 *   0x140dd1acd sub_1403ad9a0
 *   0x140dd1ad9 sub_1403ae6f0
 *   0x140dd1afb sub_1404795b0
 *   0x140dd1b07 sub_14047b440
 *   0x140dd1b19 sub_14033a060
 *   0x140dd1b36 sub_1403a6150
 *   0x140dd1b66 sub_14032f580
 *   0x140dd1b7e sub_14038f5c0
 *   0x140dd1bd3 class_141b5e8a8::class_141b5e8a8
 *   0x140dd1bf5 sub_1403ad9a0
 *   0x140dd1c01 sub_1403ae6f0
 *   0x140dd1c23 sub_1406b8ca0
 *   0x140dd1c2f sub_1406bc8d0
 *   0x140dd1c41 sub_14033a060
 *   0x140dd1c5e sub_1403a6150
 *   0x140dd1c8e sub_14032f580
 *   0x140dd1c93 sub_140dd5ba0
 *   0x140dd1cb0 sub_1403a6150
 *   0x140dd1ce0 sub_14032f580
 *   0x140dd1cf2 sub_140dc6c00
 *   0x140dd1cfe sub_140dc98a0
 *   0x140dd1d10 sub_140dc6ca0
 *   0x140dd1d1c sub_140dc9920
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141e44522 u"HttpRequestWindows"
 *   0x141e44b20 u"FacebookWindows"
 *   0x141e44b40 u"HttpRequestWindows"
 *   0x141e44b68 u"HttpResponseWindows"
 *   0x141e44bf2 u"FacebookWindows"
 *   0x141e45ab8 u"WinDrv"
 * globals:
 *   0x142384490 g_142384490 stored
 *   0x1423844f0 g_1423844f0 stored
 *   0x1423845e0 g_1423845e0 stored
 *   0x1423de610 g_1423de610 arg
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f4438 g_1424f4438 read|write 8
 *   0x1424fb7f8 g_1424fb7f8 read|write 8
 *   0x142510700 g_142510700 read|write 8
 *   0x142510730 g_142510730 read|write 8
 *   0x142510cb0 g_142510cb0 read|write 8
 *   0x142510cb8 g_142510cb8 read|write 8
 * interface:
 *   signature: void sub_140dd1a00()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140dd1a00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd1a00_32) == 8, "");

struct s_140dd1a00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd1a00_33) == 8, "");

struct s_140dd1a00_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd1a00_34) == 8, "");

// 0x140dd1a00 sub_140dd1a00 (825 bytes)
// likely: that there is no result (heuristic)
void sub_140dd1a00(void)
{
    struct class_141b5e8a8 *v1;
    struct class_141b5e8a8 *v2;
    uint64_t v3, v7;
    void *v4, *v8;
    struct class_141b5e8a8 *v5;
    struct class_141b5e8a8 *v6;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (*(uint64_u *)&g_142510cb0 == 0) {
        v1 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        shadow_1 = (uint64_t)v1;
        if (v1 == NULL) {
            v2 = NULL;
        } else {
            v2 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v1, 0, 256, 12, 0, u"FacebookWindows", u"WinDrv", u"Engine", 0x408408400004000, class_141e45ac8__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_142510cb0 = v2;
        v3 = *(uint64_u *)&g_142471e78;
        if (v3 == 0) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v3 = *(uint64_u *)&g_142471e78;
            v2 = *(ptr_u *)&g_142510cb0;
        }
        v4 = *(ptr_u *)&g_1424f4438;
        if (v4 == NULL) {
            *(uint64_u *)&g_1424f4438 = sub_1404795b0(u"Engine");
            sub_14047b440();
            v4 = *(ptr_u *)&g_1424f4438;
        }
        sub_14033a060(v4, v2, v3);
    }
    local_48 = *(uint64_u *)sub_1403a6150(shadow_2, u"FacebookWindows", 1);
    local_40 = (uint64_t)&g_142384490;
    sub_14032f580(&g_1423de610, &shadow_1, &local_48, 0);
    if (*(uint64_u *)&g_142510cb8 == 0) {
        v5 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        shadow_1 = (uint64_t)v5;
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v6 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v5, 0, 176, 0, 0, u"HttpRequestWindows", u"WinDrv", u"Engine", 0x408408400004000, class_141e45d90__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_142510cb8 = v6;
        v7 = *(uint64_u *)&g_142471e78;
        if (v7 == 0) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v7 = *(uint64_u *)&g_142471e78;
            v6 = *(ptr_u *)&g_142510cb8;
        }
        v8 = *(ptr_u *)&g_1424fb7f8;
        if (v8 == NULL) {
            *(uint64_u *)&g_1424fb7f8 = sub_1406b8ca0(u"Engine");
            sub_1406bc8d0();
            v8 = *(ptr_u *)&g_1424fb7f8;
        }
        sub_14033a060(v8, v6, v7);
    }
    local_48 = *(uint64_u *)sub_1403a6150(shadow_2, u"HttpRequestWindows", 1);
    local_40 = (uint64_t)&g_1423844f0;
    sub_14032f580(&g_1423de610, &shadow_1, &local_48, 0);
    sub_140dd5ba0();
    local_48 = *(uint64_u *)sub_1403a6150(shadow_2, u"HttpResponseWindows", 1);
    local_40 = (uint64_t)&g_1423845e0;
    sub_14032f580(&g_1423de610, &shadow_1, &local_48, 0);
    if (*(uint64_u *)&g_142510700 == 0) {
        *(uint64_u *)&g_142510700 = sub_140dc6c00(u"WinDrv");
        sub_140dc98a0();
    }
    if (*(uint64_u *)&g_142510730 == 0) {
        *(uint64_u *)&g_142510730 = sub_140dc6ca0(u"WinDrv");
        sub_140dc9920();
    }
    return;
}
