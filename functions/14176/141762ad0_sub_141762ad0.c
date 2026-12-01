/* sub_141762ad0 @ 0x141762ad0
 * 41 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141762ae2 sub_141762b00
 * tail calls:
 *   sub_141770460
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: ? sub_141762ad0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141762a70_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141762b00_0; /* likely: accessed elsewhere (types.h) */

// 0x141762ad0 sub_141762ad0 (41 bytes)
uint64_t sub_141762ad0(struct s_141762b00_0 *a1)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    sub_141762b00(a1);
    return sub_141770460();
}
