/* sub_141055330 @ 0x141055330
 * 70 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141055352 sub_141008c40
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141055330(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141055330_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141055330_1) == 20, "");

// 0x141055330 sub_141055330 (70 bytes)
// likely: that there is no result (heuristic)
void sub_141055330(uint64_t a1, struct s_141055330_1 *a2)
{
    void *v1;

    v1 = (void *)a2->f0x8_64;
    if ((uint64_t)v1 != (uint64_t)v1 + ((uint64_t)a2->f0x10_32 << 2)) {
        do {
            sub_141008c40(*(uint32_u *)v1);
            v1 = v1 + 4;
        } while ((uint64_t)v1 != a2->f0x8_64 + ((uint64_t)a2->f0x10_32 << 2));
    }
    return;
}
