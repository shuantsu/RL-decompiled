/* sub_1400ae290 @ 0x1400ae290
 * 165 bytes, 8 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400adc30; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400ae31e free (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400ae290(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400ae290_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[96];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ae290_1) == 152, "");

// 0x1400ae290 sub_1400ae290 (165 bytes)
// likely: that there is no result (heuristic)
void sub_1400ae290(uint64_t a1, struct s_1400ae290_1 *a2)
{
    uint64_t v1, v3, v4;
    void *v2;

    v1 = a2->f0x28_64;
    if ((uint32_t)v1 == 0) {
        free(a2->f0x90_64) /* likely */;
        return;
    }
    v2 = (void *)(a2->f0x90_64 + v1);
    v3 = v1 & 7;
    v4 = v1;
    while (v3 != 0) {
        v4 = v4 - 1;
        v2 = v2 - 1;
        *(uint8_t *)v2 = 0;
        v3 = v3 - 1;
    }
    if (v1 - 1 >= 7) {
        do {
            *(uint8_t *)(v2 - 1) = 0;
            *(uint8_t *)(v2 - 2) = 0;
            *(uint8_t *)(v2 - 3) = 0;
            *(uint8_t *)(v2 - 4) = 0;
            *(uint8_t *)(v2 - 5) = 0;
            *(uint8_t *)(v2 - 6) = 0;
            *(uint8_t *)(v2 - 7) = 0;
            v2 = v2 - 8;
            *(uint8_t *)v2 = 0;
            v4 = v4 - 8;
        } while (v4 != 0);
    }
    free(a2->f0x90_64) /* likely */;
    return;
}
