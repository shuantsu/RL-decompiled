/* sub_1403cb020 @ 0x1403cb020
 * 63 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403cb03e sub_1403ca700
 *   0x1403cb048 sub_1403ca5d0
 * tail calls:
 *   sub_1403cafb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1403cb020(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cb060_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1403cb020 sub_1403cb020 (63 bytes)
// likely: the result (heuristic)
int32_t sub_1403cb020(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    v1 = a1 + 856;
    sub_1403ca700(v1, (a2 << 12) | 0x400);
    sub_1403ca5d0(v1, a3);
    return sub_1403cafb0(v1);
}
