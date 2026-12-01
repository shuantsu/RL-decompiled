/* sub_1416dec80 @ 0x1416dec80
 * 56 bytes, 4 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416dec9b sub_1416f9160
 * tail calls:
 *   sub_1416decd0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416dec80(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416dec80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1912];
    uint64_t f0x778_64; /* pointer */
    uint8_t f0x780_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416dec80_0) == 1921, "");

// 0x1416dec80 sub_1416dec80 (56 bytes)
// likely: that there is no result (heuristic)
void sub_1416dec80(struct s_1416dec80_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x778_64;
    if (v1 != NULL && *(uint64_u *)v1 != 0) {
        sub_1416f9160(v1);
        a1->f0x780_8 = 1;
    }
    sub_1416decd0((void *)a1 + 1880); return;
}
