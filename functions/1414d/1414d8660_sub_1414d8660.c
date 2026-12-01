/* sub_1414d8660 @ 0x1414d8660
 * 10 bytes, 2 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1414e77a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1414d8660(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414d64f0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1414d8660_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8660_0) == 1, "");

// 0x1414d8660 sub_1414d8660 (10 bytes)
void sub_1414d8660(struct s_1414d8660_0 *a1)
{
    if (a1->f0x0_8 > 4) {
        sub_1414e77a0(a1); return;
    }
    return;
}
