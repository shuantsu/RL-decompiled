/* sub_1416e8f00 @ 0x1416e8f00
 * 31 bytes, 4 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1416e9650
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416e8f00(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416e9650_0; /* likely: accessed elsewhere (types.h) */

// 0x1416e8f00 sub_1416e8f00 (31 bytes)
// likely: the result (heuristic)
int32_t sub_1416e8f00(struct s_1416e9650_0 *a1, uint32_t a2, void *a3, uint64_t a4)
{
    if (a4 == 0) {
        a4 = 0xffffffffffffffff;
        do {
            a4 = a4 + 1;
        } while (*(uint8_t *)(a3 + a4) != 0);
    }
    return sub_1416e9650(a1, a2, a3, a4);
}
