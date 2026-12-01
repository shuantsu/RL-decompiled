/* sub_1407da240 @ 0x1407da240
 * 2266 bytes, 97 blocks, 590 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407da3fb sub_1407d9e00
 *   0x1407da418 sub_1407d9e00
 *   0x1407da445 sub_1407c2130
 *   0x1407da4e3 sub_1402d7bd0
 *   0x1407da502 sub_140324c10
 *   0x1407da54d sub_1402d7bd0
 *   0x1407da56c sub_140324c10
 *   0x1407da5b3 sub_1402d7bd0
 *   0x1407da5d2 sub_140324c10
 *   0x1407da60e sub_1402d7bd0
 *   0x1407da62d sub_140324c10
 *   0x1407da88b sub_140324c10
 *   0x1407da8ab memcpy (import)
 *   0x1407da8dd sub_140324c10
 *   0x1407da916 sub_140324c10
 *   0x1407da936 memcpy (import)
 *   0x1407da963 sub_140324c10
 *   0x1407da97f sub_140324820
 *   0x1407da994 sub_140324820
 *   0x1407da9cd sub_140324820
 *   0x1407da9e2 sub_140324820
 *   0x1407daa60 sub_1407ec0e0
 *   0x1407daa70 sub_1407a6370
 *   0x1407daa83 sub_1407a6370
 *   0x1407daa9a sub_1407da240
 *   0x1407daab2 sub_1407da240
 *   0x1407daadf sub_140324820
 *   0x1407daaed sub_140324820
 * structure: 49 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422dbfc8 g_1422dbfc8 read 4
 * interface:
 *   signature: i32@rax sub_1407da240(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407da240_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407da240_32 * */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407da240_0) == 28, "");

struct s_1407da240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407da240_32) == 104, "");

struct s_1407da240_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407da240_33) == 8, "");

struct s_1407da240_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407c2130_0 * */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[132];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407da240_34) == 164, "");

struct s_1407c2130_0; /* likely: accessed elsewhere (types.h) */

struct s_1407da240_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407da240_35) == 12, "");

struct s_1407da240_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407da240_36) == 104, "");

// 0x1407da240 sub_1407da240 (2266 bytes)
// likely: the result (heuristic)
int32_t sub_1407da240(struct s_1407da240_0 *a1)
{
    struct s_1407da240_32 *v1;
    int32_t v2, v8, v10, v18, v23, v24, v40, v43, v47, v49, v51, v77, v78, v79, v84, v85, v86, v90, v91;
    uint64_t v3, v4, v7, v9, v14, v15, v16, v19, v20, v26, v27, v28, v29, v30, v36, v41, v45, v48, v50,
        v56, v57, v59, v60, v61, v62, v68, v69, v71, v72, v73, v74, v80, v81, v82, v83, v88, v89;
    uint32_t v5, v37, v38, v39;
    struct s_1407da240_33 *v6;
    void *v11, *v13, *v21, *v25, *v33, *v35, *v55, *v67;
    uint16_t v12, v22, v42, v44;
    struct s_1407da240_34 *v17;
    struct s_1407da240_35 *v31;
    int64_t v32, v34;
    bool v46, v53, v65;
    struct s_1407da240_36 *v52;
    float v54, v58, v63, v64, v66, v70, v75, v76;
    uint128_t v87;
    uint32_t local_178;
    uint32_t local_174;
    uint64_t local_170;
    uint8_t local_168[8];
    uint64_t local_160;
    uint8_t local_158[8];
    uint32_t local_150;
    uint64_t local_148;
    uint32_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_120[8];
    uint64_t local_118;
    uint8_t local_110[8];
    uint32_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint8_t local_88[8];
    uint8_t local_78[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint16_t shadow_1; // in the caller's frame: entry sp + 16
    uint16_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    shadow_3 = 0xffffffff;
    local_170 = 0;
    *(uint64_u *)local_168 = 0;
    local_160 = 0;
    *(uint64_u *)local_158 = 0;
    v1 = (struct s_1407da240_32 *)a1->f0x0_64;
    local_f8 = (uint64_t)v1;
    local_150 = 0;
    v2 = a1->f0x18_32;
    if (v2 < 1) {
        v3 = 0;
        v4 = 0;
        v5 = 1;
    } else {
        local_130 = 0;
        v6 = (void *)a1 + 16;
        local_100 = (uint64_t)v6;
        v7 = 0;
        v8 = v2;
        v9 = 0;
        v10 = 0xffffffff;
        do {
            v11 = (void *)v6->f0x0_64;
            v12 = *(uint16_u *)(v11 + (v7 << 1));
            shadow_2 = v12;
            v13 = (void *)v1->f0x60_64;
            v14 = (uint64_t)*(uint16_u *)(v11 + ((int64_t)(int32_t)(v7 != 0 ? (uint32_t)v9 : (uint32_t)v8) << 1) - 2) * 56 + (uint64_t)v13;
            local_98 = *(uint64_u *)v14;
            local_90 = *(uint32_u *)(v14 + 8);
            v15 = (uint64_t)*(uint16_u *)(v11 + ((int64_t)((int32_t)(v9 + 1) % v8) << 1)) * 56 + (uint64_t)v13;
            local_a8 = *(uint64_u *)v15;
            local_a0 = *(uint32_u *)(v15 + 8);
            v16 = (uint64_t)v12 * 56 + (uint64_t)v13;
            local_e8 = *(uint64_u *)v16;
            local_e0 = *(uint32_u *)(v16 + 8);
            local_138 = 0;
            local_f0 = 0;
            v17 = (struct s_1407da240_34 *)shadow_0;
            if (v8 < 1) {
                v18 = v8;
                goto continue_b82;
            }
            v19 = 0;
            v20 = 0;
            do {
                if (v19 == v7) goto continue_b81;
                v21 = (void *)v6->f0x0_64;
                v22 = *(uint16_u *)(v21 + (v19 << 1));
                v23 = (int32_t)(v20 + 1) % v8;
                v24 = v19 != 0 ? (uint32_t)v20 : (uint32_t)v8;
                if ((uint32_t)v23 != (uint32_t)v9 && (uint32_t)(v24 - 1) != (uint32_t)v20) {
                    v25 = (void *)v1->f0x60_64;
                    v26 = (uint64_t)*(uint16_u *)(v21 + ((int64_t)v24 << 1) - 2) * 56 + (uint64_t)v25;
                    local_b8 = *(uint64_u *)v26;
                    local_b0 = *(uint32_u *)(v26 + 8);
                    v27 = (uint64_t)*(uint16_u *)(v21 + ((int64_t)v23 << 1)) * 56 + (uint64_t)v25;
                    local_c8 = *(uint64_u *)v27;
                    local_c0 = *(uint32_u *)(v27 + 8);
                    v28 = (uint64_t)v22 * 56 + (uint64_t)v25;
                    local_d8 = *(uint64_u *)v28;
                    local_d0 = *(uint32_u *)(v28 + 8);
                    sub_1407d9e00(&local_e8, &local_b8, &local_d8, &local_c8, /*out rax*/ &v29);
                    if ((uint32_t)v29 == 0) {
                        v17 = (struct s_1407da240_34 *)shadow_0;
                        v7 = local_130;
                    } else {
                        sub_1407d9e00(&local_d8, &local_98, &local_e8, &local_a8, /*out rax*/ &v30);
                        v17 = (struct s_1407da240_34 *)shadow_0;
                        if ((uint32_t)v30 != 0) {
                            if ((uint32_t)sub_1407c2130(v17->f0x0_64, shadow_2, v22, v6, 1) != 0) {
                                v17 = (struct s_1407da240_34 *)shadow_0;
                            } else {
                                local_118 = 0;
                                *(uint32_u *)local_110 = 0;
                                *(uint32_u *)&local_110[4] = 0;
                                local_128 = 0;
                                *(uint64_u *)local_120 = 0;
                                local_174 = 1;
                                local_108 = 0;
                                local_148 = 0;
                                v31 = (struct s_1407da240_35 *)local_100;
                                if ((int32_t)v31->f0x8_32 < 1) {
                                    v32 = 0;
                                    v33 = NULL;
                                    v34 = 0;
                                    v35 = NULL;
                                } else {
                                    v36 = 0;
                                    v37 = 1;
                                    v32 = 0;
                                    v38 = 0;
                                    v33 = NULL;
                                    v34 = 0;
                                    v39 = 0;
                                    v35 = NULL;
                                    do {
                                        shadow_1 = *(uint16_u *)(v31->f0x0_64 + (v36 << 1));
                                        if (v36 == local_130 || v36 == local_f0) {
                                            local_178 = v32;
                                            v40 = (uint32_t)v32 + 1;
                                            *(uint32_u *)local_110 = v40;
                                            if (v40 > (int32_t)v38) {
                                                v41 = sub_1402d7bd0((uint32_t)v40, v38, 2);
                                                v38 = v41;
                                                *(uint32_u *)&local_110[4] = v41;
                                                if (v33 != NULL || (int32_t)v41 >= 1) {
                                                    v33 = (void *)sub_140324c10(v33, (uint32_t)(v41 << 1), 8) /* likely */;
                                                    local_118 = (uint64_t)v33;
                                                }
                                            }
                                            v42 = shadow_1;
                                            *(uint16_u *)(v33 + ((int64_t)(int32_t)local_178 << 1)) = v42;
                                            local_178 = v34;
                                            v43 = (uint32_t)v34 + 1;
                                            *(uint32_u *)local_120 = v43;
                                            if (v43 <= (int32_t)v39) {
                                                v44 = v42;
                                            } else {
                                                v45 = sub_1402d7bd0((uint32_t)v43, v39, 2);
                                                *(uint32_u *)&local_120[4] = v45;
                                                if (v35 != NULL || (int32_t)v45 >= 1) {
                                                    v35 = (void *)sub_140324c10(v35, (uint32_t)(v45 << 1), 8) /* likely */;
                                                    local_128 = (uint64_t)v35;
                                                }
                                                v44 = shadow_1;
                                                v39 = v45;
                                            }
                                            *(uint16_u *)(v35 + ((int64_t)(int32_t)local_178 << 1)) = v44;
                                            v46 = local_174 == 0;
                                            local_174 = v46;
                                            v36 = local_148;
                                            v37 = v46;
                                            v32 = (uint32_t)v40;
                                            v34 = (uint32_t)v43;
                                        } else if (v37 == 0) {
                                            local_178 = v34;
                                            v47 = (uint32_t)v34 + 1;
                                            *(uint32_u *)local_120 = v47;
                                            if (v47 > (int32_t)v39) {
                                                v48 = sub_1402d7bd0((uint32_t)v47, v39, 2);
                                                *(uint32_u *)&local_120[4] = v48;
                                                if (v35 != NULL || (int32_t)v48 >= 1) {
                                                    v35 = (void *)sub_140324c10(v35, (uint32_t)(v48 << 1), 8) /* likely */;
                                                    local_128 = (uint64_t)v35;
                                                }
                                                v36 = local_148;
                                                v37 = local_174;
                                                v39 = v48;
                                            }
                                            *(uint16_u *)(v35 + ((int64_t)(int32_t)local_178 << 1)) = shadow_1;
                                            v34 = (uint32_t)v47;
                                        } else {
                                            local_178 = v32;
                                            v49 = (uint32_t)v32 + 1;
                                            *(uint32_u *)local_110 = v49;
                                            if (v49 > (int32_t)v38) {
                                                v50 = sub_1402d7bd0((uint32_t)v49, v38, 2);
                                                *(uint32_u *)&local_110[4] = v50;
                                                if (v33 != NULL || (int32_t)v50 >= 1) {
                                                    v33 = (void *)sub_140324c10(v33, (uint32_t)(v50 << 1), 8) /* likely */;
                                                    local_118 = (uint64_t)v33;
                                                }
                                                v36 = local_148;
                                                v37 = local_174;
                                                v38 = v50;
                                            }
                                            *(uint16_u *)(v33 + ((int64_t)(int32_t)local_178 << 1)) = shadow_1;
                                            v32 = (uint32_t)v49;
                                        }
                                        v51 = local_108 + 1;
                                        local_108 = v51;
                                        v36 = v36 + 1;
                                        local_148 = v36;
                                        v31 = (struct s_1407da240_35 *)local_100;
                                    } while (v51 < (int32_t)v31->f0x8_32);
                                }
                                if ((int32_t)v32 >= 3) {
                                    v52 = (struct s_1407da240_36 *)local_f8;
                                    v53 = (int32_t)v32 < 1;
                                    if (v53) {
                                        v54 = 0.0f;
                                    } else {
                                        v55 = (void *)v52->f0x60_64;
                                        v56 = 1;
                                        v57 = 0;
                                        v58 = 0.0f;
                                        v59 = (uint32_t)v32;
                                        do {
                                            v60 = *(uint64_u *)(v55 + (uint64_t)*(uint16_u *)(v33 + ((int64_t)(int32_t)(v57 != 0 ? (uint32_t)(v56 - 2) : (uint32_t)(v32 - 1)) << 1)) * 56);
                                            v61 = *(uint64_u *)(v55 + (uint64_t)*(uint16_u *)(v33 + (v57 << 1)) * 56);
                                            v62 = *(uint64_u *)(v55 + (uint64_t)*(uint16_u *)(v33 + ((int64_t)((int32_t)v56 % (int32_t)v32) << 1)) * 56);
                                            *(uint64_u *)local_88 = v60;
                                            v63 = (as_f32((uint32_t)(v62 >> 32)) - as_f32((uint32_t)(v60 >> 32))) * (as_f32((uint32_t)v61) - *(float_u *)local_88);
                                            local_148 = v62;
                                            v64 = as_f32((uint32_t)v62) - *(float_u *)local_88;
                                            local_148 = v61;
                                            v54 = v58 + (v63 - v64 * (as_f32((uint32_t)(v61 >> 32)) - as_f32((uint32_t)(v60 >> 32))));
                                            v56 = (uint32_t)v56 + 1;
                                            v57 = v57 + 1;
                                            v58 = v54;
                                            v59 = v59 - 1;
                                        } while (v59 != 0);
                                    }
                                    if (v54 > 0.0f) {
                                        if ((int32_t)v34 >= 3) {
                                            v65 = (int32_t)v34 < 1;
                                            if (v65) {
                                                v66 = 0.0f;
                                            } else {
                                                v67 = (void *)v52->f0x60_64;
                                                v68 = 1;
                                                v69 = 0;
                                                v70 = 0.0f;
                                                v71 = (uint32_t)v34;
                                                do {
                                                    v72 = *(uint64_u *)(v67 + (uint64_t)*(uint16_u *)(v35 + ((int64_t)(int32_t)(v69 != 0 ? (uint32_t)(v68 - 2) : (uint32_t)(v34 - 1)) << 1)) * 56);
                                                    v73 = *(uint64_u *)(v67 + (uint64_t)*(uint16_u *)(v35 + (v69 << 1)) * 56);
                                                    v74 = *(uint64_u *)(v67 + (uint64_t)*(uint16_u *)(v35 + ((int64_t)((int32_t)v68 % (int32_t)v34) << 1)) * 56);
                                                    *(uint64_u *)local_78 = v72;
                                                    v75 = (as_f32((uint32_t)(v74 >> 32)) - as_f32((uint32_t)(v72 >> 32))) * (as_f32((uint32_t)v73) - *(float_u *)local_78);
                                                    local_148 = v74;
                                                    v76 = as_f32((uint32_t)v74) - *(float_u *)local_78;
                                                    local_148 = v73;
                                                    v66 = v70 + (v75 - v76 * (as_f32((uint32_t)(v73 >> 32)) - as_f32((uint32_t)(v72 >> 32))));
                                                    v68 = (uint32_t)v68 + 1;
                                                    v69 = v69 + 1;
                                                    v70 = v66;
                                                    v71 = v71 - 1;
                                                } while (v71 != 0);
                                            }
                                            if (v66 > 0.0f) {
                                                v77 = (uint32_t)v34 - (uint32_t)v32;
                                                v78 = v77 < 0 ? (uint32_t)v32 - (uint32_t)v34 : (uint32_t)v77;
                                                v79 = shadow_3;
                                                if (v79 < 0 || v79 > v78) {
                                                    shadow_3 = v78;
                                                    *(uint32_u *)local_168 = 0;
                                                    if (v53) {
                                                        if (*(uint32_u *)&local_168[4] == 0) {
                                                            v10 = v78;
                                                        } else {
                                                            *(uint32_u *)&local_168[4] = 0;
                                                            v80 = local_170;
                                                            if (v80 == 0) {
                                                                v10 = v78;
                                                            } else {
                                                                local_170 = sub_140324c10(v80, 0, 8) /* likely */;
                                                                v10 = shadow_3;
                                                            }
                                                        }
                                                    } else {
                                                        if (*(uint32_u *)&local_168[4] == (uint32_t)v32) {
                                                            v81 = local_170;
                                                        } else {
                                                            *(uint32_u *)&local_168[4] = v32;
                                                            v81 = sub_140324c10(local_170, (uint32_t)(v32 << 1), 8) /* likely */;
                                                            local_170 = v81;
                                                        }
                                                        memcpy(v81, v33, (int64_t)(int32_t)v32 << 1) /* likely */;
                                                        *(uint32_u *)local_168 = v32;
                                                        v10 = shadow_3;
                                                    }
                                                    *(uint32_u *)local_158 = 0;
                                                    if (v65) {
                                                        if (*(uint32_u *)&local_158[4] != 0) {
                                                            *(uint32_u *)&local_158[4] = 0;
                                                            v82 = local_160;
                                                            if (v82 == 0) {
                                                                v10 = shadow_3;
                                                            } else {
                                                                local_160 = sub_140324c10(v82, 0, 8) /* likely */;
                                                                v10 = shadow_3;
                                                            }
                                                        }
                                                    } else {
                                                        if (*(uint32_u *)&local_158[4] == (uint32_t)v34) {
                                                            v83 = local_160;
                                                        } else {
                                                            *(uint32_u *)&local_158[4] = v34;
                                                            v83 = sub_140324c10(local_160, (uint32_t)(v34 << 1), 8) /* likely */;
                                                            local_160 = v83;
                                                        }
                                                        memcpy(v83, v35, (int64_t)(int32_t)v34 << 1) /* likely */;
                                                        *(uint32_u *)local_158 = v34;
                                                        v10 = shadow_3;
                                                    }
                                                } else {
                                                    v10 = v79;
                                                }
                                                *(uint64_u *)local_120 = 0;
                                                if (v35 != NULL) {
                                                    sub_140324820(v35) /* likely */;
                                                    local_128 = 0;
                                                }
                                                *(uint64_u *)local_110 = 0;
                                                if (v33 != NULL) {
                                                    sub_140324820(v33) /* likely */;
                                                    local_118 = 0;
                                                }
                                                v20 = local_138;
                                                v19 = local_f0;
                                                v17 = (struct s_1407da240_34 *)shadow_0;
                                                v7 = local_130;
                                                v6 = (struct s_1407da240_33 *)local_100;
                                                v9 = local_150;
                                                v1 = (struct s_1407da240_32 *)local_f8;
                                                goto continue_b81;
                                            }
                                        }
                                    }
                                }
                                *(uint64_u *)local_120 = 0;
                                if (v35 != NULL) {
                                    sub_140324820(v35) /* likely */;
                                    local_128 = 0;
                                }
                                *(uint64_u *)local_110 = 0;
                                if (v33 != NULL) {
                                    sub_140324820(v33) /* likely */;
                                    local_118 = 0;
                                }
                                v20 = local_138;
                                v19 = local_f0;
                                v6 = (struct s_1407da240_33 *)local_100;
                                v9 = local_150;
                                v1 = (struct s_1407da240_32 *)local_f8;
                                v17 = (struct s_1407da240_34 *)shadow_0;
                            }
                        }
                        v7 = local_130;
                    }
                }
                v10 = shadow_3;
            continue_b81:
                v84 = (uint32_t)v20 + 1;
                local_138 = v84;
                v19 = v19 + 1;
                local_f0 = v19;
                v85 = v17->f0x18_32;
                v20 = (uint32_t)v84;
                v8 = v85;
            } while (v84 < v8);
            v18 = v85;
        continue_b82:
            v86 = (uint32_t)v9 + 1;
            local_150 = v86;
            v7 = v7 + 1;
            local_130 = v7;
            v8 = v18;
            v9 = (uint32_t)v86;
        } while (v86 < v8);
        if (v10 < 0) {
            v3 = local_160;
            v4 = local_170;
            v5 = 1;
        } else {
            v87 = v17->f0xa0_32;
            sub_1407ec0e0(v1, v17);
            v88 = sub_1407a6370(v1, &local_170, v87);
            v89 = sub_1407a6370(v1, &local_160, v87);
            v90 = *(uint32_u *)&g_1422dbfc8;
            if (*(int32_u *)local_168 <= v90) {
                v91 = v90;
            } else {
                if ((uint32_t)sub_1407da240(v88) /* likely */ == 0) {
                    v3 = local_160;
                    v4 = local_170;
                    v5 = 0;
                    goto L_b92;
                }
                v91 = *(uint32_u *)&g_1422dbfc8;
            }
            if (*(int32_u *)local_158 <= v91) {
                v3 = local_160;
                v4 = local_170;
                v5 = 1;
            } else if ((uint32_t)sub_1407da240(v89) /* likely */ != 0) {
                v3 = local_160;
                v4 = local_170;
                v5 = 1;
            } else {
                v3 = local_160;
                v4 = local_170;
                v5 = 0;
            }
        }
    }
L_b92:
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return v5;
}
