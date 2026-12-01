/* sub_140155c90 @ 0x140155c90
 * 145 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_140155bb0; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x140155d12 free (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140155c90(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140155c90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140155c90_1) == 64, "");

// 0x140155c90 sub_140155c90 (145 bytes)
// likely: that there is no result (heuristic)
void sub_140155c90(uint64_t a1, struct s_140155c90_1 *a2)
{
    uint64_t v1, v2, v4, v5, v6, v7;
    void *v3, *v8;

    v1 = a2->f0x28_64;
    v2 = a2->f0x30_64;
    if (a2->f0x3c_32 == 0) {
        free(v1) /* likely */;
        return;
    }
    v3 = (void *)(v1 + v2);
    v4 = v2 & 7;
    if (v4 == 0) {
        v5 = v2;
    } else {
        v6 = 0;
        do {
            v3 = v3 - 1;
            *(uint8_t *)v3 = 0;
            v6 = v6 + 1;
        } while (v4 != v6);
        v5 = v2 - v6;
    }
    if (v2 - 1 >= 7) {
        v7 = 0;
        do {
            v8 = v3 + v7;
            *(uint8_t *)(v8 - 1) = 0;
            *(uint8_t *)(v8 - 2) = 0;
            *(uint8_t *)(v8 - 3) = 0;
            *(uint8_t *)(v8 - 4) = 0;
            *(uint8_t *)(v8 - 5) = 0;
            *(uint8_t *)(v8 - 6) = 0;
            *(uint8_t *)(v8 - 7) = 0;
            *(uint8_t *)(v8 - 8) = 0;
            v7 = v7 - 8;
        } while (-v5 != v7);
    }
    free(v1) /* likely */;
    return;
}
