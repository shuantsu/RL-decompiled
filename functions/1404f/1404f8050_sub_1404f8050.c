/* sub_1404f8050 @ 0x1404f8050
 * 1212 bytes, 80 blocks, 346 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f8082 (indirect)
 *   0x1404f80bf (indirect)
 *   0x1404f80dd (indirect)
 *   0x1404f810a sub_140324c10
 *   0x1404f8138 sub_1402d7bd0
 *   0x1404f8157 sub_140324c10
 *   0x1404f817d sub_1403a6150
 *   0x1404f81a8 (indirect)
 *   0x1404f81d3 (indirect)
 *   0x1404f81ef (indirect)
 *   0x1404f821f (indirect)
 *   0x1404f8238 (indirect)
 *   0x1404f825f (indirect)
 *   0x1404f8278 (indirect)
 *   0x1404f829f (indirect)
 *   0x1404f82b8 (indirect)
 *   0x1404f82df (indirect)
 *   0x1404f82f8 (indirect)
 *   0x1404f8302 sub_14037a890
 *   0x1404f835f (indirect)
 *   0x1404f837b (indirect)
 *   0x1404f83a8 (indirect)
 *   0x1404f83cf (indirect)
 *   0x1404f83eb (indirect)
 *   0x1404f8410 (indirect)
 *   0x1404f8429 (indirect)
 *   0x1404f844f (indirect)
 *   0x1404f8468 (indirect)
 *   0x1404f848f (indirect)
 *   0x1404f84a8 (indirect)
 *   0x1404f84cf (indirect)
 *   0x1404f84e8 (indirect)
 *   0x1404f84f2 sub_14037a890
 * structure: 34 ifs, 0 switches, 14 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 * interface:
 *   signature: i64@rax sub_1404f8050(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1404f8050_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f8050_1) == 16, "");

struct s_1404f8050_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f8050_0) == 84, "");

struct s_1403adf90_0; /* likely: accessed elsewhere (types.h) */

struct s_1404f8050_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f8050_32) == 84, "");

struct s_1404f8050_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f8050_33) == 84, "");

// 0x1404f8050 sub_1404f8050 (1212 bytes)
// likely: the result (heuristic)
struct s_1404f8050_0 *sub_1404f8050(struct s_1404f8050_0 *a1, struct s_1404f8050_1 *a2)
{
    uint32_t v1;
    void *v2, *v38, *v41, *v44, *v47, *v50;
    int32_t v3, v4, v5, v9, v10, v12, v13, v15, v16, v18, v19, v21, v22, v23, v25, v26, v27, v28, v30,
        v31, v32, v33, v34, v39, v40, v42, v43, v45, v46, v48, v49, v51, v52, v53;
    uint64_t v6, v8, v11, v14, v17, v20, v24, v29, v35;
    struct s_1404f8050_33 *v7;
    struct s_1403adf90_0 *v36;
    struct s_1404f8050_32 *v37;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 44, (int64_t)(int32_t)a2->f0xc_32 * 44) /* likely */;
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
            v6 = (int64_t)v5 * 44 + a2->f0x0_64;
            v7 = (struct s_1404f8050_33 *)VCALL(a1, 8)(a1, v6) /* likely */;
            if (v7->f0x50_32 == 0) {
                VCALL(v7, 1)(v7, v6 + 8, 4) /* likely */;
            } else {
                v8 = v6 + 11;
                v9 = 3;
                do {
                    VCALL(v7, 1)(v7, v8, 1) /* likely */;
                    v10 = v9 - 1;
                    v8 = v8 - 1;
                    v9 = v10;
                } while (v9 > -1);
            }
            if (v7->f0x50_32 == 0) {
                VCALL(v7, 1)(v7, v6 + 12, 4) /* likely */;
            } else {
                v11 = v6 + 15;
                v12 = 3;
                do {
                    VCALL(v7, 1)(v7, v11, 1) /* likely */;
                    v13 = v12 - 1;
                    v11 = v11 - 1;
                    v12 = v13;
                } while (v12 > -1);
            }
            if (v7->f0x50_32 == 0) {
                VCALL(v7, 1)(v7, v6 + 16, 4) /* likely */;
            } else {
                v14 = v6 + 19;
                v15 = 3;
                do {
                    VCALL(v7, 1)(v7, v14, 1) /* likely */;
                    v16 = v15 - 1;
                    v14 = v14 - 1;
                    v15 = v16;
                } while (v15 > -1);
            }
            if (v7->f0x50_32 == 0) {
                VCALL(v7, 1)(v7, v6 + 20, 4) /* likely */;
            } else {
                v17 = v6 + 23;
                v18 = 3;
                do {
                    VCALL(v7, 1)(v7, v17, 1) /* likely */;
                    v19 = v18 - 1;
                    v17 = v17 - 1;
                    v18 = v19;
                } while (v18 > -1);
            }
            if (v7->f0x50_32 == 0) {
                VCALL(v7, 1)(v7, v6 + 24, 4) /* likely */;
            } else {
                v20 = v6 + 27;
                v21 = 3;
                do {
                    VCALL(v7, 1)(v7, v20, 1) /* likely */;
                    v22 = v21 - 1;
                    v20 = v20 - 1;
                    v21 = v22;
                } while (v21 > -1);
            }
            sub_14037a890(a1, v6 + 28) /* likely */;
            v23 = v5 + 1;
            v5 = v23;
        } while (v5 < (int32_t)a2->f0x8_32);
    } else {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v24 = (uint64_t)&shadow_0[3];
            v25 = 3;
            do {
                VCALL(a1, 1)(a1, v24, 1) /* likely */;
                v26 = v25 - 1;
                v24 = v24 - 1;
                v25 = v26;
            } while (v25 > -1);
        }
        v27 = *(uint32_u *)shadow_0;
        a2->f0x8_32 = 0;
        if (a2->f0xc_32 == (uint32_t)v27) {
            v28 = v27;
        } else {
            a2->f0xc_32 = v27;
            v29 = a2->f0x0_64;
            if (v29 != 0 || v27 >= 1) {
                a2->f0x0_64 = sub_140324c10(v29, (uint32_t)(v27 * 44), 8) /* likely */;
                v28 = *(uint32_u *)shadow_0;
            } else {
                v28 = v27;
            }
        }
        if (v28 < 1) {
            return a1;
        }
        v30 = 0;
        do {
            v31 = a2->f0x8_32;
            v32 = a2->f0xc_32;
            v33 = v31 + 1;
            a2->f0x8_32 = v33;
            if (v33 > v32) {
                v34 = (uint32_t)sub_1402d7bd0((uint32_t)v33, (uint32_t)v32, 44);
                a2->f0xc_32 = v34;
                v35 = a2->f0x0_64;
                if (v35 != 0 || v34 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v35, (uint32_t)(v34 * 44), 8) /* likely */;
                }
            }
            v36 = (struct s_1403adf90_0 *)((int64_t)v31 * 44 + a2->f0x0_64);
            if (v36 != NULL) {
                sub_1403a6150(v36, u"None", 1);
                *(uint64_u *)((void *)v36 + 8) = 0;
                *(uint64_u *)((void *)v36 + 16) = 0;
                *(uint64_u *)((void *)v36 + 24) = 0;
                *(uint64_u *)((void *)v36 + 32) = 0;
                *(uint32_u *)((void *)v36 + 40) = 0;
            }
            v37 = (struct s_1404f8050_32 *)VCALL(a1, 8)(a1, v36) /* likely */;
            if (v37->f0x50_32 == 0) {
                VCALL(v37, 1)(v37, (void *)v36 + 8, 4) /* likely */;
            } else {
                v38 = (void *)v36 + 11;
                v39 = 3;
                do {
                    VCALL(v37, 1)(v37, v38, 1) /* likely */;
                    v40 = v39 - 1;
                    v38 = v38 - 1;
                    v39 = v40;
                } while (v39 > -1);
            }
            if (v37->f0x50_32 == 0) {
                VCALL(v37, 1)(v37, (void *)v36 + 12, 4) /* likely */;
            } else {
                v41 = (void *)v36 + 15;
                v42 = 3;
                do {
                    VCALL(v37, 1)(v37, v41, 1) /* likely */;
                    v43 = v42 - 1;
                    v41 = v41 - 1;
                    v42 = v43;
                } while (v42 > -1);
            }
            if (v37->f0x50_32 == 0) {
                VCALL(v37, 1)(v37, (void *)v36 + 16, 4) /* likely */;
            } else {
                v44 = (void *)v36 + 19;
                v45 = 3;
                do {
                    VCALL(v37, 1)(v37, v44, 1) /* likely */;
                    v46 = v45 - 1;
                    v44 = v44 - 1;
                    v45 = v46;
                } while (v45 > -1);
            }
            if (v37->f0x50_32 == 0) {
                VCALL(v37, 1)(v37, (void *)v36 + 20, 4) /* likely */;
            } else {
                v47 = (void *)v36 + 23;
                v48 = 3;
                do {
                    VCALL(v37, 1)(v37, v47, 1) /* likely */;
                    v49 = v48 - 1;
                    v47 = v47 - 1;
                    v48 = v49;
                } while (v48 > -1);
            }
            if (v37->f0x50_32 == 0) {
                VCALL(v37, 1)(v37, (void *)v36 + 24, 4) /* likely */;
            } else {
                v50 = (void *)v36 + 27;
                v51 = 3;
                do {
                    VCALL(v37, 1)(v37, v50, 1) /* likely */;
                    v52 = v51 - 1;
                    v50 = v50 - 1;
                    v51 = v52;
                } while (v51 > -1);
            }
            sub_14037a890(a1, (void *)v36 + 28) /* likely */;
            v53 = v30 + 1;
            v30 = v53;
        } while (v30 < *(int32_u *)shadow_0);
    }
    return a1;
}
