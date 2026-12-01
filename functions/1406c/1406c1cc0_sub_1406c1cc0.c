/* sub_1406c1cc0 @ 0x1406c1cc0
 * 52 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406c1cd7 sub_1405f0f20
 *   0x1406c1ce3 sub_1405f4c20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fa048 g_1424fa048 read|write 8
 * interface:
 *   signature: i64@rax sub_1406c1cc0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1406c1cc0 sub_1406c1cc0 (52 bytes)
// likely: the result (heuristic)
uint64_t sub_1406c1cc0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1424fa048;
    if (v1 == 0) {
        *(uint64_u *)&g_1424fa048 = sub_1405f0f20(u"Engine");
        sub_1405f4c20();
        v1 = *(uint64_u *)&g_1424fa048;
    }
    return v1;
}
