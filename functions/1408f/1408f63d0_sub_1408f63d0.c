/* sub_1408f63d0 @ 0x1408f63d0
 * 1104 bytes, 79 blocks, 319 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408f642c (indirect)
 *   0x1408f6446 (indirect)
 *   0x1408f648d sub_1408ea2a0
 *   0x1408f6497 sub_1408e9a50
 *   0x1408f64a1 sub_1408e9200
 *   0x1408f64ab sub_1408e89d0
 *   0x1408f655c (indirect)
 *   0x1408f6581 (indirect)
 *   0x1408f65c2 (indirect)
 *   0x1408f65ec (indirect)
 *   0x1408f6609 (indirect)
 *   0x1408f663c sub_140324c10
 *   0x1408f6668 sub_1402d7bd0
 *   0x1408f6686 sub_140324c10
 *   0x1408f66a4 (indirect)
 *   0x1408f66b0 sub_14043b350
 *   0x1408f66bc sub_140903910
 *   0x1408f66d3 sub_140324820
 *   0x1408f66fc (indirect)
 *   0x1408f671c (indirect)
 *   0x1408f674c (indirect)
 *   0x1408f6764 (indirect)
 *   0x1408f676e sub_140412b90
 *   0x1408f677a sub_140412b90
 *   0x1408f6788 sub_1408f7f40
 *   0x1408f67db (indirect)
 *   0x1408f67e5 (indirect)
 *   0x1408f67f3 (indirect)
 *   0x1408f6801 (indirect)
 * structure: 36 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x1423b8e08 g_1423b8e08 read 4
 *   0x1423c174c g_1423c174c read 4
 * interface:
 *   signature: i64@rax sub_1408f63d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1408f63d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint64_t f0x48_64; /* struct class_194 * */
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f63d0_1) == 100, "");

struct s_1408f63d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[28];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f63d0_0) == 116, "");

struct s_140412b90_0; /* likely: accessed elsewhere (types.h) */

struct class_141b7b080; /* likely: a class, its layout is in types.h */

// 0x1408f63d0 sub_1408f63d0 (1104 bytes)
// likely: the result (heuristic)
struct s_1408f63d0_0 *sub_1408f63d0(struct s_1408f63d0_0 *a1, struct s_1408f63d0_1 *a2)
{
    void *v1, *v7, *v9, *v10, *v12, *v13, *v15, *v16, *v18, *v21, *v22, *v25, *v34;
    int32_t v2, v3, v23, v24, v26, v27, v36, v37, v39, v40, v42, v48;
    uint32_t v4, v5, v19, v20, v28, v29, v41, v47;
    uint64_t v6, v35, v38, v43, v44, v49;
    uint8_t v8, v11, v14, v17;
    struct class_141b7b080 *v30, *v31, *v32, *v33;
    int64_t v45, v46;
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24

    if ((int32_t)a1->f0x8_32 > 708) {
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 96, 4) /* likely */;
        } else {
            v1 = (void *)a2 + 99;
            v2 = 3;
            do {
                VCALL(a1, 1)(a1, v1, 1) /* likely */;
                v3 = v2 - 1;
                v1 = v1 - 1;
                v2 = v3;
            } while (v2 > -1);
        }
    } else {
        a2->f0x60_32 = 1;
    }
    *(ptr_u *)shadow_0 = (void *)a1 + 80;
    if (a1->f0x1c_32 != 0 && (*(uint32_u *)&g_1423b0ce0 & 0x3cf9c) != 0) {
        v4 = a2->f0x60_32;
        if (v4 == 1) {
            sub_1408e89d0(a2);
        } else if (v4 == 2) {
            sub_1408e9200(a2);
        } else if (v4 == 3) {
            sub_1408e9a50(a2);
        } else if (v4 == 4) {
            sub_1408ea2a0(a2);
        }
        if (a1->f0x50_32 != 0) {
            if (a2->f0x30_32 == 0) {
                if (a2->f0x5c_32 != 0) {
                    v5 = 0;
                    do {
                        v6 = v5 * a2->f0x58_32 + a2->f0x50_64;
                        v7 = (void *)(v6 + 8);
                        v8 = *(uint8_t *)v7;
                        v9 = (void *)(v6 + 11);
                        *(uint8_t *)v7 = *(uint8_t *)v9;
                        *(uint8_t *)v9 = v8;
                        v10 = (void *)(v6 + 12);
                        v11 = *(uint8_t *)v10;
                        v12 = (void *)(v6 + 15);
                        *(uint8_t *)v10 = *(uint8_t *)v12;
                        *(uint8_t *)v12 = v11;
                        v13 = (void *)(v6 + 9);
                        v14 = *(uint8_t *)v13;
                        v15 = (void *)(v6 + 10);
                        *(uint8_t *)v13 = *(uint8_t *)v15;
                        *(uint8_t *)v15 = v14;
                        v16 = (void *)(v6 + 13);
                        v17 = *(uint8_t *)v16;
                        v18 = (void *)(v6 + 14);
                        *(uint8_t *)v16 = *(uint8_t *)v18;
                        *(uint8_t *)v18 = v17;
                        v19 = v5 + 1;
                        v5 = v19;
                    } while (v5 < a2->f0x5c_32);
                }
                a2->f0x30_32 = 1;
            }
        }
    }
    v20 = a1->f0x50_32;
    if ((int32_t)a1->f0x8_32 > 492) {
        if (v20 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 52, 4) /* likely */;
            v21 = (void *)a1 + 80;
        } else {
            v22 = (void *)a2 + 55;
            v23 = 3;
            do {
                VCALL(a1, 1)(a1, v22, 1) /* likely */;
                v24 = v23 - 1;
                v22 = v22 - 1;
                v23 = v24;
            } while (v23 > -1);
            v21 = *(ptr_u *)shadow_0;
        }
        if ((int32_t)a1->f0x8_32 >= 592) {
            if (*(uint32_u *)v21 == 0) {
                VCALL(a1, 1)(a1, (void *)a2 + 60, 4) /* likely */;
            } else {
                v25 = (void *)a2 + 63;
                v26 = 3;
                do {
                    VCALL(a1, 1)(a1, v25, 1) /* likely */;
                    v27 = v26 - 1;
                    v25 = v25 - 1;
                    v26 = v27;
                } while (v26 > -1);
            }
            sub_140412b90(sub_140412b90(a1, (void *)a2 + 112) /* likely */, (void *)a2 + 100) /* likely */;
        }
        if (a1->f0x18_32 == 0) {
            v28 = 0;
        } else {
            sub_1408f7f40(a2);
            if (a1->f0x18_32 == 0) {
                v28 = 0;
            } else if (*(uint32_u *)&g_1423c174c == 0) {
                v28 = 1;
            } else {
                v28 = 0;
            }
        }
        if (a1->f0x1c_32 == 0 || (*(uint32_u *)&g_1423b8e08 == 0 && (*(uint32_u *)&g_1423b0ce0 & 0x2002) != 0)) {
            v29 = 0;
        } else {
            v29 = 1;
        }
        if (v28 == 0) {
            if (v29 == 0 && a1->f0x70_32 == v29) {
                return a1;
            }
        }
        v30 = (struct class_141b7b080 *)a2->f0x48_64;
        if (v30 != NULL) {
            v30->vt->vf6__purecall(v30, a1) /* likely */;
            v31 = (struct class_141b7b080 *)a2->f0x48_64;
            a2->f0x50_64 = v31->vt->vf3__purecall(v31) /* likely */;
            v32 = (struct class_141b7b080 *)a2->f0x48_64;
            a2->f0x58_32 = (uint32_t)v32->vt->vf2__purecall(v32) /* likely */;
            v33 = (struct class_141b7b080 *)a2->f0x48_64;
            a2->f0x5c_32 = (uint32_t)v33->vt->vf4__purecall(v33) /* likely */;
        }
    } else {
        local_48 = 0;
        *(uint64_u *)local_40 = 0;
        *(uint32_u *)shadow_2 = 68;
        if (v20 == 0) {
            VCALL(a1, 1)(a1, shadow_2, 4) /* likely */;
            v34 = (void *)a1 + 80;
        } else {
            v35 = (uint64_t)&shadow_2[3];
            v36 = 3;
            do {
                VCALL(a1, 1)(a1, v35, 1) /* likely */;
                v37 = v36 - 1;
                v35 = v35 - 1;
                v36 = v37;
            } while (v36 > -1);
            v34 = *(ptr_u *)shadow_0;
        }
        if (a1->f0x1c_32 != 0 || (int32_t)a1->f0x8_32 < *(int32_u *)&g_1422b5170 || (int32_t)a1->f0x10_32 < *(int32_u *)&g_1422b5178) {
            sub_14043b350(a1, &local_48);
        } else {
            VCALL(a1, 6)(a1, (int64_t)*(int32_u *)local_40 * 68, (int64_t)*(int32_u *)&local_40[4] * 68) /* likely */;
            if (a1->f0x18_32 != 0) {
                if (*(uint32_u *)v34 == 0) {
                    VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
                } else {
                    v38 = (uint64_t)&shadow_0[3];
                    v39 = 3;
                    do {
                        VCALL(a1, 1)(a1, v38, 1) /* likely */;
                        v40 = v39 - 1;
                        v38 = v38 - 1;
                        v39 = v40;
                    } while (v39 > -1);
                }
                *(uint32_u *)local_40 = 0;
                v41 = *(uint32_u *)&local_40[4];
                v42 = *(uint32_u *)shadow_0;
                v43 = local_48;
                if (v41 == (uint32_t)v42) {
                    v44 = 0;
                    v45 = (uint32_t)v42;
                    v46 = v41;
                } else {
                    *(uint32_u *)&local_40[4] = v42;
                    if (v43 != 0 || v42 >= 1) {
                        v43 = sub_140324c10(v43, (uint32_t)(v42 * 68), 8) /* likely */;
                        local_48 = v43;
                        v44 = *(uint32_u *)local_40;
                        v45 = *(uint32_u *)shadow_0;
                        v46 = *(uint32_u *)&local_40[4];
                    } else {
                        v44 = 0;
                        v45 = (uint32_t)v42;
                        v46 = (uint32_t)v42;
                    }
                }
                v47 = v44 + v45;
                *(uint32_u *)local_40 = v47;
                if ((int32_t)v47 > (int32_t)v46) {
                    v48 = (uint32_t)sub_1402d7bd0(v47, v46, 68);
                    *(uint32_u *)&local_40[4] = v48;
                    v43 = local_48;
                    if (v43 != 0 || v48 >= 1) {
                        v43 = sub_140324c10(v43, (uint32_t)(v48 * 68), 8) /* likely */;
                        local_48 = v43;
                    }
                    v45 = *(uint32_u *)shadow_0;
                }
                VCALL(a1, 1)(a1, v43, (uint32_t)v45 * *(uint32_u *)shadow_2) /* likely */;
            }
        }
        sub_140903910(a2, &local_48);
        *(uint64_u *)local_40 = 0;
        v49 = local_48;
        if (v49 != 0) {
            sub_140324820(v49) /* likely */;
        }
    }
    return a1;
}
