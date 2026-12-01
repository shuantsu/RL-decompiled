/* sub_140f66c40 @ 0x140f66c40
 * 360 bytes, 9 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f66c5d sub_14038f5c0
 *   0x140f66cda class_141b5e8a8::class_141b5e8a8
 *   0x140f66cfc sub_1403ad9a0
 *   0x140f66d08 sub_1403ae6f0
 *   0x140f66d2a sub_1403ad9a0
 *   0x140f66d36 sub_1403ae6f0
 *   0x140f66d48 sub_14033a060
 *   0x140f66d65 sub_1403a6150
 *   0x140f66d95 sub_14032f580
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141e7da12 u"UserBugReportBulkData_TA"
 *   0x141e99f00 u"TAGame"
 *   0x141ef0df0 u"UserBugReportBulkData_TA"
 * globals:
 *   0x14238e580 g_14238e580 stored
 *   0x1423de610 g_1423de610 arg
 *   0x142471e78 g_142471e78 read|write 8
 *   0x142515ec0 g_142515ec0 read|write 8
 * interface:
 *   signature: void sub_140f66c40()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f66c40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f66c40_32) == 8, "");

// 0x140f66c40 sub_140f66c40 (360 bytes)
// likely: that there is no result (heuristic)
void sub_140f66c40(void)
{
    struct class_141b5e8a8 *v1;
    struct class_141b5e8a8 *v2;
    void *v3, *v4;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (*(uint64_u *)&g_142515ec0 == 0) {
        v1 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        shadow_0 = (uint64_t)v1;
        if (v1 == NULL) {
            v2 = NULL;
        } else {
            v2 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v1, 0, 160, 0, 0, u"UserBugReportBulkData_TA", u"TAGame", u"Engine", 0x408408400004000, class_141eeb2d0__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_142515ec0 = v2;
        v3 = *(ptr_u *)&g_142471e78;
        if (v3 == NULL) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v3 = *(ptr_u *)&g_142471e78;
            v2 = *(ptr_u *)&g_142515ec0;
        }
        if (v3 != NULL) {
            v4 = v3;
        } else {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v4 = *(ptr_u *)&g_142471e78;
        }
        sub_14033a060(v4, v2, v3);
    }
    local_18 = *(uint64_u *)sub_1403a6150(shadow_1, u"UserBugReportBulkData_TA", 1);
    local_10 = (uint64_t)&g_14238e580;
    sub_14032f580(&g_1423de610, &shadow_0, &local_18, 0);
    return;
}
