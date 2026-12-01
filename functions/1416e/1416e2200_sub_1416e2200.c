/* sub_1416e2200 @ 0x1416e2200
 * 21 bytes, 3 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1416ec720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416e2200(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e2200_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e2200_0) == 232, "");

// 0x1416e2200 sub_1416e2200 (21 bytes)
void sub_1416e2200(struct s_1416e2200_0 *a1)
{
    if (a1->f0xe0_64 == 0) {
        return;
    }
    sub_1416ec720(a1, 5); return;
}
