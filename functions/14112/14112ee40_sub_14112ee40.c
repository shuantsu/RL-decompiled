/* sub_14112ee40 @ 0x14112ee40
 * 1482 bytes, 64 blocks, 390 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14112eee7 sub_141130c40
 *   0x14112efa9 sub_141130fa0
 *   0x14112f032 sub_141130fa0
 *   0x14112f0f8 sub_141130fa0
 *   0x14112f230 sub_14112ba20
 *   0x14112f320 sub_141130d90
 *   0x14112f377 sub_14112b940
 *   0x14112f3da sub_1411302e0
 *   0x14112f3f1 __security_check_cookie
 * structure: 24 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_14112ee40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i32 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60, i64 a12@stack+0x68, i64 a13@stack+0x70)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 80 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14112ee40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14112ee40_33 * */
    uint8_t _pad_0x18[48];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112ee40_32) == 80, "");

struct s_141130c40_1; /* likely: accessed elsewhere (types.h) */

struct s_14112ee40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112ee40_33) == 24, "");

struct s_1411302e0_3; /* likely: accessed elsewhere (types.h) */

// 0x14112ee40 sub_14112ee40 (1482 bytes)
// likely: the result (heuristic)
uint64_t sub_14112ee40(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14)
{
    struct s_14112ee40_32 *v1;
    void *v2, *v4, *v14, *v16, *v20, *v44, *v52, *v53, *v57, *v60, *v61, *v68, *v73, *v75;
    int32_t v3, v10, v11, v13, v15, v18, v28, v34, v40, v42, v45, v48, v54, v56, v63;
    uint64_t v5, v9, v17, v19, v21, v24, v25, v27, v31, v33, v35, v38, v46, v49, v55, v64, v65, v67, v74,
        v76, v77, v78, v79, v80;
    struct s_141130c40_1 *v6;
    uint32_t v7, v12, v22, v23, v26, v29, v32, v36, v39, v41, v43, v58, v59, v66, v69, v70, v71;
    struct s_14112ee40_33 *v8;
    bool v30, v37, v50;
    int64_t v47;
    uint128_t v51;
    uint8_t v62;
    struct s_1411302e0_3 *v72;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint64_t local_188;
    uint8_t local_180[8];
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_108[8];
    uint64_t local_100;
    uint64_t local_f0;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint64_t local_d0;
    uint64_t local_c0;
    uint64_t local_b0;
    uint64_t local_a0;
    uint32_t local_80;
    uint8_t local_78[16];
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;

    v1 = (struct s_14112ee40_32 *)a7;
    v2 = (void *)a9;
    v3 = a10;
    v4 = (void *)a8;
    local_138 = a5;
    local_178 = a12;
    v5 = a13;
    local_118 = a1;
    v6 = (struct s_141130c40_1 *)a14;
    local_120 = a2;
    local_148 = v5;
    v7 = v1->f0x4c_32;
    local_130 = a4;
    local_128 = a3;
    local_140 = (uint64_t)v6;
    local_150 = (uint64_t)v1;
    local_160 = (uint64_t)v4;
    local_158 = (uint64_t)v2;
    sub_141130c40(local_108, v6, (uint32_t)v3, v2, v7);
    v8 = (struct s_14112ee40_33 *)v1->f0x10_64;
    local_194 = 8;
    v9 = a11;
    local_68 = 8;
    v10 = v8->f0x14_32;
    local_64 = 8;
    local_60 = 8;
    v11 = v9 != 0 ? (uint32_t)0 : 8;
    local_190 = v11;
    local_170 = (uint64_t)v8;
    if (v10 < 1) {
        v12 = 0x40000000;
    } else {
        v12 = v10 > 1073741824 ? 1073741824 : v10;
    }
    v13 = v3 - 16;
    local_18c = v12;
    local_198 = v13;
    v14 = v2 - 8 + v3;
    local_168 = (uint64_t)v14;
    if (v11 >= v13) {
        v15 = v11;
    } else {
        v16 = (void *)local_b0;
        local_188 = (uint64_t)v16;
        v17 = (uint32_t)v11;
        v15 = v11;
        v18 = v13;
        do {
            v19 = (int32_t)v17;
            v20 = v2 + v19;
            v21 = sub_141130fa0(v4 + (v19 << 5), local_78, v20, v14, a6, (uint32_t)v17 - v15, local_178, v12, v8);
            *(uint64_u *)local_180 = v21;
            v22 = *(uint32_u *)local_180;
            v23 = v17 + 1;
            if (v22 != 0) {
                if ((int32_t)v23 >= v18) {
                    v24 = v22;
                    v25 = *(uint32_u *)&local_180[4];
                } else {
                    v24 = v22;
                    for (;;) {
                        v26 = (uint32_t)v17 - v15;
                        v27 = sub_141130fa0(((int64_t)(int32_t)(v17 + 1) << 5) + local_160, local_78, v20 + 1, local_168, a6, v26 + 1, local_178, local_18c, local_170);
                        v28 = *(uint32_u *)&local_180[4];
                        if ((uint32_t)v27 != 0) {
                            if ((int32_t)(uint32_t)(v27 >> 32) > 0) {
                                v29 = (uint32_t)((uint32_t)(v27 >> 32) == 0 ? __clobbered_r8 : (uint64_t)(31 - clz32((uint32_t)(v27 >> 32)))) + 3;
                            } else {
                                v29 = 0;
                            }
                            if (v28 > 0) {
                                v30 = v28 == 0;
                                if (v30) {
                                    v31 = 0;
                                } else {
                                    v31 = (uint32_t)(v30 ? v27 >> 32 : (uint64_t)(31 - clz32((uint32_t)v28))) + 1;
                                }
                                v32 = v31 - 2;
                            } else {
                                v32 = 0xfffffffc;
                            }
                            if ((int32_t)((((uint32_t)v27 - (uint32_t)v24) << 2) - v29 + v32) >= 1) {
                                *(uint64_u *)local_180 = v27;
                                v33 = 1;
                                v21 = v27;
                                goto L_b34;
                            }
                        }
                        v34 = v17 + 2;
                        if (v34 < (int32_t)local_198) {
                            v35 = sub_141130fa0(((int64_t)v34 << 5) + local_160, local_78, v20 + 2, local_168, a6, v26 + 2, local_178, local_18c, local_170);
                            if ((uint32_t)v35 != 0) {
                                if ((int32_t)(uint32_t)(v35 >> 32) > 0) {
                                    v36 = (uint32_t)((uint32_t)(v35 >> 32) == 0 ? __clobbered_r8 : (uint64_t)(31 - clz32((uint32_t)(v35 >> 32)))) + 3;
                                } else {
                                    v36 = 0;
                                }
                                if (v28 > 0) {
                                    v37 = v28 == 0;
                                    if (v37) {
                                        v38 = 0;
                                    } else {
                                        v38 = (uint32_t)(v37 ? v35 >> 32 : (uint64_t)(31 - clz32((uint32_t)v28))) + 1;
                                    }
                                    v39 = v38 - 2;
                                } else {
                                    v39 = 0xfffffffc;
                                }
                                if ((int32_t)((((uint32_t)v35 - (uint32_t)v24) << 2) - v36 + v39) >= 4) {
                                    *(uint64_u *)local_180 = v35;
                                    v33 = 2;
                                    v21 = v35;
                                    goto L_b34;
                                }
                            }
                        }
                        v25 = (uint32_t)v28;
                        v18 = local_198;
                        break;
                    L_b34:
                        v40 = local_198;
                        v41 = (uint32_t)v17 + (uint32_t)v33;
                        v24 = *(uint32_u *)local_180;
                        if ((int32_t)(v41 + 1) >= v40) {
                            v17 = v41;
                            v25 = *(uint32_u *)&local_180[4];
                            v18 = v40;
                            break;
                        }
                        v17 = v41;
                        v20 = v20 + v33;
                        v15 = local_190;
                    }
                    v16 = (void *)local_188;
                }
                v42 = local_190;
                v43 = local_194;
                if ((uint32_t)(v21 >> 32) == 0 && (uint32_t)v17 == (uint32_t)v42) {
                    v25 = local_64 == v43 ? 0xffffffff : v43;
                }
                v44 = (void *)(v42 + local_158);
                v45 = (uint32_t)v17 - v42;
                if ((uint32_t)v17 != (uint32_t)v42) {
                    if (v45 > 8) {
                        sub_14112ba20(local_108, v44, (uint32_t)v45);
                        v16 = (void *)local_b0;
                        v46 = 3;
                        v47 = __clobbered_r8;
                    } else {
                        v48 = v45 - 3;
                        *(uint8_t *)v16 = v48;
                        v49 = *(uint64_u *)v44;
                        v50 = v48 > -1;
                        v16 = (void *)(v50 ? (uint64_t)v16 + 1 : (uint64_t)v16);
                        local_b0 = (uint64_t)v16;
                        *(uint64_u *)local_100 = v49;
                        v51 = *(uint64_u *)v44;
                        v52 = v44 - (int32_t)local_80;
                        v53 = (void *)local_f0;
                        local_100 = local_100 + v45;
                        local_f0 = local_f0 + v45;
                        *(uint64_u *)v53 = v_sub8x16(v51, (uint128_t)*(uint64_u *)v52);
                        v46 = (uint32_t)(v50 ? 3 : v45);
                        v47 = (uint32_t)v45;
                    }
                    local_188 = (uint64_t)v16;
                } else {
                    v46 = 0;
                    v47 = (uint32_t)v45;
                }
                v54 = v24 - 2;
                if (v54 < 15) {
                    v55 = (uint32_t)v54;
                } else {
                    v56 = v54 - 15;
                    if (v56 > 254) {
                        v57 = (void *)local_a0;
                        *(uint8_t *)v16 = 255;
                        local_a0 = local_a0 + 4;
                        *(uint32_u *)v57 = v54 - 270;
                        v16 = v16 + 1;
                    } else {
                        *(uint8_t *)v16 = v56;
                        v16 = v16 + 1;
                    }
                    local_b0 = (uint64_t)v16;
                    local_188 = (uint64_t)v16;
                    v55 = 15;
                }
                if ((int32_t)v25 > 0) {
                    v58 = local_64;
                    local_194 = v25;
                    local_68 = v25;
                    local_64 = v43;
                    local_60 = v58;
                    local_80 = v25;
                    if ((int32_t)v25 > 8388359) {
                        sub_141130d90(local_108, (uint32_t)v25, v47);
                        v16 = (void *)local_b0;
                        local_188 = (uint64_t)v16;
                    } else {
                        v59 = v25 + 248;
                        v60 = (void *)local_d0;
                        local_d0 = local_d0 + 1;
                        *(uint8_t *)v60 = (((uint8_t)(v59 == 0 ? (uint64_t)v58 : (uint64_t)(31 - clz32(v59))) - 8) << 4) | ((uint8_t)v59 & 0xf);
                        v61 = (void *)local_c0;
                        local_c0 = local_c0 + 4;
                        *(uint32_u *)v61 = v25;
                    }
                    v62 = 192;
                } else {
                    v63 = -(uint32_t)v25;
                    v64 = (uint64_t)local_e8 + ((int64_t)v63 << 2);
                    v65 = v64 + 128;
                    v66 = *(uint32_u *)v65;
                    v67 = v64 + 124;
                    *(uint32_u *)v65 = *(uint32_u *)v67;
                    *(uint32_u *)v67 = *(uint32_u *)(v64 + 120);
                    local_68 = v66;
                    local_194 = v66;
                    local_80 = v66;
                    v62 = v63 << 6;
                }
                v68 = (void *)local_e0;
                local_e0 = local_e0 + 1;
                v69 = (uint32_t)v17 + (uint32_t)v24;
                local_190 = v69;
                *(uint8_t *)v68 = v62 + (uint8_t)(v46 + (v55 << 2));
                v17 = v69;
                v15 = v69;
            } else {
                v17 = v23;
            }
            v2 = (void *)local_158;
            v8 = (struct s_14112ee40_33 *)local_170;
            v12 = local_18c;
            v4 = (void *)local_160;
            v14 = (void *)local_168;
        } while ((int32_t)v17 < v18);
        v1 = (struct s_14112ee40_32 *)local_150;
    }
    sub_14112b940(local_108, v2 + v15);
    v70 = v1->f0x48_32;
    v71 = v1->f0x4_32;
    v72 = (struct s_1411302e0_3 *)local_130;
    v73 = (void *)local_128;
    v74 = local_120;
    v75 = (void *)local_118;
    v1->f0x48_32 = v70 & 0xffffffef;
    v76 = local_148;
    v77 = a11;
    v78 = local_140;
    v79 = local_138;
    v1->f0x4_32 = 4;
    v80 = sub_1411302e0(v75, v74, v73, v72, v79, v1, v78, local_108, v77, v76);
    v1->f0x4_32 = v71;
    v1->f0x48_32 = v70;
    return v80;
}
