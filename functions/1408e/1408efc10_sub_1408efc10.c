/* sub_1408efc10 @ 0x1408efc10
 * 1695 bytes, 75 blocks, 433 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408efc8f (indirect)
 *   0x1408efca9 (indirect)
 *   0x1408efceb (indirect)
 *   0x1408efd1f (indirect)
 *   0x1408efd3c (indirect)
 *   0x1408efd6d sub_140324c10
 *   0x1408efd99 sub_1402d7bd0
 *   0x1408efdb9 sub_140324c10
 *   0x1408efdd9 (indirect)
 *   0x1408efde5 sub_1408f3850
 *   0x1408efdf7 sub_1407b3170
 *   0x1408efe03 sub_1406d56d0
 *   0x1408efe5a sub_1402d7bd0
 *   0x1408efe7b sub_140324c10
 *   0x1408eff71 sub_1408f8ce0
 *   0x1408eff8c sub_1408efb20
 *   0x1408effbf (indirect)
 *   0x1408effe0 (indirect)
 *   0x1408f0028 (indirect)
 *   0x1408f004f (indirect)
 *   0x1408f006c (indirect)
 *   0x1408f0075 sub_140900140
 *   0x1408f0080 sub_1408f76c0
 *   0x1408f0097 (indirect)
 *   0x1408f00a2 sub_1408f3c20
 *   0x1408f00b4 sub_1407b3170
 *   0x1408f00c0 sub_1406d56d0
 *   0x1408f012a sub_1402d7bd0
 *   0x1408f014b sub_140324c10
 *   0x1408f0241 sub_1408f8ce0
 *   0x1408f0258 sub_140324820
 *   0x1408f026f sub_140324820
 *   0x1408f0289 sub_140324820
 * structure: 31 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 * interface:
 *   signature: i64@rax sub_1408efc10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1408efc10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408efc10_1) == 72, "");

struct s_1408efc10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408efc10_0) == 84, "");

// 0x1408efc10 sub_1408efc10 (1695 bytes)
// likely: the result (heuristic)
struct s_1408efc10_0 *sub_1408efc10(struct s_1408efc10_0 *a1, struct s_1408efc10_1 *a2)
{
    uint64_t v1, v4, v7, v9, v14, v16, v33, v34, v37, v42, v43, v48, v50, v55, v57, v74, v75;
    int32_t v2, v3, v5, v6, v10, v12, v13, v32, v35, v36, v38, v39, v41, v47, v51, v53, v54, v73;
    void *v8, *v11, *v15, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v49, *v52, *v56, *v62,
        *v63, *v64, *v65, *v66, *v67, *v68, *v69, *v70;
    uint16_t v17, v18, v19, v20, v58, v59, v60, v61;
    float v30, v31, v71, v72;
    uint32_t v40, v46;
    int64_t v44, v45;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    if (a1->f0x18_32 == 0 || (int32_t)a1->f0x8_32 > 769) {
        sub_1408efb20(a1, (void *)a2 + 32) /* likely */;
        *(uint32_u *)shadow_1 = 6;
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, shadow_1, 4) /* likely */;
        } else {
            v1 = (uint64_t)&shadow_1[3];
            v2 = 3;
            do {
                VCALL(a1, 1)(a1, v1, 1) /* likely */;
                v3 = v2 - 1;
                v1 = v1 - 1;
                v2 = v3;
            } while (v2 > -1);
        }
        if (a1->f0x1c_32 != 0 || (int32_t)a1->f0x8_32 < *(int32_u *)&g_1422b5170 || (int32_t)a1->f0x10_32 < *(int32_u *)&g_1422b5178) {
            sub_1408f3c20(a1, a2);
        } else {
            VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 6, (int64_t)(int32_t)a2->f0xc_32 * 6) /* likely */;
            if (a1->f0x18_32 != 0) {
                if (a1->f0x50_32 == 0) {
                    VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
                } else {
                    v4 = (uint64_t)&shadow_0[3];
                    v5 = 3;
                    do {
                        VCALL(a1, 1)(a1, v4, 1) /* likely */;
                        v6 = v5 - 1;
                        v4 = v4 - 1;
                        v5 = v6;
                    } while (v5 > -1);
                }
                sub_140900140(a2, *(uint32_u *)shadow_0);
                sub_1408f76c0(a2, *(uint32_u *)shadow_0);
                VCALL(a1, 1)(a1, a2->f0x0_64, *(uint32_u *)shadow_0 * *(uint32_u *)shadow_1) /* likely */;
            }
        }
        sub_1407b3170((void *)a2 + 16, a1, 8);
        sub_1406d56d0(a1, (void *)a2 + 64);
        if (a1->f0x18_32 == 0 || (int32_t)a1->f0x8_32 > 837 || a2->f0x8_32 != 2) goto L_b68;
        local_78 = 0;
        *(uint32_u *)local_70 = 0;
        *(uint32_u *)&local_70[4] = 0;
        if ((int32_t)a2->f0x18_32 >= 1) {
            v7 = 0;
            v8 = NULL;
            v9 = 0;
            v10 = 0;
            do {
                v11 = (void *)a2->f0x10_64;
                v12 = *(uint32_u *)local_70;
                v13 = v12 + 1;
                *(uint32_u *)local_70 = v13;
                if (v13 > (int32_t)v7) {
                    v7 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v7, 56);
                    *(uint32_u *)&local_70[4] = v7;
                    v8 = (void *)local_78;
                    if (v8 != NULL || (int32_t)v7 >= 1) {
                        v8 = (void *)sub_140324c10(v8, (uint32_t)v7 * 56, 8) /* likely */;
                        local_78 = (uint64_t)v8;
                        v7 = *(uint32_u *)&local_70[4];
                    }
                }
                v14 = (int64_t)v12 * 56 + (uint64_t)v8;
                if (v14 != 0) {
                    v15 = (void *)a2->f0x40_64;
                    v16 = v9 + (uint64_t)v11;
                    v17 = *(uint16_u *)(v16 + 4);
                    v18 = *(uint16_u *)(v16 + 2);
                    v19 = *(uint16_u *)v16;
                    v20 = *(uint16_u *)(v16 + 6);
                    *(uint16_u *)v14 = v19;
                    *(uint16_u *)(v14 + 2) = v18;
                    *(uint16_u *)(v14 + 4) = v17;
                    *(uint16_u *)(v14 + 6) = v20;
                    v21 = v15 + (uint64_t)v19 * 12;
                    v22 = (void *)(v14 + 20);
                    *(uint64_u *)v22 = *(uint64_u *)v21;
                    v23 = (void *)(v14 + 28);
                    *(uint32_u *)v23 = *(uint32_u *)(v21 + 8);
                    v24 = v15 + (uint64_t)v18 * 12;
                    v25 = (void *)(v14 + 32);
                    *(uint64_u *)v25 = *(uint64_u *)v24;
                    v26 = (void *)(v14 + 40);
                    *(uint32_u *)v26 = *(uint32_u *)(v24 + 8);
                    v27 = v15 + (uint64_t)v17 * 12;
                    v28 = (void *)(v14 + 44);
                    *(uint64_u *)v28 = *(uint64_u *)v27;
                    v29 = (void *)(v14 + 52);
                    *(uint32_u *)v29 = *(uint32_u *)(v27 + 8);
                    v30 = (*(float_u *)v26 + *(float_u *)v23 + *(float_u *)v29) * 0.33333334f;
                    v31 = (*(float_u *)(v14 + 36) + *(float_u *)(v14 + 24) + *(float_u *)(v14 + 48)) * 0.33333334f;
                    *(float_u *)(v14 + 8) = (*(float_u *)v25 + *(float_u *)v22 + *(float_u *)v28) * 0.33333334f;
                    *(float_u *)(v14 + 12) = v31;
                    *(float_u *)(v14 + 16) = v30;
                    v7 = *(uint32_u *)&local_70[4];
                    v8 = (void *)local_78;
                }
                v32 = v10 + 1;
                v9 = v9 + 8;
                v10 = v32;
            } while (v10 < (int32_t)a2->f0x18_32);
        }
        sub_1408f8ce0(a2, &local_78);
        *(uint64_u *)local_70 = 0;
        v33 = local_78;
    } else {
        *(uint32_u *)shadow_1 = 32;
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, shadow_1, 4) /* likely */;
        } else {
            v34 = (uint64_t)&shadow_1[3];
            v35 = 3;
            do {
                VCALL(a1, 1)(a1, v34, 1) /* likely */;
                v36 = v35 - 1;
                v34 = v34 - 1;
                v35 = v36;
            } while (v35 > -1);
        }
        if (a1->f0x1c_32 != 0 || (int32_t)a1->f0x8_32 < *(int32_u *)&g_1422b5170 || (int32_t)a1->f0x10_32 < *(int32_u *)&g_1422b5178) {
            sub_1408f3850(a1, &local_68);
        } else {
            VCALL(a1, 6)(a1, (int64_t)*(int32_u *)local_60 << 5, (int64_t)*(int32_u *)&local_60[4] << 5) /* likely */;
            if (a1->f0x18_32 != 0) {
                if (a1->f0x50_32 == 0) {
                    VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
                } else {
                    v37 = (uint64_t)&shadow_0[3];
                    v38 = 3;
                    do {
                        VCALL(a1, 1)(a1, v37, 1) /* likely */;
                        v39 = v38 - 1;
                        v37 = v37 - 1;
                        v38 = v39;
                    } while (v38 > -1);
                }
                *(uint32_u *)local_60 = 0;
                v40 = *(uint32_u *)&local_60[4];
                v41 = *(uint32_u *)shadow_0;
                v42 = local_68;
                if (v40 == (uint32_t)v41) {
                    v43 = 0;
                    v44 = (uint32_t)v41;
                    v45 = v40;
                } else {
                    *(uint32_u *)&local_60[4] = v41;
                    if (v42 != 0 || v41 >= 1) {
                        v42 = sub_140324c10(v42, (uint32_t)(v41 << 5), 8) /* likely */;
                        local_68 = v42;
                        v43 = *(uint32_u *)local_60;
                        v44 = *(uint32_u *)shadow_0;
                        v45 = *(uint32_u *)&local_60[4];
                    } else {
                        v43 = 0;
                        v44 = (uint32_t)v41;
                        v45 = (uint32_t)v41;
                    }
                }
                v46 = v43 + v44;
                *(uint32_u *)local_60 = v46;
                if ((int32_t)v46 > (int32_t)v45) {
                    v47 = (uint32_t)sub_1402d7bd0(v46, v45, 32);
                    *(uint32_u *)&local_60[4] = v47;
                    v42 = local_68;
                    if (v42 != 0 || v47 >= 1) {
                        v42 = sub_140324c10(v42, (uint32_t)(v47 << 5), 8) /* likely */;
                        local_68 = v42;
                    }
                    v44 = *(uint32_u *)shadow_0;
                }
                VCALL(a1, 1)(a1, v42, *(uint32_u *)shadow_1 * (uint32_t)v44) /* likely */;
            }
        }
        sub_1407b3170(&local_58, a1, 8);
        sub_1406d56d0(a1, (void *)a2 + 64);
        local_88 = 0;
        *(uint32_u *)local_80 = 0;
        *(uint32_u *)&local_80[4] = 0;
        if (*(int32_u *)local_50 >= 1) {
            v48 = 0;
            v49 = NULL;
            v50 = 0;
            v51 = 0;
            do {
                v52 = (void *)local_58;
                v53 = *(uint32_u *)local_80;
                v54 = v53 + 1;
                *(uint32_u *)local_80 = v54;
                if (v54 > (int32_t)v48) {
                    v48 = sub_1402d7bd0((uint32_t)v54, (uint32_t)v48, 56);
                    *(uint32_u *)&local_80[4] = v48;
                    v49 = (void *)local_88;
                    if (v49 != NULL || (int32_t)v48 >= 1) {
                        v49 = (void *)sub_140324c10(v49, (uint32_t)v48 * 56, 8) /* likely */;
                        local_88 = (uint64_t)v49;
                        v48 = *(uint32_u *)&local_80[4];
                    }
                }
                v55 = (int64_t)v53 * 56 + (uint64_t)v49;
                if (v55 != 0) {
                    v56 = (void *)a2->f0x40_64;
                    v57 = v50 + (uint64_t)v52;
                    v58 = *(uint16_u *)(v57 + 4);
                    v59 = *(uint16_u *)(v57 + 2);
                    v60 = *(uint16_u *)v57;
                    v61 = *(uint16_u *)(v57 + 6);
                    *(uint16_u *)v55 = v60;
                    *(uint16_u *)(v55 + 2) = v59;
                    *(uint16_u *)(v55 + 4) = v58;
                    *(uint16_u *)(v55 + 6) = v61;
                    v62 = v56 + (uint64_t)v60 * 12;
                    v63 = (void *)(v55 + 20);
                    *(uint64_u *)v63 = *(uint64_u *)v62;
                    v64 = (void *)(v55 + 28);
                    *(uint32_u *)v64 = *(uint32_u *)(v62 + 8);
                    v65 = v56 + (uint64_t)v59 * 12;
                    v66 = (void *)(v55 + 32);
                    *(uint64_u *)v66 = *(uint64_u *)v65;
                    v67 = (void *)(v55 + 40);
                    *(uint32_u *)v67 = *(uint32_u *)(v65 + 8);
                    v68 = v56 + (uint64_t)v58 * 12;
                    v69 = (void *)(v55 + 44);
                    *(uint64_u *)v69 = *(uint64_u *)v68;
                    v70 = (void *)(v55 + 52);
                    *(uint32_u *)v70 = *(uint32_u *)(v68 + 8);
                    v71 = (*(float_u *)v67 + *(float_u *)v64 + *(float_u *)v70) * 0.33333334f;
                    v72 = (*(float_u *)(v55 + 36) + *(float_u *)(v55 + 24) + *(float_u *)(v55 + 48)) * 0.33333334f;
                    *(float_u *)(v55 + 8) = (*(float_u *)v66 + *(float_u *)v63 + *(float_u *)v69) * 0.33333334f;
                    *(float_u *)(v55 + 12) = v72;
                    *(float_u *)(v55 + 16) = v71;
                    v48 = *(uint32_u *)&local_80[4];
                    v49 = (void *)local_88;
                }
                v73 = v51 + 1;
                v50 = v50 + 8;
                v51 = v73;
            } while (v51 < *(int32_u *)local_50);
        }
        sub_1408f8ce0(a2, &local_88);
        *(uint64_u *)local_80 = 0;
        v33 = local_88;
    }
    if (v33 != 0) {
        sub_140324820(v33) /* likely */;
    }
L_b68:
    *(uint64_u *)local_50 = 0;
    v74 = local_58;
    if (v74 != 0) {
        sub_140324820(v74) /* likely */;
        local_58 = 0;
    }
    *(uint64_u *)local_60 = 0;
    v75 = local_68;
    if (v75 != 0) {
        sub_140324820(v75) /* likely */;
    }
    return a1;
}
