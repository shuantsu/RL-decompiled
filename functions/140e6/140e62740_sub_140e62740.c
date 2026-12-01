/* sub_140e62740 @ 0x140e62740
 * 302 bytes, 9 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e62764 sub_14038f5c0
 *   0x140e627e1 class_141b5e8a8::class_141b5e8a8
 *   0x140e62803 sub_1403ad9a0
 *   0x140e6280f sub_1403ae6f0
 *   0x140e62831 sub_1406b8c00
 *   0x140e6283d sub_1406bc870
 *   0x140e6284f sub_14033a060
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141e5476a u"GameEngine_X"
 *   0x141e5ebb0 u"ProjectX"
 * globals:
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424fb838 g_1424fb838 read|write 8
 *   0x1425126a0 g_1425126a0 read|write 8
 * interface:
 *   signature: i64@rax sub_140e62740()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140e62740 sub_140e62740 (302 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140e62740(void)
{
    void *v1, *v5;
    struct class_141b5e8a8 *v2;
    struct class_141b5e8a8 *v3;
    uint64_t v4;

    v1 = *(ptr_u *)&g_1425126a0;
    if (v1 != NULL) {
        return v1;
    }
    v2 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v2, 0, 2928, 12, 0, u"GameEngine_X", u"ProjectX", u"Engine", 0x408408400004000, class_141e67020__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
    }
    *(ptr_u *)&g_1425126a0 = v3;
    v4 = *(uint64_u *)&g_142471e78;
    if (v4 == 0) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v4 = *(uint64_u *)&g_142471e78;
        v3 = *(ptr_u *)&g_1425126a0;
    }
    v5 = *(ptr_u *)&g_1424fb838;
    if (v5 == NULL) {
        *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
        sub_1406bc870();
        v5 = *(ptr_u *)&g_1424fb838;
    }
    sub_14033a060(v5, v3, v4);
    return *(ptr_u *)&g_1425126a0;
}
