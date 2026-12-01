/* sub_140b74d60 @ 0x140b74d60
 * 1293 bytes, 65 blocks, 319 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b74d9d sub_140b85650
 *   0x140b74dc2 sub_140b85650
 *   0x140b74e12 sub_1402d7bd0
 *   0x140b74e31 sub_140324c10
 *   0x140b74eda sub_140324c10
 *   0x140b74f1d memset (import)
 *   0x140b74f85 sub_140324c10
 *   0x140b74ff7 sub_140b71c00
 *   0x140b75171 sub_140b72d00
 *   0x140b75216 sub_140324820
 *   0x140b7524b sub_140324820
 * structure: 34 ifs, 0 switches, 11 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140b74d60(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b74d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* pointer */
    uint32_t f0x290_32;
    uint8_t _pad_0x294[68];
    uint64_t f0x2d8_64; /* pointer */
    uint32_t f0x2e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b74d60_0) == 740, "");

struct s_140b74d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b74d60_32) == 108, "");

struct s_140b74d60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b74d60_33) == 104, "");

// 0x140b74d60 sub_140b74d60 (1293 bytes)
// likely: that there is no result (heuristic)
void sub_140b74d60(struct s_140b74d60_0 *a1, int32_t a2, int32_t a3, int32_t a4, uint32_t a5)
{
    int32_t v1, v4, v8, v9, v14, v16, v17, v20, v21, v23, v24, v26, v29, v33, v36, v41, v44, v49, v51,
        v52, v62, v70;
    uint32_t v2, v3, v5, v6, v7, v10, v25, v28, v34, v37, v40, v46, v57, v59, v60, v61;
    uint64_t v11, v12, v19, v22, v27, v30, v31, v32, v35, v39, v43, v48, v53, v54, v55, v58, v63, v64,
        v65, v66, v67, v68, v69;
    void *v13, *v15, *v18, *v38, *v42, *v47;
    uint8_t v45, v50;
    struct s_140b74d60_32 *v56;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = a2;
    v1 = a2;
    v2 = a4 - a2 + 1;
    local_94 = v2;
    v3 = (uint32_t)sub_140b85650(v2);
    shadow_3 = v3;
    v4 = a5;
    v5 = v4 - a3 + 1;
    local_90 = v5;
    v6 = (uint32_t)sub_140b85650(v5);
    shadow_0 = v6;
    if (a1->f0x2e0_32 == 0) {
        v7 = v6;
        v8 = v3;
        v9 = v5;
    } else {
        v10 = 0;
        v8 = v3;
        do {
            v11 = (int64_t)(int32_t)v10 * 72;
            v12 = a1->f0x2d8_64 + v11;
            v13 = (void *)(v12 + 16);
            if (*(uint32_u *)v13 == 0) {
                v14 = shadow_0 * v8;
                *(uint32_u *)v13 = v14;
                v15 = (void *)(v12 + 20);
                v16 = *(uint32_u *)v15;
                if (v14 > v16) {
                    v17 = (uint32_t)sub_1402d7bd0((uint32_t)v14, (uint32_t)v16, 1);
                    *(uint32_u *)v15 = v17;
                    v18 = (void *)(v12 + 8);
                    v19 = *(uint64_u *)v18;
                    if (v19 != 0 || v17 >= 1) {
                        *(uint64_u *)v18 = sub_140324c10(v19, (uint32_t)v17, 8) /* likely */;
                    }
                    v8 = shadow_3;
                }
            }
            if (a3 > v4) goto continue_b14;
            v20 = a3;
            do {
                if (a2 > a4) goto continue_b13;
                v21 = v1;
                do {
                    v22 = a1->f0x2d8_64 + v11;
                    *(uint8_t *)((int32_t)(v20 * *(uint32_u *)(v22 + 24) + v21) + *(uint64_u *)(v22 + 8)) = 0;
                    v23 = v21 + 1;
                    v21 = v23;
                } while (v21 <= a4);
            continue_b13:
                v24 = v20 + 1;
                v20 = v24;
            } while (v20 <= v4);
        continue_b14:
            v25 = v10 + 1;
            v10 = v25;
        } while (v10 < a1->f0x2e0_32);
        v7 = shadow_0;
        v9 = local_90;
    }
    v26 = v7 * v8;
    shadow_0 = v26;
    local_70 = 0;
    local_68 = v26;
    local_64 = v26;
    if (v26 < 1) {
        v27 = 0;
    } else {
        v27 = sub_140324c10(0, (uint32_t)v26, 8) /* likely */;
        local_70 = v27;
        v8 = shadow_3;
    }
    if ((int32_t)shadow_2 > v4) {
        v28 = v26;
        v29 = v4;
    } else {
        v30 = (int32_t)local_94;
        v31 = v27;
        v32 = v9;
        do {
            if (a2 <= a4) {
                memset(v31, 255, v30) /* likely */;
            }
            v31 = v31 + v8;
            v32 = v32 - 1;
        } while (v32 != 0);
        v28 = shadow_0;
        v29 = a5;
    }
    v33 = a1->f0x290_32 - 1;
    local_98 = v33;
    if (v33 >= 0) {
        local_88 = (int64_t)v33 * 56;
        v34 = v33;
        do {
            local_80 = 0;
            *(uint32_u *)local_78 = v28;
            *(uint32_u *)&local_78[4] = v28;
            if ((int32_t)v28 < 1) {
                v35 = 0;
            } else {
                v35 = sub_140324c10(0, v28, 8) /* likely */;
                local_80 = v35;
                v34 = local_98;
            }
            v36 = shadow_2;
            if (v36 > v29) {
                v37 = v36;
            } else {
                v38 = (void *)local_70;
                v39 = (uint64_t)v38;
                v40 = v36;
                v41 = a5;
                do {
                    if (v1 > a4) goto continue_b44;
                    if (v34 == 0) {
                        v42 = v38;
                        v43 = (int32_t)local_94;
                        do {
                            v44 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)v42)));
                            if (v44 > -1) {
                                v45 = v44 < 255 ? v44 : 255;
                            } else {
                                v45 = 0;
                            }
                            *(uint8_t *)(v42 + (v35 - v39)) = v45;
                            *(uint8_t *)v42 = *(uint8_t *)v42 - v45;
                            v42 = v42 + 1;
                            v43 = v43 - 1;
                        } while (v43 != 0);
                    } else {
                        v46 = v1;
                        v47 = v38;
                        do {
                            v48 = sub_140b71c00(a1, a1->f0x288_64 + 24 + (uint64_t)v34 * 56, v46, v40);
                            v49 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)v48)) / 255.0f * as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)v47)));
                            if (v49 > -1) {
                                v50 = v49 < 255 ? v49 : 255;
                            } else {
                                v50 = 0;
                            }
                            *(uint8_t *)(v47 + (v35 - v39)) = v50;
                            *(uint8_t *)v47 = *(uint8_t *)v47 - v50;
                            v51 = v46 + 1;
                            v46 = v51;
                            v47 = v47 + 1;
                        } while ((int32_t)v46 <= a4);
                        v1 = shadow_1;
                    }
                    v41 = a5;
                    v39 = local_70;
                continue_b44:
                    v52 = v40 + 1;
                    v34 = local_98;
                    v38 = v38 + (int32_t)shadow_3;
                    v35 = local_80;
                    v40 = v52;
                } while ((int32_t)v40 <= v41);
                v37 = shadow_2;
                v29 = a5;
            }
            v53 = a1->f0x288_64;
            v54 = local_88;
            v55 = v54 + v53;
            v56 = *(ptr_u *)(v55 + 16);
            if (v56 != NULL) {
                if ((*(uint8_t *)(v55 + 28) & 4) == 0) {
                    if (v56->f0x68_32 != 0) {
                        v57 = shadow_1;
                        v58 = v54;
                        v59 = 0;
                        do {
                            v60 = *(uint32_u *)(v58 + v53 + 28);
                            sub_140b72d00((int64_t)(int32_t)v59 * 88 + *(uint64_u *)(*(uint64_u *)(v58 + a1->f0x288_64 + 16) + 96), &local_80, v60 & 1, v54 + 32 + v53, (v60 >> 1) & 1, v54 + 36 + v53, a1, v56, v57, v37, a4, a5);
                            v61 = v59 + 1;
                            v58 = local_88;
                            v59 = v61;
                            v37 = shadow_2;
                        } while (v59 < v56->f0x68_32);
                        v29 = a5;
                    }
                }
            }
            v27 = local_70;
            v62 = shadow_1;
            v63 = local_80;
            if ((int32_t)shadow_2 <= v29) {
                v64 = (int32_t)shadow_3;
                v65 = (int32_t)local_94;
                v66 = v27;
                v67 = (int32_t)local_90;
                do {
                    if (v62 > a4) goto continue_b57;
                    v68 = v66;
                    v69 = v65;
                    do {
                        *(uint8_t *)v68 = *(uint8_t *)v68 + *(uint8_t *)(v63 - v27 + v68);
                        v68 = v68 + 1;
                        v69 = v69 - 1;
                    } while (v69 != 0);
                continue_b57:
                    v66 = v66 + v64;
                    v67 = v67 - 1;
                } while (v67 != 0);
                v29 = a5;
            }
            *(uint64_u *)local_78 = 0;
            if (v63 != 0) {
                sub_140324820(v63) /* likely */;
                local_80 = 0;
            }
            v70 = local_98 - 1;
            local_98 = v70;
            local_88 = local_88 - 56;
            v28 = shadow_0;
            v34 = v70;
            v1 = v62;
        } while ((int32_t)v34 > -1);
    }
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
    }
    return;
}
