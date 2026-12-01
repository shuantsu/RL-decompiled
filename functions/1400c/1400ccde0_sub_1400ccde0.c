/* sub_1400ccde0 @ 0x1400ccde0
 * 384 bytes, 21 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400cce08 (indirect)
 *   0x1400cce1c (indirect)
 *   0x1400cce32 (indirect)
 *   0x1400cce51 (indirect)
 *   0x1400ccee1 free (import)
 *   0x1400cceee sub_140092130
 *   0x1400ccf1e memcpy (import)
 *   0x1400ccf32 (indirect)
 *   0x1400ccf50 (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400ccde0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400ccde0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* pointer */
    uint64_t f0x98_64;
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[15];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ccde0_0) == 200, "");

// 0x1400ccde0 sub_1400ccde0 (384 bytes)
// likely: that there is no result (heuristic)
void sub_1400ccde0(struct s_1400ccde0_0 *a1, uint64_t a2)
{
    void *v1, *v2, *v6, *v11, *v12, *v14;
    uint64_t v3, v4, v5, v7, v8, v9, v10, v13;

    if ((a1->f0xa0_8 & 1) == 0) {
        return;
    }
    v1 = (void *)a1->f0x90_64;
    if ((uint8_t)VCALL(v1, 7)(v1) /* likely */ == 0) {
        v2 = (void *)a1->f0x90_64;
        v3 = VCALL(v2, 1)(v2) /* likely */;
        v4 = a1->f0xb8_64;
        v5 = a1->f0xc0_64;
        if (v4 != v3) {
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
            if (v3 == 0) {
                v5 = 0;
            } else {
                v5 = sub_140092130(v3) /* likely */;
            }
        }
        a1->f0xc0_64 = v5;
        a1->f0xb8_64 = v3;
        a1->f0xb0_64 = 0xffffffffffffffff;
        if (a2 != 0) {
            memcpy(v5, a2, v3) /* likely */;
        }
        if ((a1->f0xa0_8 & 4) == 0) {
            return;
        }
    } else {
        v12 = (void *)a1->f0x90_64;
        v13 = VCALL(v12, 1)(v12) /* likely */;
        VCALL(v12, 10)(v12, a1->f0x98_64, a2, v13) /* likely */;
        if ((a1->f0xa0_8 & 4) == 0) {
            return;
        }
    }
    v14 = (void *)VCALL(a1, 42)(a1) /* likely */;
    VCALL(v14, 6)(v14, a2, a1->f0xb8_64, 0, 1) /* likely */;
    return;
}
