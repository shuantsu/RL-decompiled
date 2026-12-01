/* sub_141108d80 @ 0x141108d80
 * 8 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_141108ba0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141108d80(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141106440_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141108d80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141108ba0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141108d80_0) == 8, "");

struct s_141108ba0_1; /* likely: accessed elsewhere (types.h) */

// 0x141108d80 sub_141108d80 (8 bytes)
// likely: that there is no result (heuristic)
void sub_141108d80(struct s_141108d80_0 *a1)
{
    sub_141108ba0(a1, a1->f0x0_64); return;
}
