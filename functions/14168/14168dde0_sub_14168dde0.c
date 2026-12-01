/* sub_14168dde0 @ 0x14168dde0
 * 1949 bytes, 94 blocks, 492 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168de77 (indirect)
 *   0x14168df8d (indirect)
 *   0x14168dfb0 (indirect)
 *   0x14168e0f1 sub_141691ee0
 *   0x14168e409 (indirect)
 *   0x14168e56d __security_check_cookie
 * structure: 50 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_14168dde0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14168dde0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[96];
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[116];
    uint64_t f0x120_64; /* struct s_14168dde0_33 * */
    uint8_t _pad_0x128[96];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[104];
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[48];
    uint64_t f0x228_64; /* struct s_14168dde0_32 * */
    uint8_t _pad_0x230[8];
    uint64_t f0x238_64; /* pointer */
    uint8_t _pad_0x240[16];
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168dde0_0) == 600, "");

struct s_14168dde0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168dde0_32) == 224, "");

struct s_14168dde0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint8_t f0x34_8;
    uint8_t _pad_0x35[27];
    uint64_t f0x50_64; /* struct s_14168dde0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168dde0_33) == 88, "");

struct s_14168dde0_34 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[10];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[12];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168dde0_34) == 34, "");

// 0x14168dde0 sub_14168dde0 (1949 bytes)
// likely: the result (heuristic)
int32_t sub_14168dde0(struct s_14168dde0_0 *a1, uint64_t a2)
{
    uint64_t r15; // = r15 at entry
    struct s_14168dde0_32 *v1;
    uint32_t v2, v4, v10, v11, v12, v13, v23, v28, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v46, v48, v55, v57, v63, v65, v67, v74, v76, v83, v85, v90, v91, v92, v93;
    int32_t v3, v9, v44, v45, v47, v49, v51, v52, v53, v54, v56, v58, v60, v61, v62, v64, v66, v68, v70,
        v71, v72, v73, v75, v77, v79, v80, v81, v82, v84, v86, v88, v89, v94;
    void *v5, *v7, *v16, *v18, *v29, *v30, *v31, *v32;
    struct s_14168dde0_33 *v6;
    uint64_t v8, v14, v15, v17, v20, v22, v25, v26;
    uint8_t v19;
    struct s_14168dde0_34 *v21;
    uint16_t v24, v50, v59, v69, v78, v87;
    int64_t v27;
    uint8_t local_188;
    uint8_t local_187;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_c8[2];
    uint16_t local_c6;
    uint16_t local_c4;
    uint16_t local_b8;
    uint16_t local_b6;
    uint16_t local_a8;

    v1 = (struct s_14168dde0_32 *)a1->f0x228_64;
    local_110 = (uint64_t)a1;
    v2 = a1->f0x188_32 - 1;
    local_108 = (uint64_t)v1;
    v3 = a1->f0xa4_32;
    local_178 = v2;
    if ((int32_t)a1->f0x9c_32 > v3) {
        v4 = v2;
    } else {
        do {
            v5 = (void *)a1->f0x238_64;
            if (*(uint8_t *)(v5 + 33) != 0 || (a1->f0x9c_32 == a1->f0xa4_32 && a1->f0xa0_32 > (a1->f0x1f4_32 == 0) + a1->f0xa8_32)) break;
            if ((uint32_t)VTCALL(v5, 0)(a1) /* likely */ == 0) {
                return 0;
            }
        } while ((int32_t)a1->f0x9c_32 <= (int32_t)a1->f0xa4_32);
        v4 = local_178;
    }
    v6 = (struct s_14168dde0_33 *)a1->f0x120_64;
    local_148 = 0;
    local_140 = (uint64_t)v6;
    if ((int32_t)a1->f0x38_32 < 1) {
        a1->f0xa8_32 = a1->f0xa8_32 + 1;
        return (int32_t)-(int32_t)(a1->f0xa8_32 < a1->f0x188_32) + 4;
    }
    v7 = (void *)v1 + 136;
    local_100 = 0;
    local_e8 = a2 - (uint64_t)v1 - 136;
    local_f8 = (uint64_t)v7;
    local_f0 = 0xffffffffffffff78 - (uint64_t)v1;
    v8 = 0;
    v9 = 0;
    do {
        if (v6->f0x34_8 == 0) goto continue_b89;
        v10 = a1->f0xa8_32;
        v11 = v6->f0xc_32;
        if (v10 >= v4) {
            v12 = v6->f0x20_32 % v11;
            v13 = v12 == 0 ? v11 : v12;
            local_14c = v13;
            r15 = (r15 & 0xffffffffffffff00) | 1;
            v14 = v13;
            v15 = v13;
        } else {
            local_14c = v11;
            r15 = (r15 & 0xffffffffffffff00) | 0;
            v14 = v11 << 1;
            v15 = v11;
        }
        v16 = (void *)a1->f0x8_64;
        v17 = *(uint64_u *)v7;
        local_187 = r15;
        if (v10 == 0) {
            v18 = (void *)VTCALL(v16, 8)(a1, v17, 0, v14, 0) /* likely */;
            v6 = (struct s_14168dde0_33 *)local_140;
            local_118 = (uint64_t)v18;
            v19 = 1;
        } else {
            v20 = VTCALL(v16, 8)(a1, v17, (v10 - 1) * v11, (uint32_t)v14 + v11, 0) /* likely */;
            v6 = (struct s_14168dde0_33 *)local_140;
            v18 = (void *)(v20 + ((int64_t)(int32_t)v6->f0xc_32 << 3));
            local_118 = (uint64_t)v18;
            v19 = 0;
        }
        v21 = (struct s_14168dde0_34 *)v6->f0x50_64;
        v22 = v1->f0xd8_64 + v8;
        local_188 = v19;
        v23 = v21->f0x10_16;
        v24 = v21->f0x0_16;
        local_168 = v21->f0x2_16;
        local_160 = v21->f0x20_16;
        local_15c = v21->f0x12_16;
        local_158 = v21->f0x4_16;
        v25 = local_f0 + a1->f0x250_64;
        local_164 = v23;
        local_150 = 0;
        local_e0 = *(uint64_u *)(v7 + v25 + 8);
        v26 = local_e8;
        local_120 = 0;
        local_128 = *(uint64_u *)(v7 + v26);
        local_d8 = (int32_t)v15;
        if ((int32_t)v15 >= 1) {
            v27 = 0;
            v28 = 0;
            do {
                v29 = v18 + (v27 << 3);
                v30 = *(ptr_u *)v29;
                if (v19 == 0 || v27 != 0) {
                    v31 = *(ptr_u *)(v29 - 8);
                } else {
                    v31 = v30;
                }
                if ((uint8_t)r15 == 0 || v28 != (uint32_t)(v15 - 1)) {
                    v32 = *(ptr_u *)(v29 + 8);
                } else {
                    v32 = v30;
                }
                v33 = *(int16_u *)v32;
                v34 = *(int16_u *)v31;
                v35 = *(int16_u *)v30;
                local_174 = v33;
                local_17c = v33;
                v36 = v6->f0x1c_32 - 1;
                local_180 = v34;
                local_184 = v35;
                local_130 = (uint64_t)v32 + 128;
                local_170 = 0;
                local_154 = v36;
                local_16c = 0;
                local_138 = (uint64_t)v31 + 128;
                v37 = v35;
                v38 = v35;
                v39 = v33;
                v40 = v34;
                v41 = v34;
                do {
                    sub_141691ee0(v30, local_c8, 1) /* likely */;
                    if (local_16c >= local_154) {
                        v42 = local_174;
                    } else {
                        v38 = *(int16_u *)(v30 + 128);
                        v40 = *(int16_u *)local_138;
                        v43 = *(int16_u *)local_130;
                        local_174 = v43;
                        v42 = v43;
                    }
                    v44 = *(uint32_u *)(v22 + 4);
                    if (v44 != 0) {
                        if (local_c6 == 0) {
                            v45 = (v37 - v38) * v24 * 36;
                            if (v45 < 0) {
                                v46 = local_168;
                                v47 = (int32_t)((v46 << 7) - v45) / (int32_t)(v46 << 8);
                                if (v44 < 1) {
                                    v48 = v47;
                                } else {
                                    v49 = (uint32_t)1 << ((uint8_t)v44 & 0x1f);
                                    if (v47 < v49) {
                                        v48 = v47;
                                    } else {
                                        v48 = v49 - 1;
                                    }
                                }
                                v50 = -v48;
                            } else {
                                v51 = (int32_t)((local_168 << 7) + v45) / (int32_t)(local_168 << 8);
                                if (v44 < 1) {
                                    v50 = v51;
                                } else {
                                    v52 = (uint32_t)1 << ((uint8_t)v44 & 0x1f);
                                    if (v51 < v52) {
                                        v50 = v51;
                                    } else {
                                        v50 = v52 - 1;
                                    }
                                }
                            }
                            local_c6 = v50;
                        }
                    }
                    v53 = *(uint32_u *)(v22 + 8);
                    if (v53 != 0) {
                        if (local_b8 == 0) {
                            v54 = (local_180 - local_17c) * v24 * 36;
                            if (v54 < 0) {
                                v55 = local_164;
                                v56 = (int32_t)((v55 << 7) - v54) / (int32_t)(v55 << 8);
                                if (v53 < 1) {
                                    v57 = v56;
                                } else {
                                    v58 = (uint32_t)1 << ((uint8_t)v53 & 0x1f);
                                    if (v56 < v58) {
                                        v57 = v56;
                                    } else {
                                        v57 = v58 - 1;
                                    }
                                }
                                v59 = -v57;
                            } else {
                                v60 = (int32_t)((local_164 << 7) + v54) / (int32_t)(local_164 << 8);
                                if (v53 < 1) {
                                    v59 = v60;
                                } else {
                                    v61 = (uint32_t)1 << ((uint8_t)v53 & 0x1f);
                                    if (v60 < v61) {
                                        v59 = v60;
                                    } else {
                                        v59 = v61 - 1;
                                    }
                                }
                            }
                            local_b8 = v59;
                        }
                    }
                    v62 = *(uint32_u *)(v22 + 12);
                    v63 = local_184;
                    if (v62 != 0) {
                        if (local_a8 == 0) {
                            v64 = (local_17c - (v63 << 1) + local_180) * v24 * 9;
                            if (v64 < 0) {
                                v65 = local_160;
                                v66 = (int32_t)((v65 << 7) - v64) / (int32_t)(v65 << 8);
                                if (v62 < 1) {
                                    v67 = v66;
                                } else {
                                    v68 = (uint32_t)1 << ((uint8_t)v62 & 0x1f);
                                    if (v66 < v68) {
                                        v67 = v66;
                                    } else {
                                        v67 = v68 - 1;
                                    }
                                }
                                v69 = -v67;
                            } else {
                                v70 = (int32_t)((local_160 << 7) + v64) / (int32_t)(local_160 << 8);
                                if (v62 < 1) {
                                    v69 = v70;
                                } else {
                                    v71 = (uint32_t)1 << ((uint8_t)v62 & 0x1f);
                                    if (v70 < v71) {
                                        v69 = v70;
                                    } else {
                                        v69 = v71 - 1;
                                    }
                                }
                            }
                            local_a8 = v69;
                        }
                    }
                    v72 = *(uint32_u *)(v22 + 16);
                    if (v72 != 0) {
                        if (local_b6 == 0) {
                            v73 = (v42 - v39 - v40 + v41) * v24 * 5;
                            v74 = local_15c << 7;
                            if (v73 < 0) {
                                v75 = (int32_t)(v74 - v73) / (int32_t)(local_15c << 8);
                                if (v72 < 1) {
                                    v76 = v75;
                                } else {
                                    v77 = (uint32_t)1 << ((uint8_t)v72 & 0x1f);
                                    if (v75 < v77) {
                                        v76 = v75;
                                    } else {
                                        v76 = v77 - 1;
                                    }
                                }
                                v78 = -v76;
                            } else {
                                v79 = (int32_t)(v74 + v73) / (int32_t)(local_15c << 8);
                                if (v72 < 1) {
                                    v78 = v79;
                                } else {
                                    v80 = (uint32_t)1 << ((uint8_t)v72 & 0x1f);
                                    if (v79 < v80) {
                                        v78 = v79;
                                    } else {
                                        v78 = v80 - 1;
                                    }
                                }
                            }
                            local_b6 = v78;
                        }
                    }
                    v81 = *(uint32_u *)(v22 + 20);
                    if (v81 == 0) goto continue_14168e3e4;
                    if (local_c4 != 0) goto continue_14168e3e4;
                    v82 = (v38 - (v63 << 1) + v37) * v24 * 9;
                    if (v82 < 0) {
                        v83 = local_158;
                        v84 = (int32_t)((v83 << 7) - v82) / (int32_t)(v83 << 8);
                        if (v81 < 1) {
                            v85 = v84;
                        } else {
                            v86 = (uint32_t)1 << ((uint8_t)v81 & 0x1f);
                            if (v84 < v86) {
                                v85 = v84;
                            } else {
                                v85 = v86 - 1;
                            }
                        }
                        v87 = -v85;
                    } else {
                        v88 = (int32_t)((local_158 << 7) + v82) / (int32_t)(local_158 << 8);
                        if (v81 < 1) {
                            v87 = v88;
                        } else {
                            v89 = (uint32_t)1 << ((uint8_t)v81 & 0x1f);
                            if (v88 < v89) {
                                v87 = v88;
                            } else {
                                v87 = v89 - 1;
                            }
                        }
                    }
                    local_c4 = v87;
                continue_14168e3e4:
                    ((fn_t)local_e0)(local_110, local_140, local_c8, local_128, local_170) /* likely */;
                    v90 = local_170;
                    v6 = (struct s_14168dde0_33 *)local_140;
                    local_138 = local_138 + 128;
                    local_130 = local_130 + 128;
                    v41 = local_180;
                    v37 = local_184;
                    v39 = local_17c;
                    v91 = local_174;
                    local_170 = v90 + v6->f0x24_32;
                    v92 = local_16c + 1;
                    local_180 = v40;
                    local_184 = v38;
                    local_17c = v91;
                    local_16c = v92;
                    v30 = v30 + 128;
                } while (v92 <= local_154);
                v93 = local_150 + 1;
                v27 = local_120 + 1;
                v18 = (void *)local_118;
                v15 = local_14c;
                v19 = local_188;
                r15 = local_187;
                local_128 = local_128 + ((int64_t)(int32_t)v6->f0x28_32 << 3);
                local_150 = v93;
                local_120 = v27;
                v28 = v93;
            } while (v27 < (int64_t)local_d8);
            v9 = local_148;
            v8 = local_100;
            v7 = (void *)local_f8;
            a1 = (struct s_14168dde0_0 *)local_110;
        }
        v1 = (struct s_14168dde0_32 *)local_108;
    continue_b89:
        v4 = local_178;
        v94 = v9 + 1;
        v8 = v8 + 24;
        local_148 = v94;
        v7 = v7 + 8;
        local_100 = v8;
        v6 = (void *)v6 + 96;
        local_f8 = (uint64_t)v7;
        local_140 = (uint64_t)v6;
        v9 = v94;
    } while (v9 < (int32_t)a1->f0x38_32);
    a1->f0xa8_32 = a1->f0xa8_32 + 1;
    return (int32_t)-(int32_t)(a1->f0xa8_32 < a1->f0x188_32) + 4;
}
