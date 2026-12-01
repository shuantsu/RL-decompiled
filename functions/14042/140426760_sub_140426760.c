/* sub_140426760 @ 0x140426760
 * 52 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140426777 sub_140656610
 *   0x140426783 sub_14065a6d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fb658 g_1424fb658 read|write 8
 * interface:
 *   signature: i64@rax sub_140426760()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140426760 sub_140426760 (52 bytes)
// likely: the result (heuristic)
uint64_t sub_140426760(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1424fb658;
    if (v1 == 0) {
        *(uint64_u *)&g_1424fb658 = sub_140656610(u"Engine");
        sub_14065a6d0();
        v1 = *(uint64_u *)&g_1424fb658;
    }
    return v1;
}
