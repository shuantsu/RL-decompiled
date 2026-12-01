/* sub_141452710 @ 0x141452710
 * 49 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141452723 sub_1413741b0
 *   0x14145272e sub_141452750
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141452710(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016550; /* likely: a class, its layout is in types.h */

struct s_141374d20_0; /* likely: accessed elsewhere (types.h) */

// 0x141452710 sub_141452710 (49 bytes)
// likely: the result (heuristic)
struct s_141374d20_0 *sub_141452710(struct class_142016550 *a1, struct s_141374d20_0 *a2)
{
    sub_1413741b0(a2);
    sub_141452750(a1, a2);
    return a2;
}
