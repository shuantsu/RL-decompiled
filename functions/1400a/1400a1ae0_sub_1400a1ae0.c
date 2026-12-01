/* sub_1400a1ae0 @ 0x1400a1ae0
 * 591 bytes, 43 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400a1c21 free (import)
 *   0x1400a1c29 sub_1400c49b0
 *   0x1400a1c3b sub_140092130
 *   0x1400a1c8d memcpy (import)
 *   0x1400a1c99 memset (import)
 *   0x1400a1c9e _errno (import)
 *   0x1400a1caa _invalid_parameter_noinfo (import)
 * structure: 22 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff940 g_141fff940 read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_1400a1ae0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400a1ae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400a1ae0_0) == 44, "");

struct s_1400a1ae0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400a1ae0_1) == 44, "");

// 0x1400a1ae0 sub_1400a1ae0 (591 bytes)
// likely: the result (heuristic)
struct s_1400a1ae0_0 *sub_1400a1ae0(struct s_1400a1ae0_0 *a1, struct s_1400a1ae0_1 *a2)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v13, v15;
    void *v3, *v11, *v12, *v14;
    uint32_t v9, v10;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a1->f0x18_64;
    v2 = a2->f0x18_64;
    v3 = (void *)a2->f0x20_64;
    if (v1 != v2 || *(uint64_u *)(v3 + ((v1 & 0x3ffffffffffffffe) << 2)) == 0) {
        v4 = v2 + 1;
        for (;;) {
            if (v4 == 1) {
                v5 = 0;
                v6 = *(uint32_u *)(g_141fff940 + (v5 << 2));
                break;
            }
            v7 = v4 - 1;
            if (*(uint64_u *)(v3 + (v4 << 3) - 16) != 0) {
                v5 = (uint32_t)v7;
                if ((uint32_t)v7 <= 8) {
                    v6 = *(uint32_u *)(g_141fff940 + (v5 << 2));
                    break;
                }
                if ((uint32_t)v7 <= 16) {
                    v6 = 16;
                    break;
                }
                if ((uint32_t)v7 <= 32) {
                    v6 = 32;
                    break;
                }
                if ((uint32_t)v7 <= 64) {
                    v6 = 64;
                    break;
                }
                v5 = v5 - 1;
                v3 = NULL;
                v8 = 64;
                do {
                    v9 = (uint64_t)v3 + v8;
                    v10 = v9 >> 1;
                    if (v5 >> ((uint8_t)(v9 >> 1) & 0x3f) == 0) {
                        v8 = v10;
                    } else {
                        v3 = (void *)(uint64_t)v10;
                    }
                } while ((uint32_t)v8 - (uint32_t)(uint64_t)v3 > 1);
                v6 = (uint64_t)1 << ((uint8_t)v8 & 0x3f);
                break;
            }
            v4 = v7;
        }
        v11 = (void *)a1->f0x20_64;
        if (v1 != v6) {
            if (v1 != 0) {
                v12 = v11 + (v1 << 3);
                v5 = v1 - 1;
                v13 = v1 & 7;
                if (v13 != 0) {
                    v3 = NULL;
                    do {
                        v12 = v12 - 8;
                        *(uint64_u *)v12 = 0;
                        v3 = v3 + 1;
                    } while (v13 != (uint64_t)v3);
                    v1 = v1 - (uint64_t)v3;
                }
                if (v5 >= 7) {
                    v3 = NULL;
                    do {
                        v14 = v12 + ((uint64_t)v3 << 3);
                        *(uint64_u *)(v14 - 8) = 0;
                        *(uint64_u *)(v14 - 16) = 0;
                        *(uint64_u *)(v14 - 24) = 0;
                        *(uint64_u *)(v14 - 32) = 0;
                        *(uint64_u *)(v14 - 40) = 0;
                        *(uint64_u *)(v14 - 48) = 0;
                        *(uint64_u *)(v14 - 56) = 0;
                        *(uint64_u *)(v14 - 64) = 0;
                        v3 = v3 - 8;
                    } while (-v1 != (uint64_t)v3);
                }
            }
            free(v11, v3, v5) /* likely */;
            sub_1400c49b0(v6);
            if (v6 == 0) {
                v11 = NULL;
            } else {
                v11 = (void *)sub_140092130(v6 << 3) /* likely */;
            }
        }
        a1->f0x20_64 = (uint64_t)v11;
        a1->f0x18_64 = v6;
        a1->f0x10_64 = 0x1fffffffffffffff;
        v3 = (void *)a2->f0x20_64;
        if (v11 == v3) {
            a1->f0x28_32 = a2->f0x28_32;
            return a1;
        }
        v1 = v6;
    } else {
        v11 = (void *)a1->f0x20_64;
        if (v11 == v3) {
            a1->f0x28_32 = a2->f0x28_32;
            return a1;
        }
    }
    v15 = v1 << 3;
    if (v15 != 0) {
        if (v11 != NULL) {
            if (v3 != NULL) {
                memcpy(v11, v3, v15) /* likely */;
                a1->f0x28_32 = a2->f0x28_32;
                return a1;
            }
            memset(v11, 0, v15) /* likely */;
        }
        *(uint32_u *)_errno() /* likely */ = 22;
        _invalid_parameter_noinfo() /* likely */;
    }
    a1->f0x28_32 = a2->f0x28_32;
    return a1;
}
