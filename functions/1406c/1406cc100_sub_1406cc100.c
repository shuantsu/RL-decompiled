/* sub_1406cc100 @ 0x1406cc100
 * 52 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406cc117 sub_1409948e0
 *   0x1406cc123 sub_14099bff0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1425001c0 g_1425001c0 read|write 8
 * interface:
 *   signature: i64@rax sub_1406cc100()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1406cc100 sub_1406cc100 (52 bytes)
// likely: the result (heuristic)
uint64_t sub_1406cc100(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1425001c0;
    if (v1 == 0) {
        *(uint64_u *)&g_1425001c0 = sub_1409948e0(u"Engine");
        sub_14099bff0();
        v1 = *(uint64_u *)&g_1425001c0;
    }
    return v1;
}
