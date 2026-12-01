/* sub_1405cd450 @ 0x1405cd450
 * 52 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405cd467 sub_140575a20
 *   0x1405cd473 sub_140577c20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7280 g_1424f7280 read|write 8
 * interface:
 *   signature: i64@rax sub_1405cd450()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1405cd450 sub_1405cd450 (52 bytes)
// likely: the result (heuristic)
uint64_t sub_1405cd450(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1424f7280;
    if (v1 == 0) {
        *(uint64_u *)&g_1424f7280 = sub_140575a20(u"Engine");
        sub_140577c20();
        v1 = *(uint64_u *)&g_1424f7280;
    }
    return v1;
}
