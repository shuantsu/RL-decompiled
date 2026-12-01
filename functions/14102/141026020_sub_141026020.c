/* sub_141026020 @ 0x141026020
 * 106 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141026057 sub_14100b6a0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141026020(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141026020_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141026020_0) == 148, "");

// 0x141026020 sub_141026020 (106 bytes)
// likely: that there is no result (heuristic)
void sub_141026020(struct s_141026020_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x88_64;
    if ((uint64_t)v1 != (uint64_t)v1 + (uint64_t)a1->f0x90_32 * 24) {
        do {
            sub_14100b6a0((void *)a1 + 8, *(uint64_u *)v1);
            v1 = v1 + 24;
        } while ((uint64_t)v1 != a1->f0x88_64 + (uint64_t)a1->f0x90_32 * 24);
    }
    return;
}
