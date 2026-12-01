/* sub_1400c6900 @ 0x1400c6900
 * 236 bytes, 13 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400c69a1 free (import)
 *   0x1400c69ae sub_140092130
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400c6900(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400c6900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c6900_0) == 64, "");

// 0x1400c6900 sub_1400c6900 (236 bytes)
// likely: that there is no result (heuristic)
void sub_1400c6900(struct s_1400c6900_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8;
    void *v4, *v9;

    v1 = a3 * a2;
    v2 = a1->f0x10_64;
    v3 = a1->f0x18_64;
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
    a1->f0x18_64 = v3;
    a1->f0x10_64 = v1;
    a1->f0x8_64 = 0xffffffffffffffff;
    a1->f0x20_64 = a2;
    a1->f0x28_64 = a3;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = v3;
    return;
}
