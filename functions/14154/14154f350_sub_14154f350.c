/* sub_14154f350 @ 0x14154f350
 * 29 bytes, 4 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_141650600
 *   sub_141650390
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14154f350(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415437d0_3 (likely: the first parameter of 50 functions, structs.tsv)
 */
struct s_14154f350_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154f350_0) == 4, "");

// 0x14154f350 sub_14154f350 (29 bytes)
// likely: that there is no result (heuristic)
void sub_14154f350(struct s_14154f350_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x0_32;
    if ((uint8_t)(v1 & 0x1f) < 10) {
        return;
    }
    if (((uint8_t)(v1 >> 9) & 1) != 0) {
        sub_141650600(a1); return;
    }
    sub_141650390(a1); return;
}
