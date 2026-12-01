/* sub_140555e80 @ 0x140555e80
 * 52 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140555e97 sub_140499610
 *   0x140555ea3 sub_14049a890
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f4b88 g_1424f4b88 read|write 8
 * interface:
 *   signature: i64@rax sub_140555e80()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140555e80 sub_140555e80 (52 bytes)
// likely: the result (heuristic)
uint64_t sub_140555e80(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1424f4b88;
    if (v1 == 0) {
        *(uint64_u *)&g_1424f4b88 = sub_140499610(u"Engine");
        sub_14049a890();
        v1 = *(uint64_u *)&g_1424f4b88;
    }
    return v1;
}
