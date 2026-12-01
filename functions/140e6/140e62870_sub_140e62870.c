/* sub_140e62870 @ 0x140e62870
 * 298 bytes, 9 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e62894 sub_14038f5c0
 *   0x140e62911 class_141b5e8a8::class_141b5e8a8
 *   0x140e6292f sub_1406b8ac0
 *   0x140e6293b sub_1406bc770
 *   0x140e6295d sub_140828b70
 *   0x140e62969 sub_1408290b0
 *   0x140e6297b sub_14033a060
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e53d02 u"GameViewportClient_X"
 *   0x141e5ebb0 u"ProjectX"
 * globals:
 *   0x1424fb828 g_1424fb828 read|write 8
 *   0x1424fec08 g_1424fec08 read|write 8
 *   0x1425127f0 g_1425127f0 read|write 8
 * interface:
 *   signature: i64@rax sub_140e62870()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140e62870 sub_140e62870 (298 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140e62870(void)
{
    void *v1, *v5;
    struct class_141b5e8a8 *v2;
    struct class_141b5e8a8 *v3;
    uint64_t v4;

    v1 = *(ptr_u *)&g_1425127f0;
    if (v1 != NULL) {
        return v1;
    }
    v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 848, 12, 0, u"GameViewportClient_X", u"ProjectX", u"Engine", 0x408408400004000, class_141e67ef8__ctor_2, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
    }
    *(ptr_u *)&g_1425127f0 = v3;
    v4 = *(uint64_u *)&g_1424fb828;
    if (v4 == 0) {
        *(uint64_u *)&g_1424fb828 = sub_1406b8ac0(u"Engine");
        sub_1406bc770();
        v4 = *(uint64_u *)&g_1424fb828;
        v3 = *(ptr_u *)&g_1425127f0;
    }
    v5 = *(ptr_u *)&g_1424fec08;
    if (v5 == NULL) {
        *(uint64_u *)&g_1424fec08 = sub_140828b70(u"Engine");
        sub_1408290b0();
        v5 = *(ptr_u *)&g_1424fec08;
    }
    sub_14033a060(v5, v3, v4);
    return *(ptr_u *)&g_1425127f0;
}
