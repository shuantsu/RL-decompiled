/* sub_1400d2900 @ 0x1400d2900
 * 196 bytes, 13 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400d290c sub_1400d24b0
 *   0x1400d2991 free (import)
 *   0x1400d299e sub_140092130
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400d2900(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400d2900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[52];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d2900_0) == 120, "");

// 0x1400d2900 sub_1400d2900 (196 bytes)
// likely: that there is no result (heuristic)
void sub_1400d2900(struct s_1400d2900_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v6, v7, v8;
    void *v4, *v9;

    sub_1400d24b0(a1);
    v1 = a1->f0x28_32;
    v2 = a1->f0x68_64;
    v3 = a1->f0x70_64;
    if (v2 != v1) {
        if (v2 != 0) {
            v4 = (void *)(v3 + v2);
            v5 = v2 & 7;
            if (v5 == 0) {
                v6 = v2;
            } else {
                v7 = 0;
                do {
                    v4 = v4 - 1;
                    *(uint8_t *)v4 = 0;
                    v7 = v7 + 1;
                } while (v5 != v7);
                v6 = v2 - v7;
            }
            if (v2 - 1 >= 7) {
                v8 = 0;
                do {
                    v9 = v4 + v8;
                    *(uint8_t *)(v9 - 1) = 0;
                    *(uint8_t *)(v9 - 2) = 0;
                    *(uint8_t *)(v9 - 3) = 0;
                    *(uint8_t *)(v9 - 4) = 0;
                    *(uint8_t *)(v9 - 5) = 0;
                    *(uint8_t *)(v9 - 6) = 0;
                    *(uint8_t *)(v9 - 7) = 0;
                    *(uint8_t *)(v9 - 8) = 0;
                    v8 = v8 - 8;
                } while (-v6 != v8);
            }
        }
        free(v3) /* likely */;
        if (v1 == 0) {
            v3 = 0;
        } else {
            v3 = sub_140092130(v1) /* likely */;
        }
    }
    a1->f0x70_64 = v3;
    a1->f0x68_64 = v1;
    a1->f0x60_64 = 0xffffffffffffffff;
    return;
}
