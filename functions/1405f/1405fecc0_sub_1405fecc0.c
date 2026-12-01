/* sub_1405fecc0 @ 0x1405fecc0
 * 25 bytes, 1 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1405d8020
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1405fecc0(i64 a0@rcx, i8 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405fecc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405fecc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint8_t f0x190_8;
    uint8_t f0x191_8;
    uint8_t f0x192_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fecc0_0) == 403, "");

// 0x1405fecc0 sub_1405fecc0 (25 bytes)
// likely: that there is no result (heuristic)
void sub_1405fecc0(struct s_1405fecc0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    a1->f0x190_8 = a2;
    a1->f0x191_8 = a3;
    a1->f0x192_8 = a4;
    sub_1405d8020(a1); return;
}
