/* sub_140750a80 @ 0x140750a80
 * 569 bytes, 37 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140750b25 sub_1402d7bd0
 *   0x140750b47 sub_140324c10
 *   0x140750b7a sub_1402d7bd0
 *   0x140750b9c sub_140324c10
 *   0x140750bc9 sub_1402d7bd0
 *   0x140750beb sub_140324c10
 *   0x140750c15 sub_1402d7bd0
 *   0x140750c37 sub_140324c10
 *   0x140750caa sub_140324c10
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140750a80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14074e560_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_140750a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64; /* pointer */
    uint32_t f0x1d8_32;
    uint32_t f0x1dc_32;
    uint8_t _pad_0x1e0[4];
    uint32_t f0x1e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140750a80_0) == 488, "");

struct s_140750a80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140750a80_1) == 112, "");

struct s_140750a80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[182];
    uint8_t f0xce_8;
    uint8_t _pad_0xcf[41];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140750a80_32) == 252, "");

// 0x140750a80 sub_140750a80 (569 bytes)
// likely: that there is no result (heuristic)
void sub_140750a80(struct s_140750a80_0 *a1, struct s_140750a80_1 *a2)
{
    uint64_t v1, v8, v9, v14, v15, v17, v21, v22, v24, v28, v29, v31, v34;
    int32_t v2, v5, v6, v7, v11, v12, v13, v18, v19, v20, v25, v26, v27, v32;
    struct s_140750a80_32 *v3;
    uint32_t v4, v33;
    uint8_t v10;
    void *v16, *v23, *v30;

    if ((int32_t)a1->f0x1d8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + a1->f0x1d0_64);
            if (v3 == NULL) goto continue_b30;
            v4 = v3->f0xf8_32;
            if (((v4 >> 5) & 1) == a1->f0x1e4_32 || ((uint8_t)v4 & 0x10) != 0 || (v3->f0x10_64 & 0x2000000000000000) != 0) goto continue_b30;
            v5 = a2->f0x28_32;
            v6 = a2->f0x2c_32;
            v7 = v5 + 1;
            a2->f0x28_32 = v7;
            if (v7 > v6) {
                v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 8);
                a2->f0x2c_32 = v8;
                v9 = a2->f0x20_64;
                if (v9 != 0 || (int32_t)v8 >= 1) {
                    a2->f0x20_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(a2->f0x20_64 + ((int64_t)v5 << 3)) = v3;
            v10 = v3->f0xce_8;
            if (v10 != 2) {
                if (v10 != 3) {
                    if (v10 == 4) {
                        v11 = a2->f0x68_32;
                        v12 = a2->f0x6c_32;
                        v13 = v11 + 1;
                        a2->f0x68_32 = v13;
                        if (v13 > v12) {
                            v14 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v12, 8);
                            a2->f0x6c_32 = v14;
                            v15 = a2->f0x60_64;
                            if (v15 != 0 || (int32_t)v14 >= 1) {
                                a2->f0x60_64 = sub_140324c10(v15, (uint32_t)(v14 << 3), 8) /* likely */;
                            }
                        }
                        v16 = (void *)a2->f0x60_64;
                        v17 = v11;
                        *(ptr_u *)(v16 + (v17 << 3)) = v3;
                    }
                } else {
                    v18 = a2->f0x48_32;
                    v19 = a2->f0x4c_32;
                    v20 = v18 + 1;
                    a2->f0x48_32 = v20;
                    if (v20 > v19) {
                        v21 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v19, 8);
                        a2->f0x4c_32 = v21;
                        v22 = a2->f0x40_64;
                        if (v22 != 0 || (int32_t)v21 >= 1) {
                            a2->f0x40_64 = sub_140324c10(v22, (uint32_t)(v21 << 3), 8) /* likely */;
                        }
                    }
                    v23 = (void *)a2->f0x40_64;
                    v24 = v18;
                    *(ptr_u *)(v23 + (v24 << 3)) = v3;
                }
            } else {
                v25 = a2->f0x28_32;
                v26 = a2->f0x2c_32;
                v27 = v25 + 1;
                a2->f0x28_32 = v27;
                if (v27 > v26) {
                    v28 = sub_1402d7bd0((uint32_t)v27, (uint32_t)v26, 8);
                    a2->f0x2c_32 = v28;
                    v29 = a2->f0x20_64;
                    if (v29 != 0 || (int32_t)v28 >= 1) {
                        a2->f0x20_64 = sub_140324c10(v29, (uint32_t)(v28 << 3), 8) /* likely */;
                    }
                }
                v30 = (void *)a2->f0x20_64;
                v31 = v25;
                *(ptr_u *)(v30 + (v31 << 3)) = v3;
            }
        continue_b30:
            v32 = v2 + 1;
            v1 = v1 + 8;
            v2 = v32;
        } while (v2 < (int32_t)a1->f0x1d8_32);
    }
    v33 = a1->f0x1dc_32;
    a1->f0x1d8_32 = 0;
    if (v33 != 0) {
        a1->f0x1dc_32 = 0;
        v34 = a1->f0x1d0_64;
        if (v34 != 0) {
            a1->f0x1d0_64 = sub_140324c10(v34, 0, 8) /* likely */;
        }
    }
    return;
}
