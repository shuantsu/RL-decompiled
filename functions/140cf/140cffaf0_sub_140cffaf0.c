/* sub_140cffaf0 @ 0x140cffaf0
 * 43 bytes, 3 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140cffaf0(i64 a0@rcx, i32 a1@rdx (likely), i64 a2@r8 (unused, likely), i64 a3@r9 (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cffaf0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140cffaf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cffaf0_0) == 136, "");

// 0x140cffaf0 sub_140cffaf0 (43 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void sub_140cffaf0(struct s_140cffaf0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;

    if ((uint8_t)(a1->f0x78_32 & 0x8f) != 10) {
        return;
    }
    v1 = (void *)a1->f0x70_64;
    VCALL(v1, 38)(v1, a1->f0x80_64, a2, 1) /* likely */; return;
}
