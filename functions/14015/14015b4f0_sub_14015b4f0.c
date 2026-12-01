/* sub_14015b4f0 @ 0x14015b4f0
 * 38 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14015b4fb sub_14015b030
 *   0x14015b507 sub_14038f780
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14015b4f0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14015b030_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14015b030_0; /* likely: accessed elsewhere (types.h) */

// 0x14015b4f0 sub_14015b4f0 (38 bytes)
// likely: the result (heuristic)
struct s_14015b030_0 *sub_14015b4f0(struct s_14015b030_0 *a1, uint32_t a2)
{
    sub_14015b030(a1);
    if (a2 != 0) {
        sub_14038f780();
    }
    return a1;
}
