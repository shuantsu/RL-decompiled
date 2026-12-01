/* sub_1408f4b70 @ 0x1408f4b70
 * 1293 bytes, 90 blocks, 361 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408f4b9d (indirect)
 *   0x1408f4bcf (indirect)
 *   0x1408f4bed (indirect)
 *   0x1408f4c20 sub_140324c10
 *   0x1408f4c5c sub_1402d7bd0
 *   0x1408f4c7e sub_140324c10
 *   0x1408f4ccf (indirect)
 *   0x1408f4ceb (indirect)
 *   0x1408f4d10 (indirect)
 *   0x1408f4d29 (indirect)
 *   0x1408f4d4f (indirect)
 *   0x1408f4d68 (indirect)
 *   0x1408f4d9f (indirect)
 *   0x1408f4dc6 (indirect)
 *   0x1408f4dff (indirect)
 *   0x1408f4e18 (indirect)
 *   0x1408f4e34 (indirect)
 *   0x1408f4e7f (indirect)
 *   0x1408f4e9d (indirect)
 *   0x1408f4edf (indirect)
 *   0x1408f4efb (indirect)
 *   0x1408f4f20 (indirect)
 *   0x1408f4f39 (indirect)
 *   0x1408f4f5f (indirect)
 *   0x1408f4f78 (indirect)
 *   0x1408f4faf (indirect)
 *   0x1408f4fd5 (indirect)
 *   0x1408f500f (indirect)
 *   0x1408f5028 (indirect)
 *   0x1408f5044 (indirect)
 * structure: 40 ifs, 0 switches, 14 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1408f4b70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1408f4b70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f4b70_1) == 16, "");

struct s_1408f4b70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f4b70_0) == 84, "");

struct s_1408f4b70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f4b70_32) == 13, "");

// 0x1408f4b70 sub_1408f4b70 (1293 bytes)
// likely: the result (heuristic)
struct s_1408f4b70_0 *sub_1408f4b70(struct s_1408f4b70_0 *a1, struct s_1408f4b70_1 *a2)
{
    uint32_t v1, v17, v48;
    void *v2, *v7, *v8, *v11, *v14, *v18, *v38, *v39, *v42, *v45, *v49;
    int32_t v3, v4, v6, v9, v10, v12, v13, v15, v16, v19, v20, v22, v23, v24, v26, v27, v28, v29, v31,
        v32, v33, v34, v35, v40, v41, v43, v44, v46, v47, v50, v51, v53, v54, v55;
    uint64_t v5, v21, v25, v30, v36, v52;
    struct s_1408f4b70_32 *v37;
    uint8_t shadow_0[2]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 << 4, (int64_t)(int32_t)a2->f0xc_32 << 4) /* likely */;
    v1 = a1->f0x50_32;
    if (a1->f0x18_32 == 0) {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 8, 4) /* likely */;
        } else {
            v2 = (void *)a2 + 11;
            v3 = 3;
            do {
                VCALL(a1, 1)(a1, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        if ((int32_t)a2->f0x8_32 < 1) {
            return a1;
        }
        v5 = 0;
        v6 = 0;
        do {
            v7 = (void *)(a2->f0x0_64 + v5);
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v7, 2) /* likely */;
            } else {
                v8 = v7 + 1;
                v9 = 1;
                do {
                    VCALL(a1, 1)(a1, v8, 1) /* likely */;
                    v10 = v9 - 1;
                    v8 = v8 - 1;
                    v9 = v10;
                } while (v9 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v7 + 2, 2) /* likely */;
            } else {
                v11 = v7 + 3;
                v12 = 1;
                do {
                    VCALL(a1, 1)(a1, v11, 1) /* likely */;
                    v13 = v12 - 1;
                    v11 = v11 - 1;
                    v12 = v13;
                } while (v12 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v7 + 4, 4) /* likely */;
            } else {
                v14 = v7 + 7;
                v15 = 3;
                do {
                    VCALL(a1, 1)(a1, v14, 1) /* likely */;
                    v16 = v15 - 1;
                    v14 = v14 - 1;
                    v15 = v16;
                } while (v15 > -1);
            }
            v17 = a1->f0x50_32;
            if ((int32_t)a1->f0x8_32 > 805) {
                if (v17 == 0) {
                    VCALL(a1, 1)(a1, v7 + 8, 4) /* likely */;
                } else {
                    v18 = v7 + 11;
                    v19 = 3;
                    do {
                        VCALL(a1, 1)(a1, v18, 1) /* likely */;
                        v20 = v19 - 1;
                        v18 = v18 - 1;
                        v19 = v20;
                    } while (v19 > -1);
                }
            } else if (v17 == 0) {
                VCALL(a1, 1)(a1, shadow_0, 2) /* likely */;
                *(uint32_u *)(v7 + 8) = *(uint16_u *)shadow_0;
            } else {
                v21 = (uint64_t)&shadow_0[1];
                v22 = 1;
                do {
                    VCALL(a1, 1)(a1, v21, 1) /* likely */;
                    v23 = v22 - 1;
                    v21 = v21 - 1;
                    v22 = v23;
                } while (v22 > -1);
                *(uint32_u *)(v7 + 8) = *(uint16_u *)shadow_0;
            }
            if ((int32_t)a1->f0x8_32 < 599) {
                if (a1->f0x18_32 != 0) {
                    *(uint8_t *)(v7 + 12) = 0;
                }
            } else {
                VCALL(a1, 1)(a1, v7 + 12, 1) /* likely */;
            }
            v24 = v6 + 1;
            v5 = v5 + 16;
            v6 = v24;
        } while (v6 < (int32_t)a2->f0x8_32);
    } else {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_1, 4) /* likely */;
        } else {
            v25 = (uint64_t)&shadow_1[3];
            v26 = 3;
            do {
                VCALL(a1, 1)(a1, v25, 1) /* likely */;
                v27 = v26 - 1;
                v25 = v25 - 1;
                v26 = v27;
            } while (v26 > -1);
        }
        v28 = *(uint32_u *)shadow_1;
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 == (uint32_t)v28) {
            v29 = v28;
        } else {
            a2->f0xc_32 = v28;
            v30 = a2->f0x0_64;
            if (v30 != 0 || v28 >= 1) {
                a2->f0x0_64 = sub_140324c10(v30, (uint32_t)(v28 << 4), 8) /* likely */;
                v29 = *(uint32_u *)shadow_1;
            } else {
                v29 = v28;
            }
        }
        if (v29 < 1) {
            return a1;
        }
        v31 = 0;
        do {
            v32 = a2->f0x8_32;
            v33 = a2->f0xc_32;
            v34 = v32 + 1;
            a2->f0x8_32 = v34;
            if (v34 > v33) {
                v35 = (uint32_t)sub_1402d7bd0((uint32_t)v34, (uint32_t)v33, 16);
                a2->f0xc_32 = v35;
                v36 = a2->f0x0_64;
                if (v36 != 0 || v35 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v36, (uint32_t)(v35 << 4), 8) /* likely */;
                }
            }
            v37 = (struct s_1408f4b70_32 *)(((int64_t)v32 << 4) + a2->f0x0_64);
            if (v37 != NULL) {
                v38 = (void *)v37 + 13;
                *(uint8_t *)v38 = *(uint8_t *)v38 & 0xfe;
                *(uint64_u *)v37 = 0;
                v37->f0x8_32 = 0;
                v37->f0xc_8 = 0;
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v37, 2) /* likely */;
            } else {
                v39 = (void *)v37 + 1;
                v40 = 1;
                do {
                    VCALL(a1, 1)(a1, v39, 1) /* likely */;
                    v41 = v40 - 1;
                    v39 = v39 - 1;
                    v40 = v41;
                } while (v40 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, (void *)v37 + 2, 2) /* likely */;
            } else {
                v42 = (void *)v37 + 3;
                v43 = 1;
                do {
                    VCALL(a1, 1)(a1, v42, 1) /* likely */;
                    v44 = v43 - 1;
                    v42 = v42 - 1;
                    v43 = v44;
                } while (v43 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, (void *)v37 + 4, 4) /* likely */;
            } else {
                v45 = (void *)v37 + 7;
                v46 = 3;
                do {
                    VCALL(a1, 1)(a1, v45, 1) /* likely */;
                    v47 = v46 - 1;
                    v45 = v45 - 1;
                    v46 = v47;
                } while (v46 > -1);
            }
            v48 = a1->f0x50_32;
            if ((int32_t)a1->f0x8_32 > 805) {
                if (v48 == 0) {
                    VCALL(a1, 1)(a1, (void *)v37 + 8, 4) /* likely */;
                } else {
                    v49 = (void *)v37 + 11;
                    v50 = 3;
                    do {
                        VCALL(a1, 1)(a1, v49, 1) /* likely */;
                        v51 = v50 - 1;
                        v49 = v49 - 1;
                        v50 = v51;
                    } while (v50 > -1);
                }
            } else if (v48 == 0) {
                VCALL(a1, 1)(a1, shadow_0, 2) /* likely */;
                v37->f0x8_32 = *(uint16_u *)shadow_0;
            } else {
                v52 = (uint64_t)&shadow_0[1];
                v53 = 1;
                do {
                    VCALL(a1, 1)(a1, v52, 1) /* likely */;
                    v54 = v53 - 1;
                    v52 = v52 - 1;
                    v53 = v54;
                } while (v53 > -1);
                v37->f0x8_32 = *(uint16_u *)shadow_0;
            }
            if ((int32_t)a1->f0x8_32 < 599) {
                if (a1->f0x18_32 != 0) {
                    v37->f0xc_8 = 0;
                }
            } else {
                VCALL(a1, 1)(a1, (void *)v37 + 12, 1) /* likely */;
            }
            v55 = v31 + 1;
            v31 = v55;
        } while (v31 < *(int32_u *)shadow_1);
    }
    return a1;
}
