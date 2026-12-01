/* sub_1408f4690 @ 0x1408f4690
 * 1240 bytes, 79 blocks, 341 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408f46cd (indirect)
 *   0x1408f46ff (indirect)
 *   0x1408f471d (indirect)
 *   0x1408f4754 sub_140324820
 *   0x1408f476a sub_140324820
 *   0x1408f4780 sub_140324820
 *   0x1408f47bf sub_140324c10
 *   0x1408f47fc sub_1402d7bd0
 *   0x1408f481f sub_140324c10
 *   0x1408f488f (indirect)
 *   0x1408f48ab (indirect)
 *   0x1408f48b5 sub_14043b190
 *   0x1408f48c1 sub_14043b350
 *   0x1408f48cd sub_14043adc0
 *   0x1408f48ff (indirect)
 *   0x1408f4918 (indirect)
 *   0x1408f493f (indirect)
 *   0x1408f4958 (indirect)
 *   0x1408f497f (indirect)
 *   0x1408f4998 (indirect)
 *   0x1408f49cf (indirect)
 *   0x1408f49ed (indirect)
 *   0x1408f4a2f (indirect)
 *   0x1408f4a4b (indirect)
 *   0x1408f4a55 sub_14043b190
 *   0x1408f4a61 sub_14043b350
 *   0x1408f4a6d sub_14043adc0
 *   0x1408f4a9f (indirect)
 *   0x1408f4ab8 (indirect)
 *   0x1408f4adf (indirect)
 *   0x1408f4af8 (indirect)
 *   0x1408f4b1f (indirect)
 *   0x1408f4b38 (indirect)
 * structure: 35 ifs, 0 switches, 13 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1408f4690(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1408f4690_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f4690_1) == 16, "");

struct s_1408f4690_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f4690_0) == 84, "");

// 0x1408f4690 sub_1408f4690 (1240 bytes)
// likely: the result (heuristic)
struct s_1408f4690_0 *sub_1408f4690(struct s_1408f4690_0 *a1, struct s_1408f4690_1 *a2)
{
    uint32_t v1;
    void *v2, *v6, *v7, *v10, *v13, *v16, *v28, *v30, *v32, *v41, *v42, *v45, *v48, *v51;
    int32_t v3, v4, v5, v8, v9, v11, v12, v14, v15, v17, v18, v19, v21, v22, v23, v24, v35, v36, v37,
        v38, v43, v44, v46, v47, v49, v50, v52, v53, v54;
    uint64_t v20, v25, v26, v27, v29, v31, v33, v34, v39, v40;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 72, (int64_t)(int32_t)a2->f0xc_32 * 72) /* likely */;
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
        do {
            v6 = (void *)(a2->f0x0_64 + (int64_t)v5 * 72);
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v6, 4) /* likely */;
            } else {
                v7 = v6 + 3;
                v8 = 3;
                do {
                    VCALL(a1, 1)(a1, v7, 1) /* likely */;
                    v9 = v8 - 1;
                    v7 = v7 - 1;
                    v8 = v9;
                } while (v8 > -1);
            }
            sub_14043b190(a1, v6 + 8);
            sub_14043b350(a1, v6 + 24);
            sub_14043adc0(a1, v6 + 40);
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v6 + 56, 4) /* likely */;
            } else {
                v10 = v6 + 59;
                v11 = 3;
                do {
                    VCALL(a1, 1)(a1, v10, 1) /* likely */;
                    v12 = v11 - 1;
                    v10 = v10 - 1;
                    v11 = v12;
                } while (v11 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v6 + 60, 4) /* likely */;
            } else {
                v13 = v6 + 63;
                v14 = 3;
                do {
                    VCALL(a1, 1)(a1, v13, 1) /* likely */;
                    v15 = v14 - 1;
                    v13 = v13 - 1;
                    v14 = v15;
                } while (v14 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v6 + 64, 4) /* likely */;
            } else {
                v16 = v6 + 67;
                v17 = 3;
                do {
                    VCALL(a1, 1)(a1, v16, 1) /* likely */;
                    v18 = v17 - 1;
                    v16 = v16 - 1;
                    v17 = v18;
                } while (v17 > -1);
            }
            v19 = v5 + 1;
            v5 = v19;
        } while (v5 < (int32_t)a2->f0x8_32);
    } else {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v20 = (uint64_t)&shadow_0[3];
            v21 = 3;
            do {
                VCALL(a1, 1)(a1, v20, 1) /* likely */;
                v22 = v21 - 1;
                v20 = v20 - 1;
                v21 = v22;
            } while (v21 > -1);
        }
        v23 = *(uint32_u *)shadow_0;
        v24 = a2->f0x8_32;
        if (v24 >= 1) {
            v25 = 0;
            v26 = v24;
            do {
                v27 = a2->f0x0_64 + v25;
                *(uint64_u *)(v27 + 48) = 0;
                v28 = (void *)(v27 + 40);
                v29 = *(uint64_u *)v28;
                if (v29 != 0) {
                    sub_140324820(v29) /* likely */;
                    *(uint64_u *)v28 = 0;
                }
                *(uint64_u *)(v27 + 32) = 0;
                v30 = (void *)(v27 + 24);
                v31 = *(uint64_u *)v30;
                if (v31 != 0) {
                    sub_140324820(v31) /* likely */;
                    *(uint64_u *)v30 = 0;
                }
                *(uint64_u *)(v27 + 16) = 0;
                v32 = (void *)(v27 + 8);
                v33 = *(uint64_u *)v32;
                if (v33 != 0) {
                    sub_140324820(v33) /* likely */;
                    *(uint64_u *)v32 = 0;
                }
                v25 = v25 + 72;
                v26 = v26 - 1;
            } while (v26 != 0);
        }
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 != (uint32_t)v23) {
            a2->f0xc_32 = v23;
            v34 = a2->f0x0_64;
            if (v34 != 0 || v23 >= 1) {
                a2->f0x0_64 = sub_140324c10(v34, (uint32_t)(v23 * 72), 8) /* likely */;
            }
        }
        if (*(int32_u *)shadow_0 < 1) {
            return a1;
        }
        v35 = 0;
        do {
            v36 = a2->f0x8_32;
            v37 = v36 + 1;
            a2->f0x8_32 = v37;
            v38 = a2->f0xc_32;
            if (v37 > v38) {
                v39 = sub_1402d7bd0((uint32_t)v37, (uint32_t)v38, 72);
                a2->f0xc_32 = v39;
                v40 = a2->f0x0_64;
                if (v40 != 0 || (int32_t)v39 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v40, (uint32_t)(v39 * 9) << 3, 8) /* likely */;
                }
            }
            v41 = (void *)(a2->f0x0_64 + (int64_t)v36 * 72);
            if (v41 != NULL) {
                *(uint32_u *)v41 = 0;
                *(uint64_u *)(v41 + 8) = 0;
                *(uint64_u *)(v41 + 16) = 0;
                *(uint64_u *)(v41 + 24) = 0;
                *(uint64_u *)(v41 + 32) = 0;
                *(uint64_u *)(v41 + 40) = 0;
                *(uint64_u *)(v41 + 48) = 0;
                *(uint64_u *)(v41 + 56) = 0;
                *(uint32_u *)(v41 + 64) = 4;
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v41, 4) /* likely */;
            } else {
                v42 = v41 + 3;
                v43 = 3;
                do {
                    VCALL(a1, 1)(a1, v42, 1) /* likely */;
                    v44 = v43 - 1;
                    v42 = v42 - 1;
                    v43 = v44;
                } while (v43 > -1);
            }
            sub_14043b190(a1, v41 + 8);
            sub_14043b350(a1, v41 + 24);
            sub_14043adc0(a1, v41 + 40);
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v41 + 56, 4) /* likely */;
            } else {
                v45 = v41 + 59;
                v46 = 3;
                do {
                    VCALL(a1, 1)(a1, v45, 1) /* likely */;
                    v47 = v46 - 1;
                    v45 = v45 - 1;
                    v46 = v47;
                } while (v46 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v41 + 60, 4) /* likely */;
            } else {
                v48 = v41 + 63;
                v49 = 3;
                do {
                    VCALL(a1, 1)(a1, v48, 1) /* likely */;
                    v50 = v49 - 1;
                    v48 = v48 - 1;
                    v49 = v50;
                } while (v49 > -1);
            }
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, v41 + 64, 4) /* likely */;
            } else {
                v51 = v41 + 67;
                v52 = 3;
                do {
                    VCALL(a1, 1)(a1, v51, 1) /* likely */;
                    v53 = v52 - 1;
                    v51 = v51 - 1;
                    v52 = v53;
                } while (v52 > -1);
            }
            v54 = v35 + 1;
            v35 = v54;
        } while (v35 < *(int32_u *)shadow_0);
    }
    return a1;
}
