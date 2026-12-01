/* sub_1400f03c0 @ 0x1400f03c0
 * 93 bytes, 4 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400f0130; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400f03f8 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400f03c0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400f03c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f03c0_1) == 96, "");

// 0x1400f03c0 sub_1400f03c0 (93 bytes)
// likely: that there is no result (heuristic)
void sub_1400f03c0(uint64_t a1, struct s_1400f03c0_1 *a2)
{
    uint64_t v1;
    void *v2;

    v1 = a2->f0x58_64;
    v2 = (void *)a2->f0x50_64;
    while (v1 != 0) {
        VCALL(v2, 0)(v2, 0) /* likely */;
        v2 = v2 + 48;
        v1 = v1 - 48;
    }
    a2->f0x30_64 = a2->f0x28_64;
    return;
}
