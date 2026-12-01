/* sub_1400a1870 @ 0x1400a1870
 * 547 bytes, 33 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400a196a sub_1400c49b0
 *   0x1400a1977 sub_140092130
 *   0x1400a199c memcpy (import)
 *   0x1400a1a44 free (import)
 *   0x1400a1a61 memset (import)
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff940 g_141fff940 read|addr|indexed 4
 * interface:
 *   signature: void sub_1400a1870(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400a1870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400a1870_0) == 40, "");

// 0x1400a1870 sub_1400a1870 (547 bytes)
// likely: that there is no result (heuristic)
void sub_1400a1870(struct s_1400a1870_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v9, v10, v12, v13, v15, v16, v17, v18, v20, v21;
    uint32_t v7, v8;
    void *v11, *v14, *v19;

    if (a3 == 0) {
        v1 = a2 >> 6;
        if (v1 < a1->f0x18_64) {
            v2 = a1->f0x20_64 + (v1 << 3);
            *(uint64_u *)v2 = *(uint64_u *)v2 & rol64(0xfffffffffffffffe, (uint8_t)a2 & 0x3f);
        }
    } else {
        v3 = a2 + 64;
        v4 = v3 >> 6;
        if (v3 > 575) {
            if (v3 > 1087) {
                if (v3 > 2111) {
                    if (v3 > 4159) {
                        v5 = 0;
                        v6 = 64;
                        do {
                            v7 = v5 + v6;
                            v8 = v7 >> 1;
                            if ((v4 - 1) >> ((uint8_t)(v7 >> 1) & 0x3f) == 0) {
                                v6 = v8;
                            } else {
                                v5 = v8;
                            }
                        } while ((uint32_t)v6 - (uint32_t)v5 > 1);
                        v9 = (uint64_t)1 << ((uint8_t)v6 & 0x3f);
                    } else {
                        v9 = 64;
                    }
                } else {
                    v9 = 32;
                }
            } else {
                v9 = 16;
            }
        } else {
            v9 = *(uint32_u *)(g_141fff940 + (v4 << 2));
        }
        v10 = a1->f0x18_64;
        if (v10 < v9) {
            v11 = (void *)a1->f0x20_64;
            sub_1400c49b0(v9);
            v12 = sub_140092130(v9 << 3) /* likely */;
            v13 = v10 << 3;
            if (v13 != 0 && v11 != NULL && v12 != 0) {
                memcpy(v12, v11, v13) /* likely */;
            }
            if (v10 != 0) {
                v14 = v11 + v13;
                v15 = v10 & 7;
                if (v15 == 0) {
                    v16 = v10;
                } else {
                    v17 = 0;
                    do {
                        v14 = v14 - 8;
                        *(uint64_u *)v14 = 0;
                        v17 = v17 + 1;
                    } while (v15 != v17);
                    v16 = v10 - v17;
                }
                if (v10 - 1 >= 7) {
                    v18 = 0;
                    do {
                        v19 = v14 + (v18 << 3);
                        *(uint64_u *)(v19 - 8) = 0;
                        *(uint64_u *)(v19 - 16) = 0;
                        *(uint64_u *)(v19 - 24) = 0;
                        *(uint64_u *)(v19 - 32) = 0;
                        *(uint64_u *)(v19 - 40) = 0;
                        *(uint64_u *)(v19 - 48) = 0;
                        *(uint64_u *)(v19 - 56) = 0;
                        *(uint64_u *)(v19 - 64) = 0;
                        v18 = v18 - 8;
                    } while (-v16 != v18);
                }
            }
            free(v11) /* likely */;
            a1->f0x20_64 = v12;
            v20 = a1->f0x18_64;
            memset(v12 + (v20 << 3), 0, (v9 - v20) << 3) /* likely */;
            a1->f0x18_64 = v9;
        }
        a1->f0x10_64 = 0x1fffffffffffffff;
        v21 = a1->f0x20_64 + (a2 >> 6 << 3);
        *(uint64_u *)v21 = *(uint64_u *)v21 | ((uint64_t)1 << ((uint8_t)a2 & 0x3f));
    }
    return;
}
