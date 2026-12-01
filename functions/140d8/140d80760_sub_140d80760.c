/* sub_140d80760 @ 0x140d80760
 * 293 bytes, 9 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8077f sub_14038f5c0
 *   0x140d807fc class_141b5e8a8::class_141b5e8a8
 *   0x140d8081e sub_1403ad9a0
 *   0x140d8082a sub_1403ae6f0
 *   0x140d80850 sub_140c1f460
 *   0x140d8085c sub_140c27b10
 *   0x140d8086e sub_14033a060
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141d84450 u"IpDrv"
 *   0x141e29032 u"OnlineSubsystemEOS"
 *   0x141e2a178 u"OnlineSubsystemEOS"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x14250acc0 g_14250acc0 read|write 8
 *   0x14250f030 g_14250f030 read|write 8
 * interface:
 *   signature: i64@rax sub_140d80760()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140d80760 sub_140d80760 (293 bytes)
// likely: the result (heuristic)
uint64_t sub_140d80760(void)
{
    uint64_t v1, v4;
    struct class_141b5e8a8 *v2;
    struct class_141b5e8a8 *v3;
    void *v5;

    v1 = *(uint64_u *)&g_14250f030;
    if (v1 != 0) {
        return v1;
    }
    v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 2088, 4, 0, u"OnlineSubsystemEOS", u"OnlineSubsystemEOS", u"Engine", 0x408408400004000, class_141e2bcf0__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
    }
    *(ptr_u *)&g_14250f030 = v3;
    v4 = *(uint64_u *)&g_142471e78;
    if (v4 == 0) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v4 = *(uint64_u *)&g_142471e78;
        v3 = *(ptr_u *)&g_14250f030;
    }
    v5 = *(ptr_u *)&g_14250acc0;
    if (v5 == NULL) {
        *(uint64_u *)&g_14250acc0 = sub_140c1f460(u"IpDrv");
        sub_140c27b10();
        v5 = *(ptr_u *)&g_14250acc0;
    }
    sub_14033a060(v5, v3, v4);
    return *(uint64_u *)&g_14250f030;
}
