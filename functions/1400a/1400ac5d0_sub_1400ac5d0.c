/* sub_1400ac5d0 @ 0x1400ac5d0
 * 303 bytes, 11 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400a9060; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400ac6b1 free (import)
 *   0x1400ac6c6 (indirect)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400ac5d0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400ac5d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
    uint64_t f0x1e8_64;
    uint64_t f0x1f0_64;
    uint8_t _pad_0x1f8[552];
    uint64_t f0x420_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ac5d0_1) == 1064, "");

// 0x1400ac5d0 sub_1400ac5d0 (303 bytes)
// likely: that there is no result (heuristic)
void sub_1400ac5d0(uint64_t a1, struct s_1400ac5d0_1 *a2)
{
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm6; // = xmm6 at entry
    void *v1, *v6, *v11;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v10;

    *(uint128_u *)((void *)a2 + 1136) = xmm10;
    *(uint128_u *)((void *)a2 + 1120) = xmm9;
    *(uint128_u *)((void *)a2 + 1104) = xmm8;
    *(uint128_u *)((void *)a2 + 1088) = xmm7;
    *(uint128_u *)((void *)a2 + 1072) = xmm6;
    v1 = (void *)a2->f0x420_64;
    v2 = a2->f0x1e0_64;
    v3 = a2->f0x1e8_64;
    v4 = v2 < v3 ? v2 : v3;
    v5 = a2->f0x1f0_64;
    if (v4 != 0) {
        v6 = (void *)(v5 + v4);
        v7 = v4 & 7;
        if (v7 == 0) {
            v8 = v4;
        } else {
            v9 = 0;
            do {
                v6 = v6 - 1;
                *(uint8_t *)v6 = 0;
                v9 = v9 + 1;
            } while (v7 != v9);
            v8 = v4 - v9;
        }
        if (v4 - 1 >= 7) {
            v10 = 0;
            do {
                v11 = v6 + v10;
                *(uint8_t *)(v11 - 1) = 0;
                *(uint8_t *)(v11 - 2) = 0;
                *(uint8_t *)(v11 - 3) = 0;
                *(uint8_t *)(v11 - 4) = 0;
                *(uint8_t *)(v11 - 5) = 0;
                *(uint8_t *)(v11 - 6) = 0;
                *(uint8_t *)(v11 - 7) = 0;
                *(uint8_t *)(v11 - 8) = 0;
                v10 = v10 - 8;
            } while (-v8 != v10);
        }
    }
    free(v5) /* likely */;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
    }
    return;
}
