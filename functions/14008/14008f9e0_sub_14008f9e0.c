/* sub_14008f9e0 @ 0x14008f9e0
 * 275 bytes, 13 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14008fb00
 * calls:
 *   0x14008fab1 free (import)
 *   0x14008fabe sub_1400d7070
 *   0x14008fad4 (indirect)
 *   0x14008fade sub_14038f780
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14008f9e0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14008f9e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[128];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008f9e0_0) == 176, "");

// 0x14008f9e0 sub_14008f9e0 (275 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_14008f9e0(struct s_14008f9e0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9;
    void *v5, *v10, *v11;

    *(uint64_u *)((void *)a1 - 8) = 0x141fff410;
    *(uint64_u *)((void *)a1 + 0) = 0x141fff5a0;
    v1 = a1->f0x98_64;
    v2 = a1->f0xa0_64;
    v3 = v1 < v2 ? v1 : v2;
    v4 = a1->f0xa8_64;
    if (v3 != 0) {
        v5 = (void *)(v4 + v3);
        v6 = v3 & 7;
        if (v6 == 0) {
            v7 = v3;
        } else {
            v8 = 0;
            do {
                v5 = v5 - 1;
                *(uint8_t *)v5 = 0;
                v8 = v8 + 1;
            } while (v6 != v8);
            v7 = v3 - v8;
        }
        if (v3 - 1 >= 7) {
            v9 = 0;
            do {
                v10 = v5 + v9;
                *(uint8_t *)(v10 - 1) = 0;
                *(uint8_t *)(v10 - 2) = 0;
                *(uint8_t *)(v10 - 3) = 0;
                *(uint8_t *)(v10 - 4) = 0;
                *(uint8_t *)(v10 - 5) = 0;
                *(uint8_t *)(v10 - 6) = 0;
                *(uint8_t *)(v10 - 7) = 0;
                *(uint8_t *)(v10 - 8) = 0;
                v9 = v9 - 8;
            } while (-v7 != v9);
        }
    }
    free(v4, u128(0x141fff5a0, 0x141fff410), a3, a4, 0xfffffffffffffffe) /* likely */;
    sub_1400d7070((void *)a1 + 64);
    v11 = (void *)a1->f0x10_64;
    if (v11 != NULL) {
        VCALL(v11, 0)(v11, 1) /* likely */;
    }
    if (a2 != 0) {
        sub_14038f780();
    }
    return;
}
