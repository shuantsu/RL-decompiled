/* sub_140f66980 @ 0x140f66980
 * 338 bytes, 8 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f669a2 sub_14038f5c0
 *   0x140f66a1f class_141b5e8a8::class_141b5e8a8
 *   0x140f66a32 sub_140f49110
 *   0x140f66a50 sub_1405efd00
 *   0x140f66a5c sub_1405f4100
 *   0x140f66a6e sub_14033a060
 *   0x140f66a8b sub_1403a6150
 *   0x140f66abb sub_14032f580
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e901c2 u"QuickChatTracker_TA"
 *   0x141e99f00 u"TAGame"
 *   0x141ef0d70 u"QuickChatTracker_TA"
 * globals:
 *   0x14238d920 g_14238d920 stored
 *   0x1423de610 g_1423de610 arg
 *   0x1424fa030 g_1424fa030 read|write 8
 *   0x1425158f8 g_1425158f8 read|write 8
 * interface:
 *   signature: void sub_140f66980()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14033a060_1; /* likely: accessed elsewhere (types.h) */

struct s_140f66980_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f66980_32) == 8, "");

// 0x140f66980 sub_140f66980 (338 bytes)
// likely: that there is no result (heuristic)
void sub_140f66980(void)
{
    struct class_141b5e8a8 *v1;
    struct class_141b5e8a8 *v2;
    uint64_t v3;
    struct s_14033a060_1 *v4;
    void *v5;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (*(uint64_u *)&g_1425158f8 == 0) {
        v1 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        shadow_0 = (uint64_t)v1;
        if (v1 == NULL) {
            v2 = NULL;
        } else {
            v2 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v1, 0, 240, 0, 0, u"QuickChatTracker_TA", u"TAGame", u"Engine", 0x408408400004000, class_141ed97a8__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_1425158f8 = v2;
        v3 = sub_140f49110();
        v4 = *(ptr_u *)&g_1425158f8;
        v5 = *(ptr_u *)&g_1424fa030;
        if (v5 == NULL) {
            *(uint64_u *)&g_1424fa030 = sub_1405efd00(u"Engine");
            sub_1405f4100();
            v5 = *(ptr_u *)&g_1424fa030;
        }
        sub_14033a060(v5, v4, v3);
    }
    local_18 = *(uint64_u *)sub_1403a6150(shadow_1, u"QuickChatTracker_TA", 1);
    local_10 = (uint64_t)&g_14238d920;
    sub_14032f580(&g_1423de610, &shadow_0, &local_18, 0);
    return;
}
