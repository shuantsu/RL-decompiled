/* sub_140b5bb70 @ 0x140b5bb70
 * 288 bytes, 9 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5bb8f sub_14038f5c0
 *   0x140b5bc05 class_141b5e8a8::class_141b5e8a8
 *   0x140b5bc27 sub_1403ad9a0
 *   0x140b5bc33 sub_1403ae6f0
 *   0x140b5bc55 sub_1403ad9a0
 *   0x140b5bc61 sub_1403ae6f0
 *   0x140b5bc73 sub_14033a060
 * tail calls:
 *   sub_1403378d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141d562aa u"OnlineSubsystem"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1425097a0 g_1425097a0 read|write 8
 * interface:
 *   signature: i64@rax sub_140b5bb70()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140b5bb70 sub_140b5bb70 (288 bytes)
// likely: the result (heuristic)
uint64_t sub_140b5bb70(void)
{
    struct s_1403378d0_0 *v1;
    struct class_141b5e8a8 *v2;
    struct class_141b5e8a8 *v3;
    void *v4, *v5;

    v1 = *(ptr_u *)&g_1425097a0;
    if (v1 != NULL) {
        return sub_1403378d0(v1, 0);
    }
    v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 920, 5, 0, u"OnlineSubsystem", u"Engine", u"Engine", 0x408408400004000, sub_140b63f40, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
    }
    *(ptr_u *)&g_1425097a0 = v3;
    v4 = *(ptr_u *)&g_142471e78;
    if (v4 == NULL) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v4 = *(ptr_u *)&g_142471e78;
        v3 = *(ptr_u *)&g_1425097a0;
    }
    if (v4 != NULL) {
        v5 = v4;
    } else {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v5 = *(ptr_u *)&g_142471e78;
    }
    sub_14033a060(v5, v3, v4);
    v1 = *(ptr_u *)&g_1425097a0;
    return sub_1403378d0(v1, 0);
}
