/* sub_1409cd830 @ 0x1409cd830
 * 3077 bytes, 79 blocks, 652 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409cd91b sub_1409ce960
 *   0x1409cd9fa (indirect)
 *   0x1409cda0d virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x1409cda1b class_141c79330::vf81
 *   0x1409cdae1 wcslen (import)
 *   0x1409cdb16 sub_1406b8280
 *   0x1409cdbd8 sub_1409d4760
 *   0x1409cdcfa sub_140a12b20
 *   0x1409cdd4a sub_140a12b20
 *   0x1409cdd92 sub_140a12b20
 *   0x1409cddd3 sub_140a12b20
 *   0x1409cde03 sub_140a129b0
 *   0x1409cde31 sub_140a129b0
 *   0x1409cdf0a (indirect)
 *   0x1409cdf1d virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x1409cdf2d class_141c79330::vf81
 *   0x1409cdfdc wcslen (import)
 *   0x1409ce016 sub_1406b8280
 *   0x1409ce0d4 sub_1409d4760
 *   0x1409ce1ef sub_140a12b20
 *   0x1409ce23f sub_140a12b20
 *   0x1409ce287 sub_140a12b20
 *   0x1409ce2c8 sub_140a12b20
 *   0x1409ce2f8 sub_140a129b0
 *   0x1409ce329 sub_140a129b0
 * structure: 35 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1422b1540 g_1422b1540 read 4
 *   0x1422b1544 g_1422b1544 read 4
 *   0x1422b1548 g_1422b1548 read 4
 *   0x1422b154c g_1422b154c read 4
 * interface:
 *   signature: i32@rax sub_1409cd830(i64 a0@rcx, v128 a1@xmm1, v128 a2@xmm2, v128 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (an indirect call or a call without a summary may also read rdx, r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409cc530_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1409cd830_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* struct s_1409cd830_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cd830_0) == 48, "");

struct s_1409cd830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[84];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[16];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[160];
    uint8_t f0x188_8;
    uint8_t _pad_0x189[15];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cd830_32) == 412, "");

struct s_1409cd830_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cd830_33) == 28, "");

struct s_1409cd830_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[216];
    uint32_t f0x1f8_32;
    uint32_t f0x1fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cd830_34) == 512, "");

struct s_1409d4760_0; /* likely: accessed elsewhere (types.h) */

struct s_140a12b20_0; /* likely: accessed elsewhere (types.h) */

struct s_140a124b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409cd830_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[216];
    uint32_t f0x1f8_32;
    uint32_t f0x1fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cd830_35) == 512, "");

// 0x1409cd830 sub_1409cd830 (3077 bytes)
// likely: the result (heuristic)
int32_t sub_1409cd830(struct s_1409cd830_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    struct s_1409cd830_32 *v1;
    uint8_t v2, v10, v31, v74, v96;
    float v3, v4, v6, v12, v13, v14, v20, v23, v24, v34, v39, v44, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v60, v62, v66, v68, v75, v76, v79, v84, v86, v99, v102, v105, v106, v109,
        v110, v111, v112, v113, v114, v115, v116, v117, v118, v121, v123, v127, v129;
    bool v5;
    void *v7, *v8, *v70, *v71;
    uint128_t v9, v19, v35, v36, v37, v38, v42, v43, v45, v73, v77, v78, v83, v100, v101, v103, v104,
        v107;
    uint32_t v11, v15, v16, v17, v41, v59, v69, v72, v80, v81, v88, v108, v120;
    struct s_1409cd830_33 *v18, *v82;
    int32_t v21, v29, v85, v94;
    int64_t v22, v58, v61, v63, v64, v87, v119, v122, v124, v125;
    uint64_t v25, v28, v30, v33, v65, v90, v93, v95, v98, v126, v130;
    uint16_t v26, v27, v67, v91, v92, v128;
    struct s_1409cd830_34 *v32;
    struct s_140a12b20_0 *v40;
    struct s_140a124b0_0 *v89;
    struct s_1409cd830_35 *v97;
    uint32_t local_238;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint8_t local_1b8[16];
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint8_t local_198[8];
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint8_t local_178[8];
    uint64_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[16];
    uint128_t local_108;
    uint64_t local_f8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    v1 = (struct s_1409cd830_32 *)a6;
    v2 = v1->f0x188_8 & 1;
    *(uint128_u *)local_118 = 0;
    local_f8 = 0;
    local_108 = 0;
    if (v2 == 0) {
        v3 = as_f32(a9);
        v4 = as_f32(a8);
        local_1a0 = 0x3f800000;
        local_1d4 = 0x3f800000;
        local_1d0 = 2;
        local_1d8 = 2;
        local_128 = 0;
        local_1c8 = 0xffffffff;
        v5 = v1 == NULL;
        if (v5) {
            v6 = as_f32((uint32_t)a3);
        } else {
            v7 = (void *)a5;
            if (v7 == NULL) {
                v6 = as_f32((uint32_t)a3);
            } else {
                v8 = (void *)a1->f0x8_64;
                VCALL(v8, 3)(v8) /* likely */;
                local_1c4 = (uint32_t)AK__WriteBytesCount__Bytes();
                v9 = class_141c79330__vf81((struct class_141c79330 *)v1);
                v10 = v1->f0x188_8 & 1;
                v11 = *(uint32_u *)&g_1422b1540;
                *(uint32_u *)&local_1b8[4] = *(uint32_u *)&g_1422b1544;
                v12 = *(float_u *)&g_1422b154c * a1->f0x0_f32;
                local_170 = 0;
                v13 = as_f32((uint32_t)v9) * v4;
                v14 = as_f32((uint32_t)v9) * v3;
                *(uint32_u *)local_1b8 = v11;
                v15 = *(uint32_u *)&g_1422b1548;
                *(float_u *)&local_1b8[12] = v12;
                local_1bc = as_u32(v13);
                local_1a4 = as_u32(v14);
                *(uint32_u *)&local_1b8[8] = v15;
                if (v10 == 0) {
                    v16 = 2;
                } else {
                    v17 = ((*(uint32_u *)local_118 & 2) | 0x10) >> 1;
                    local_1d8 = v17;
                    v16 = v17;
                }
                v18 = (struct s_1409cd830_33 *)a1->f0x28_64;
                if (v18 == NULL) {
                    local_1cc = 0xffffffff;
                } else {
                    local_1cc = v18->f0x18_32;
                }
                v19 = v1->f0xe4_32;
                *(uint64_u *)local_198 = 0;
                local_1c0 = as_u32((as_f32((uint32_t)v_sitof32x4(v19)) + 0.0f) * v13);
                if (v16 == 9) {
                    v20 = 1.0f;
                } else {
                    local_1d4 = 0;
                    v20 = 0.0f;
                }
                local_1a8 = 0;
                v21 = (uint32_t)wcslen(v7, v15, v12) /* likely */;
                local_120 = v21;
                if (v21 < 1) {
                    v6 = as_f32((uint32_t)a3);
                } else {
                    v22 = 0;
                    v23 = as_f32((uint32_t)a2);
                    v6 = as_f32((uint32_t)a3);
                    v24 = 0.0f;
                    do {
                        v25 = v22 << 1;
                        v26 = *(uint16_u *)(v7 + v25);
                        if (v1->f0xd0_32 == 0) {
                            if (v26 < (int32_t)v1->f0x198_32) {
                                if (*(uint32_u *)(v1->f0x60_64 + (uint64_t)v26 * 24 + 12) != 0 || v26 < 32) {
                                    v27 = v26;
                                } else {
                                    v27 = 127;
                                }
                            } else {
                                v27 = 127;
                            }
                        } else {
                            v28 = sub_1406b8280((void *)v1 + 128, v26);
                            if (v28 != 0) {
                                v27 = *(uint16_u *)v28;
                            } else {
                                v27 = 127;
                            }
                        }
                        v29 = local_1c4 + v27;
                        if (v29 < 0 || v29 >= (int32_t)v1->f0x68_32) goto continue_b37;
                        v30 = v1->f0x60_64 + (int64_t)v29 * 24;
                        v31 = *(uint8_t *)(v30 + 16);
                        if (v31 < (int32_t)v1->f0x78_32) {
                            v32 = *(ptr_u *)(v1->f0x70_64 + ((uint64_t)v31 << 3));
                            if (v32 != NULL) {
                                v33 = v32->f0x118_64;
                                if (v33 != 0) {
                                    if (*(uint64_u *)local_198 != v33 || local_170 == 0) {
                                        local_170 = sub_1409d4760(shadow_0, 1, 0, v33, v16, &local_118[4]);
                                    }
                                    v34 = as_f32(shadow_3);
                                    v35 = *(uint32_u *)v30;
                                    v36 = *(uint32_u *)(v30 + 4);
                                    v37 = *(uint32_u *)(v30 + 8);
                                    v38 = *(uint32_u *)(v30 + 12);
                                    v39 = v23 + 1.0f + v24;
                                    v40 = (struct s_140a12b20_0 *)local_170;
                                    v41 = local_1cc;
                                    v42 = v_sitof32x4((uint128_t)*(uint32_u *)(v30 + 20));
                                    *(uint64_u *)local_198 = v32->f0x118_64;
                                    local_160 = 0;
                                    local_238 = v41;
                                    v43 = v32->f0x1fc_32;
                                    v44 = as_f32((uint32_t)v_sitof32x4(v37)) + 0.0f;
                                    v45 = v32->f0x1f8_32;
                                    v46 = as_f32((uint32_t)v42) * v14 + (v6 + 1.0f);
                                    local_15c = as_u32(v34);
                                    v47 = as_f32((uint32_t)v_sitof32x4(v38)) + v20;
                                    v48 = v44 * v13;
                                    v49 = v46 * v34;
                                    v50 = as_f32((uint32_t)v_sitof32x4(v45));
                                    v51 = as_f32((uint32_t)v_sitof32x4(v35)) / v50;
                                    v52 = as_f32((uint32_t)v_sitof32x4(v43));
                                    v53 = as_f32((uint32_t)v_sitof32x4(v36)) / v52;
                                    v54 = v47 * as_f32(local_1a4);
                                    v55 = v39 * v34 + 0.0f;
                                    local_190 = as_u32(v51);
                                    v56 = (v39 + v48) * v34 + 0.0f;
                                    *(float_u *)&a6 = v48;
                                    local_18c = as_u32(v53);
                                    local_168 = as_u32(v55);
                                    local_164 = as_u32(v49);
                                    v57 = (v54 + v46) * v34;
                                    v58 = sub_140a12b20(v40, &local_168, &local_190, local_1b8);
                                    local_150 = 0;
                                    local_238 = v41;
                                    local_154 = as_u32(v49);
                                    v59 = shadow_3;
                                    v60 = v44 / v50 + v51;
                                    local_184 = as_u32(v53);
                                    local_158 = as_u32(v56);
                                    local_14c = v59;
                                    local_188 = as_u32(v60);
                                    v61 = sub_140a12b20(v40, &local_158, &local_188, local_1b8);
                                    local_140 = 0;
                                    local_180 = as_u32(v51);
                                    v62 = v47 / v52 + v53;
                                    local_148 = as_u32(v55);
                                    local_144 = as_u32(v57);
                                    local_17c = as_u32(v62);
                                    local_13c = v59;
                                    local_238 = v41;
                                    v63 = sub_140a12b20(v40, &local_148, &local_180, local_1b8);
                                    local_238 = local_1cc;
                                    *(float_u *)local_178 = v60;
                                    *(float_u *)&local_178[4] = v62;
                                    local_138 = as_u32(v56);
                                    local_134 = as_u32(v57);
                                    local_12c = v59;
                                    local_130 = 0;
                                    v64 = (uint32_t)sub_140a12b20(v40, &local_138, local_178, local_1b8);
                                    v65 = (uint32_t)v58;
                                    sub_140a129b0(local_170, v65, (uint32_t)v61, v64, v32->f0x118_64, local_1d8, &local_118[4]);
                                    sub_140a129b0(local_170, v65, v64, (uint32_t)v63, v32->f0x118_64, local_1d8, &local_118[4]);
                                    v7 = (void *)a5;
                                    v66 = as_f32((uint32_t)a6);
                                    v67 = *(uint16_u *)(v7 + v25 + 2);
                                    if (v67 == 0 || v67 == 32 || v67 == 9) {
                                        v68 = v66;
                                    } else {
                                        v68 = v66 + as_f32(local_1c0);
                                    }
                                    v13 = as_f32(local_1bc);
                                    v24 = as_f32(local_1a8) + v68;
                                    v14 = as_f32(local_1a4);
                                    v6 = as_f32(shadow_2);
                                    v23 = as_f32(shadow_1);
                                    v16 = local_1d8;
                                    local_1a8 = as_u32(v24);
                                    goto continue_b37;
                                }
                            }
                        }
                        v7 = (void *)a5;
                    continue_b37:
                        v22 = v22 + 1;
                        v20 = as_f32(local_1d4);
                    } while (v22 < (int64_t)local_120);
                    a1 = (struct s_1409cd830_0 *)shadow_0;
                    v4 = as_f32(a8);
                    v3 = as_f32(a9);
                }
            }
        }
        local_f8 = 0;
        *(uint128_u *)local_118 = 0;
        local_108 = 0;
        if (v5) {
            v69 = 0;
            return (uint64_t)v69;
        }
        v70 = (void *)a5;
        if (v70 == NULL) {
            v69 = 0;
            return (uint64_t)v69;
        }
        v71 = (void *)a1->f0x8_64;
        VCALL(v71, 3)(v71) /* likely */;
        v72 = (uint32_t)AK__WriteBytesCount__Bytes();
        local_1d8 = v72;
        v73 = class_141c79330__vf81((struct class_141c79330 *)v1);
        v74 = v1->f0x188_8 & 1;
        v75 = as_f32((uint32_t)v73) * v4;
        v76 = as_f32((uint32_t)v73) * v3;
        v77 = *(uint128_u *)a7;
        local_1c4 = as_u32(v75);
        *(uint128_u *)local_1b8 = v77;
        v78 = v_shuffle32x4(v77, v77, 3, 3, 7, 7);
        v79 = as_f32((uint32_t)v78) * a1->f0x0_f32;
        local_1c0 = as_u32(v76);
        *(float_u *)&local_1b8[12] = v79;
        if (v74 == 0) {
            v80 = 2;
        } else {
            v81 = ((*(uint32_u *)local_118 & 2) | 0x10) >> 1;
            local_1d0 = v81;
            v80 = v81;
        }
        v82 = (struct s_1409cd830_33 *)a1->f0x28_64;
        if (v82 != NULL) {
            local_1c8 = v82->f0x18_32;
        }
        v83 = v1->f0xe4_32;
        *(uint64_u *)local_178 = 0;
        local_1bc = as_u32((as_f32((uint32_t)v_sitof32x4(v83)) + 0.0f) * v75);
        if (v80 == 9) {
            v84 = 1.0f;
        } else {
            local_1a0 = 0;
            v84 = 0.0f;
        }
        local_1d4 = 0;
        v85 = (uint32_t)wcslen(v70, insert128(v78, as_u32(v79), 0, 32)) /* likely */;
        local_120 = v85;
        if (v85 < 1) {
            v86 = 0.0f;
            v69 = f32_to_i32_trunc(v86);
            return (uint64_t)v69;
        }
        v87 = 0;
        v88 = v72;
        v89 = NULL;
        v86 = 0.0f;
        do {
            v90 = v87 << 1;
            v91 = *(uint16_u *)(v70 + v90);
            if (v1->f0xd0_32 == 0) {
                if (v91 < (int32_t)v1->f0x198_32) {
                    if (*(uint32_u *)(v1->f0x60_64 + (uint64_t)v91 * 24 + 12) != 0 || v91 < 32) {
                        v92 = v91;
                    } else {
                        v92 = 127;
                    }
                } else {
                    v92 = 127;
                }
            } else {
                v93 = sub_1406b8280((void *)v1 + 128, v91);
                if (v93 != 0) {
                    v92 = *(uint16_u *)v93;
                } else {
                    v92 = 127;
                }
            }
            v94 = v92 + v88;
            if (v94 < 0 || v94 >= (int32_t)v1->f0x68_32) goto continue_b75;
            v95 = v1->f0x60_64 + (int64_t)v94 * 24;
            v96 = *(uint8_t *)(v95 + 16);
            if (v96 >= (int32_t)v1->f0x78_32) {
                v70 = (void *)a5;
                v88 = local_1d8;
            } else {
                v97 = *(ptr_u *)(v1->f0x70_64 + ((uint64_t)v96 << 3));
                if (v97 == NULL) {
                    v70 = (void *)a5;
                } else {
                    v98 = v97->f0x118_64;
                    if (v98 == 0) {
                        v70 = (void *)a5;
                    } else {
                        if (*(uint64_u *)local_178 != v98 || v89 == NULL) {
                            v89 = (struct s_140a124b0_0 *)sub_1409d4760(shadow_0, 1, 0, v98, v80, &local_118[4]);
                            local_128 = (uint64_t)v89;
                        }
                        v99 = as_f32(shadow_3);
                        v100 = *(uint32_u *)v95;
                        v101 = *(uint32_u *)(v95 + 4);
                        v102 = v86 + as_f32(shadow_1);
                        v103 = *(uint32_u *)(v95 + 12);
                        v104 = v_sitof32x4((uint128_t)*(uint32_u *)(v95 + 20));
                        *(uint64_u *)local_178 = v97->f0x118_64;
                        local_130 = 0;
                        v105 = as_f32((uint32_t)v_sitof32x4(v103)) + v84;
                        local_12c = as_u32(v99);
                        v106 = as_f32((uint32_t)v104) * v76 + v6;
                        v107 = *(uint32_u *)(v95 + 8);
                        v108 = local_1c8;
                        local_238 = v108;
                        v109 = as_f32((uint32_t)v_sitof32x4(v107)) + 0.0f;
                        v110 = v102 * v99 + 0.0f;
                        v111 = (v105 * v76 + v106) * v99;
                        v112 = v109 * v75;
                        v113 = v106 * v99;
                        v114 = as_f32((uint32_t)v_sitof32x4((uint128_t)v97->f0x1fc_32));
                        v115 = as_f32((uint32_t)v_sitof32x4(v101)) / v114;
                        v116 = as_f32((uint32_t)v_sitof32x4((uint128_t)v97->f0x1f8_32));
                        v117 = as_f32((uint32_t)v_sitof32x4(v100)) / v116;
                        local_17c = as_u32(v115);
                        *(float_u *)&a6 = v112;
                        local_180 = as_u32(v117);
                        v118 = (v102 + v112) * v99 + 0.0f;
                        local_138 = as_u32(v110);
                        local_134 = as_u32(v113);
                        v119 = sub_140a12b20(v89, &local_138, &local_180, local_1b8);
                        local_140 = 0;
                        local_238 = v108;
                        local_144 = as_u32(v113);
                        v120 = shadow_3;
                        v121 = v109 / v116 + v117;
                        local_184 = as_u32(v115);
                        local_148 = as_u32(v118);
                        local_13c = v120;
                        local_188 = as_u32(v121);
                        v122 = sub_140a12b20(v89, &local_148, &local_188, local_1b8);
                        local_150 = 0;
                        local_238 = v108;
                        local_190 = as_u32(v117);
                        v123 = v105 / v114 + v115;
                        local_158 = as_u32(v110);
                        local_154 = as_u32(v111);
                        local_14c = v120;
                        local_18c = as_u32(v123);
                        v124 = sub_140a12b20(v89, &local_158, &local_190, local_1b8);
                        local_238 = local_1c8;
                        *(float_u *)local_198 = v121;
                        *(float_u *)&local_198[4] = v123;
                        local_168 = as_u32(v118);
                        local_164 = as_u32(v111);
                        local_15c = v120;
                        local_160 = 0;
                        v125 = (uint32_t)sub_140a12b20(v89, &local_168, local_198, local_1b8);
                        v126 = (uint32_t)v119;
                        sub_140a129b0(local_128, v126, (uint32_t)v122, v125, v97->f0x118_64, local_1d0, &local_118[4]);
                        v89 = (struct s_140a124b0_0 *)local_128;
                        sub_140a129b0(v89, v126, v125, (uint32_t)v124, v97->f0x118_64, local_1d0, &local_118[4]);
                        v70 = (void *)a5;
                        v127 = as_f32((uint32_t)a6);
                        v128 = *(uint16_u *)(v70 + v90 + 2);
                        if (v128 == 0 || v128 == 32 || v128 == 9) {
                            v129 = v127;
                        } else {
                            v129 = v127 + as_f32(local_1bc);
                        }
                        v76 = as_f32(local_1c0);
                        v86 = as_f32(local_1d4) + v129;
                        v75 = as_f32(local_1c4);
                        v80 = local_1d0;
                        local_1d4 = as_u32(v86);
                    }
                }
                v88 = local_1d8;
            }
        continue_b75:
            v87 = v87 + 1;
            v84 = as_f32(local_1a0);
            v6 = as_f32(shadow_2);
        } while (v87 < (int64_t)local_120);
        v69 = f32_to_i32_trunc(v86);
        v130 = v69;
    } else {
        v130 = sub_1409ce960(a1, a2, a3, a4, a5, v1, a7, a8, a9, 0, 0, 7, 1, 0, 0x3f800000, local_118);
    }
    return v130;
}
