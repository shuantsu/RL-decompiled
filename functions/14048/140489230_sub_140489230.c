/* sub_140489230 @ 0x140489230
 * 52 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140489247 sub_14053a3a0
 *   0x140489253 sub_14053dba0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d8 g_1424f66d8 read|write 8
 * interface:
 *   signature: i64@rax sub_140489230()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140489230 sub_140489230 (52 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140489230(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_1424f66d8;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424f66d8 = sub_14053a3a0(u"Engine");
        sub_14053dba0();
        v1 = *(ptr_u *)&g_1424f66d8;
    }
    return v1;
}
