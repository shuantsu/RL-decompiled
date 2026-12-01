/* sub_1400a1d90 @ 0x1400a1d90
 * 506 bytes, 29 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400a1e49 sub_1400c49b0
 *   0x1400a1e56 sub_140092130
 *   0x1400a1e7b memcpy (import)
 *   0x1400a1f24 free (import)
 *   0x1400a1f41 memset (import)
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff940 g_141fff940 read|addr|indexed 4
 * interface:
 *   signature: void sub_1400a1d90(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400a1d90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400a1d90_0) == 40, "");

// 0x1400a1d90 sub_1400a1d90 (506 bytes)
// likely: that there is no result (heuristic)
void sub_1400a1d90(struct s_1400a1d90_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3, v4, v7, v8, v10, v11, v13, v14, v15, v16, v18, v20;
    uint32_t v5, v6;
    void *v9, *v12, *v17;
    uint8_t v19;

    v1 = a2 + 8;
    v2 = v1 >> 3;
    if (v1 > 71) {
        if (v1 > 135) {
            if (v1 > 263) {
                if (v1 > 519) {
                    v3 = 64;
                    v4 = 0;
                    do {
                        v5 = v3 + v4;
                        v6 = v5 >> 1;
                        if ((v2 - 1) >> ((uint8_t)(v5 >> 1) & 0x3f) == 0) {
                            v3 = v6;
                        } else {
                            v4 = v6;
                        }
                    } while ((uint32_t)v3 - (uint32_t)v4 > 1);
                    v7 = (uint64_t)1 << ((uint8_t)v3 & 0x3f);
                } else {
                    v7 = 64;
                }
            } else {
                v7 = 32;
            }
        } else {
            v7 = 16;
        }
    } else {
        v7 = *(uint32_u *)(g_141fff940 + (v2 << 2));
    }
    v8 = a1->f0x18_64;
    if (v8 < v7) {
        v9 = (void *)a1->f0x20_64;
        sub_1400c49b0(v7);
        v10 = sub_140092130(v7 << 3) /* likely */;
        v11 = v8 << 3;
        if (v11 != 0 && v9 != NULL && v10 != 0) {
            memcpy(v10, v9, v11) /* likely */;
        }
        if (v8 != 0) {
            v12 = v9 + v11;
            v13 = v8 & 7;
            if (v13 == 0) {
                v14 = v8;
            } else {
                v15 = 0;
                do {
                    v12 = v12 - 8;
                    *(uint64_u *)v12 = 0;
                    v15 = v15 + 1;
                } while (v13 != v15);
                v14 = v8 - v15;
            }
            if (v8 - 1 >= 7) {
                v16 = 0;
                do {
                    v17 = v12 + (v16 << 3);
                    *(uint64_u *)(v17 - 8) = 0;
                    *(uint64_u *)(v17 - 16) = 0;
                    *(uint64_u *)(v17 - 24) = 0;
                    *(uint64_u *)(v17 - 32) = 0;
                    *(uint64_u *)(v17 - 40) = 0;
                    *(uint64_u *)(v17 - 48) = 0;
                    *(uint64_u *)(v17 - 56) = 0;
                    *(uint64_u *)(v17 - 64) = 0;
                    v16 = v16 - 8;
                } while (-v14 != v16);
            }
        }
        free(v9) /* likely */;
        a1->f0x20_64 = v10;
        v18 = a1->f0x18_64;
        memset(v10 + (v18 << 3), 0, (v7 - v18) << 3) /* likely */;
        a1->f0x18_64 = v7;
    }
    v19 = (uint32_t)(a2 << 3) & 0x38;
    a1->f0x10_64 = 0x1fffffffffffffff;
    v20 = a1->f0x20_64 + (a2 & 0xfffffffffffffff8);
    *(uint64_u *)v20 = shl64((uint64_t)a3, v19) | (~shl64(255, v19) & *(uint64_u *)v20);
    return;
}
