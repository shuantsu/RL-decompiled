/* sub_1405fed30 @ 0x1405fed30
 * 25 bytes, 1 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1405d8020
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1405fed30(i64 a0@rcx, i8 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405fed30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405fed30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[403];
    uint8_t f0x193_8;
    uint8_t f0x194_8;
    uint8_t f0x195_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fed30_0) == 406, "");

// 0x1405fed30 sub_1405fed30 (25 bytes)
// likely: that there is no result (heuristic)
void sub_1405fed30(struct s_1405fed30_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    a1->f0x193_8 = a2;
    a1->f0x194_8 = a3;
    a1->f0x195_8 = a4;
    sub_1405d8020(a1); return;
}
