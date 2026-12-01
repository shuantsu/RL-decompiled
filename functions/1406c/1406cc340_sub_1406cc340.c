/* sub_1406cc340 @ 0x1406cc340
 * 52 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406cc357 sub_140878dc0
 *   0x1406cc363 sub_1408827b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424ff0d0 g_1424ff0d0 read|write 8
 * interface:
 *   signature: i64@rax sub_1406cc340()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1406cc340 sub_1406cc340 (52 bytes)
// likely: the result (heuristic)
uint64_t sub_1406cc340(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1424ff0d0;
    if (v1 == 0) {
        *(uint64_u *)&g_1424ff0d0 = sub_140878dc0(u"Engine");
        sub_1408827b0();
        v1 = *(uint64_u *)&g_1424ff0d0;
    }
    return v1;
}
