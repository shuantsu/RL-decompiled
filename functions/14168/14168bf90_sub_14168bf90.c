/* sub_14168bf90 @ 0x14168bf90
 * 73 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168bf99 sub_14168bd70
 *   0x14168bfa1 sub_14168bc60
 *   0x14168bfb0 (indirect)
 *   0x14168bfbc (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14168bf90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14168b130_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14168bf90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[552];
    uint64_t f0x228_64; /* pointer */
    uint8_t _pad_0x230[8];
    uint64_t f0x238_64; /* pointer */
    uint8_t _pad_0x240[8];
    uint64_t f0x248_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168bf90_0) == 592, "");

// 0x14168bf90 sub_14168bf90 (73 bytes)
// likely: that there is no result (heuristic)
void sub_14168bf90(struct s_14168bf90_0 *a1)
{
    sub_14168bd70(a1);
    sub_14168bc60(a1);
    VCALL(&a1->f0x248_64, 0)(a1) /* likely */;
    VCALL(&a1->f0x228_64, 0)(a1) /* likely */;
    *(uint64_u *)a1->f0x238_64 = *(uint64_u *)(a1->f0x228_64 + 8);
    return;
}
