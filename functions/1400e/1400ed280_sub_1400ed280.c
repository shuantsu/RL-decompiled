/* sub_1400ed280 @ 0x1400ed280
 * 164 bytes, 9 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400ed000; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400ed30f free (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400ed280(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400ed280_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ed280_1) == 129, "");

// 0x1400ed280 sub_1400ed280 (164 bytes)
// likely: that there is no result (heuristic)
void sub_1400ed280(uint64_t a1, struct s_1400ed280_1 *a2)
{
    uint64_t v1, v3, v4, v5, v6;
    void *v2, *v7;

    if (a2->f0x80_8 != 0) {
        free(a2->f0x70_64) /* likely */;
        return;
    }
    v1 = a2->f0x68_64;
    v2 = (void *)(a2->f0x70_64 + v1);
    v3 = v1 & 7;
    if (v3 == 0) {
        v4 = v1;
    } else {
        v5 = 0;
        do {
            v2 = v2 - 1;
            *(uint8_t *)v2 = 0;
            v5 = v5 + 1;
        } while (v3 != v5);
        v4 = v1 - v5;
    }
    if (v1 - 1 >= 7) {
        v6 = 0;
        do {
            v7 = v2 + v6;
            *(uint8_t *)(v7 - 1) = 0;
            *(uint8_t *)(v7 - 2) = 0;
            *(uint8_t *)(v7 - 3) = 0;
            *(uint8_t *)(v7 - 4) = 0;
            *(uint8_t *)(v7 - 5) = 0;
            *(uint8_t *)(v7 - 6) = 0;
            *(uint8_t *)(v7 - 7) = 0;
            *(uint8_t *)(v7 - 8) = 0;
            v6 = v6 - 8;
        } while (-v4 != v6);
    }
    free(a2->f0x70_64) /* likely */;
    return;
}
