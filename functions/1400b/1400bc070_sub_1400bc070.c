/* sub_1400bc070 @ 0x1400bc070
 * 175 bytes, 8 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400bb3e0; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400bc105 free (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400bc070(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6}; writes {rax, xmm0, xmm6, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400bc070_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[72];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bc070_1) == 144, "");

// 0x1400bc070 sub_1400bc070 (175 bytes)
// likely: that there is no result (heuristic)
void sub_1400bc070(uint64_t a1, struct s_1400bc070_1 *a2)
{
    uint128_t xmm6; // = xmm6 at entry
    uint64_t v1, v3, v4, v5;
    void *v2, *v6;

    *(uint128_u *)((void *)a2 + 192) = xmm6;
    v1 = a2->f0x38_64;
    if ((uint32_t)v1 == 0) {
        free(a2->f0x88_64) /* likely */;
        return;
    }
    v2 = (void *)(a2->f0x88_64 + v1);
    v3 = v1 & 7;
    v4 = v1;
    while (v3 != 0) {
        v4 = v4 - 1;
        v2 = v2 - 1;
        *(uint8_t *)v2 = 0;
        v3 = v3 - 1;
    }
    if (v1 - 1 >= 7) {
        v5 = 0;
        do {
            v6 = v2 + v5;
            *(uint8_t *)(v6 - 1) = 0;
            *(uint8_t *)(v6 - 2) = 0;
            *(uint8_t *)(v6 - 3) = 0;
            *(uint8_t *)(v6 - 4) = 0;
            *(uint8_t *)(v6 - 5) = 0;
            *(uint8_t *)(v6 - 6) = 0;
            *(uint8_t *)(v6 - 7) = 0;
            *(uint8_t *)(v6 - 8) = 0;
            v5 = v5 - 8;
        } while (-v4 != v5);
    }
    free(a2->f0x88_64) /* likely */;
    return;
}
