/* sub_14186db60 @ 0x14186db60
 * 15 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1417e9e30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14186db60(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417e9e30_1 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_14186db60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64; /* struct s_1417e9e30_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186db60_0) == 440, "");

struct s_1417e9e30_0; /* likely: accessed elsewhere (types.h) */

// 0x14186db60 sub_14186db60 (15 bytes)
// likely: that there is no result (heuristic)
void sub_14186db60(struct s_14186db60_0 *a1)
{
    sub_1417e9e30(a1->f0x1b0_64, a1); return;
}
