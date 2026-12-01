/* sub_140f52d40 @ 0x140f52d40
 * 290 bytes, 9 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f52d5f sub_14038f5c0
 *   0x140f52dd9 class_141b5e8a8::class_141b5e8a8
 *   0x140f52dfb sub_1403ad9a0
 *   0x140f52e07 sub_1403ae6f0
 *   0x140f52e2d sub_140e398e0
 *   0x140f52e39 sub_140e42240
 *   0x140f52e4b sub_14033a060
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141e5ebb0 u"ProjectX"
 *   0x141e882a2 u"RPC_ProductsDebugAddProducts_TA"
 *   0x141e99f00 u"TAGame"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1425123b0 g_1425123b0 read|write 8
 *   0x142516390 g_142516390 read|write 8
 * interface:
 *   signature: i64@rax sub_140f52d40()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140f52d40 sub_140f52d40 (290 bytes)
// likely: the result (heuristic)
uint64_t sub_140f52d40(void)
{
    uint64_t v1, v4;
    struct class_141b5e8a8 *v2;
    struct class_141b5e8a8 *v3;
    void *v5;

    v1 = *(uint64_u *)&g_142516390;
    if (v1 != 0) {
        return v1;
    }
    v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 400, 0, 0, u"RPC_ProductsDebugAddProducts_TA", u"TAGame", u"Engine", 0x408408400004000, class_141edfa60__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
    }
    *(ptr_u *)&g_142516390 = v3;
    v4 = *(uint64_u *)&g_142471e78;
    if (v4 == 0) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v4 = *(uint64_u *)&g_142471e78;
        v3 = *(ptr_u *)&g_142516390;
    }
    v5 = *(ptr_u *)&g_1425123b0;
    if (v5 == NULL) {
        *(uint64_u *)&g_1425123b0 = sub_140e398e0(u"ProjectX");
        sub_140e42240();
        v5 = *(ptr_u *)&g_1425123b0;
    }
    sub_14033a060(v5, v3, v4);
    return *(uint64_u *)&g_142516390;
}
