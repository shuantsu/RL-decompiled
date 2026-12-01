/* sub_14178ef20 @ 0x14178ef20
 * 2121 bytes, 86 blocks, 506 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fbe26
 * calls:
 *   0x14178efd7 sub_14177bcf0
 *   0x14178effc sub_14177bcf0
 *   0x14178f01c sub_14177b770
 *   0x14178f030 sub_14178f770
 *   0x14178f0a5 sub_14177bcf0
 *   0x14178f0e1 sub_14177bcf0
 *   0x14178f119 sub_14177bcf0
 *   0x14178f15a sub_14177bcf0
 *   0x14178f196 sub_14177bcf0
 *   0x14178f1c0 sub_14178f930
 *   0x14178f210 sub_14177bcf0
 *   0x14178f315 sub_141771df0
 *   0x14178f332 sub_141771df0
 *   0x14178f3d4 atan2f (import)
 *   0x14178f3eb sub_14177ace0
 *   0x14178f44d sub_14177bcf0
 *   0x14178f500 sub_14177bcf0
 *   0x14178f52c sub_14177bcf0
 *   0x14178f558 sub_14177bcf0
 *   0x14178f594 sub_14177bcf0
 *   0x14178f5bc sub_14178f930
 *   0x14178f5f6 sub_14177bcf0
 *   0x14178f637 sub_14177bcf0
 *   0x14178f665 sub_14177bcf0
 *   0x14178f692 sub_14177bcf0
 *   0x14178f6e2 sub_14177bcf0
 *   0x14178f6ff sub_14177b830
 *   0x14178f711 __security_check_cookie
 * structure: 43 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14178ef20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141765c80_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_14178ef20_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[32];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64; /* pointer */
    uint8_t _pad_0xa0[32];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint64_t f0xc8_64; /* pointer */
    uint8_t _pad_0xd0[32];
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint64_t f0xf8_64; /* pointer */
    uint8_t _pad_0x100[8];
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint64_t f0x110_64; /* pointer */
    uint8_t _pad_0x118[64];
    uint64_t f0x158_64; /* pointer */
    uint64_t f0x160_64; /* pointer */
    uint64_t f0x168_64; /* pointer */
    uint64_t f0x170_64; /* pointer */
    uint64_t f0x178_64; /* pointer */
    uint64_t f0x180_64; /* pointer */
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[4];
    uint64_t f0x190_64; /* pointer */
    uint64_t f0x198_64; /* pointer */
    uint64_t f0x1a0_64; /* pointer */
    uint32_t f0x1a8_32;
    uint8_t _pad_0x1ac[1];
    uint8_t f0x1ad_8;
    uint8_t f0x1ae_8;
    uint8_t _pad_0x1af[1];
    uint8_t f0x1b0_8;
    uint8_t f0x1b1_8;
    uint8_t f0x1b2_8;
    uint8_t f0x1b3_8;
    uint8_t _pad_0x1b4[2];
    uint8_t f0x1b6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178ef20_0) == 439, "");

struct s_14178ef20_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178ef20_32) == 16, "");

struct s_14178ef20_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178ef20_33) == 12, "");

// 0x14178ef20 sub_14178ef20 (2121 bytes)
// likely: the result (heuristic)
int32_t sub_14178ef20(struct s_14178ef20_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3, v5, v6, v7, v8, v11, v14, v19, v20, v22, v26, v28, v29, v30, v37, v38, v43, v44,
        v47, v49, v50, v51, v53;
    struct s_14178ef20_32 *v2;
    uint64_t v4, v10, v13, v15, v23, v31, v32, v46, v48;
    void *v9, *v12, *v24, *v25, *v27, *v33, *v34, *v35, *v45, *v52;
    float v16, v17, v18, v21, v39, v40, v41, v42;
    struct s_14178ef20_33 *v36;
    uint8_t local_198[32];
    uint32_t local_178;
    uint32_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint64_t local_158;
    uint8_t local_150[16];
    uint8_t local_140[16];
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_120[8];
    uint64_t local_118;
    uint64_t local_108;
    uint8_t local_100[16];
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;

    local_108 = 0xfffffffffffffffe;
    local_164 = a3;
    local_128 = (uint64_t)a2;
    if (a1->f0x170_64 != 0) {
        if (a1->f0x10c_32 == a1->f0x108_32) {
            sub_14177bcf0((void *)a1 + 264, 1);
        }
        *(uint32_u *)(a1->f0x110_64 + ((uint64_t)a1->f0x10c_32 << 2)) = a4;
        a1->f0x10c_32 = a1->f0x10c_32 + 1;
        if (a1->f0x10c_32 == a1->f0x108_32) {
            sub_14177bcf0((void *)a1 + 264, 1);
        }
        *(uint32_u *)(a1->f0x110_64 + ((uint64_t)a1->f0x10c_32 << 2)) = a5;
        a1->f0x10c_32 = a1->f0x10c_32 + 1;
        sub_14177b770(local_120);
        v1 = (uint32_t)sub_14178f770(a1, a2, a3, local_120);
        v2 = (struct s_14178ef20_32 *)local_118;
        if (v1 == 0) {
            v3 = a3;
        } else {
            local_158 = v1;
            v4 = v1;
            do {
                v5 = v2->f0x0_32;
                v6 = v2->f0x4_32;
                v7 = v2->f0x8_32;
                v8 = v2->f0xc_32;
                local_170 = v8;
                local_130 = (uint64_t)v2 + 16;
                v9 = (void *)a1->f0x160_64;
                if (v9 != NULL) {
                    if (a1->f0x1b2_8 == 0) {
                        v10 = (uint64_t)v6 * 12;
                        local_178 = *(uint32_u *)(v9 + v10);
                        if (a1->f0x94_32 == a1->f0x90_32) {
                            sub_14177bcf0((void *)a1 + 144, 1);
                        }
                        *(uint32_u *)(a1->f0x98_64 + ((uint64_t)a1->f0x94_32 << 2)) = local_178;
                        a1->f0x94_32 = a1->f0x94_32 + 1;
                        v11 = a1->f0x94_32;
                        local_178 = *(uint32_u *)(a1->f0x160_64 + v10 + 4);
                        if (v11 == a1->f0x90_32) {
                            sub_14177bcf0((void *)a1 + 144, 1);
                        }
                        *(uint32_u *)(a1->f0x98_64 + ((uint64_t)a1->f0x94_32 << 2)) = local_178;
                        a1->f0x94_32 = a1->f0x94_32 + 1;
                        if (a1->f0x1ad_8 != 0) {
                            local_178 = *(uint32_u *)(a1->f0x160_64 + v10 + 8);
                            if (a1->f0x94_32 == a1->f0x90_32) {
                                sub_14177bcf0((void *)a1 + 144, 1);
                            }
                            *(uint32_u *)(a1->f0x98_64 + ((uint64_t)a1->f0x94_32 << 2)) = local_178;
                            a1->f0x94_32 = a1->f0x94_32 + 1;
                        }
                    } else {
                        if (a1->f0x4c_32 == a1->f0x48_32) {
                            sub_14177bcf0((void *)a1 + 72, 1);
                        }
                        *(uint32_u *)(a1->f0x50_64 + ((uint64_t)a1->f0x4c_32 << 2)) = v6;
                        a1->f0x4c_32 = a1->f0x4c_32 + 1;
                    }
                }
                v12 = (void *)a1->f0x168_64;
                if (v12 != NULL) {
                    if (a1->f0x1b3_8 == 0) {
                        sub_14178f930((void *)a1 + 168, v12 + (uint64_t)v7 * 12);
                    } else {
                        if (a1->f0x64_32 == a1->f0x60_32) {
                            sub_14177bcf0((void *)a1 + 96, 1);
                        }
                        *(uint32_u *)(a1->f0x68_64 + ((uint64_t)a1->f0x64_32 << 2)) = v7;
                        a1->f0x64_32 = a1->f0x64_32 + 1;
                    }
                }
                if (a1->f0x1ae_8 == 0) {
                    v13 = v4;
                } else {
                    local_168 = 0;
                    local_178 = 0;
                    if (a1->f0x1b0_8 == 0) {
                        v14 = 0;
                    } else {
                        local_178 = a1->f0xf4_32;
                        if (a1->f0xf4_32 == a1->f0xf0_32) {
                            sub_14177bcf0((void *)a1 + 240, 1);
                        }
                        *(uint32_u *)(a1->f0xf8_64 + ((uint64_t)a1->f0xf4_32 << 2)) = 0;
                        a1->f0xf4_32 = a1->f0xf4_32 + 1;
                        v14 = local_168;
                    }
                    v15 = (uint64_t)v5 << 2;
                    if (*(uint32_u *)(a1->f0x190_64 + v15) == 0) {
                        v16 = 0.0f;
                        v17 = 0.0f;
                        v18 = 0.0f;
                    } else {
                        v19 = 0;
                        v20 = v8;
                        v21 = 0.0f;
                        v16 = 0.0f;
                        v18 = 0.0f;
                        do {
                            v22 = *(uint32_u *)(a1->f0x1a0_64 + ((uint64_t)(*(uint32_u *)(a1->f0x198_64 + v15) + v19) << 2));
                            local_160 = v22;
                            v23 = (uint64_t)v22 * 48;
                            v24 = (void *)a1->f0x170_64;
                            v25 = v24 + v23;
                            if ((*(uint32_u *)(v25 + 28) & v20) == 0) goto continue_b47;
                            if (a1->f0x1b6_8 == 0) {
                                v26 = v22;
                                v21 = v21 + *(float_u *)(v25 + 32);
                                v16 = v16 + *(float_u *)(v25 + 36);
                                v18 = v18 + *(float_u *)(v25 + 40);
                            } else {
                                v27 = (void *)a1->f0x178_64;
                                v28 = *(uint32_u *)(v27 + (uint64_t)*(uint32_u *)(v25 + 12) * 12);
                                local_f0 = v28;
                                v29 = *(uint32_u *)(v27 + (uint64_t)*(uint32_u *)(v25 + 16) * 12);
                                local_ec = v29;
                                v30 = *(uint32_u *)(v27 + (uint64_t)*(uint32_u *)(v25 + 20) * 12);
                                local_e8 = v30;
                                if (v5 != v28) {
                                    if (v5 != v29) {
                                        if (v5 != v30) {
                                            v31 = 0;
                                            v32 = 0;
                                        } else {
                                            v31 = 0;
                                            v32 = 1;
                                        }
                                    } else {
                                        v31 = 2;
                                        v32 = 0;
                                    }
                                } else {
                                    v31 = 2;
                                    v32 = 1;
                                }
                                v33 = (void *)a1->f0x158_64;
                                v34 = v33 + (uint64_t)v5 * 12;
                                sub_141771df0(v33 + (uint64_t)*(uint32_u *)(local_198 + (v31 << 2) + 168) * 12, local_150, v34);
                                v35 = v33 + (uint64_t)*(uint32_u *)(local_198 + (v32 << 2) + 168) * 12;
                                sub_141771df0(v35, local_140, v34);
                                v36 = (struct s_14178ef20_33 *)sub_14177ace0(v24 + 32 + v23, local_100, atan2f(v35, local_140, v34, v29) /* likely */);
                                v14 = local_168;
                                v26 = local_160;
                                v20 = local_170;
                                v21 = v21 + v36->f0x0_f32;
                                v16 = v16 + v36->f0x4_f32;
                                v18 = v18 + v36->f0x8_f32;
                            }
                            v37 = v14 + 1;
                            local_168 = v37;
                            if (a1->f0x1b0_8 == 0) {
                                v14 = v37;
                                goto continue_b47;
                            }
                            if (a1->f0xf4_32 == a1->f0xf0_32) {
                                sub_14177bcf0((void *)a1 + 240, 1);
                            }
                            *(uint32_u *)(a1->f0xf8_64 + ((uint64_t)a1->f0xf4_32 << 2)) = v26;
                            a1->f0xf4_32 = a1->f0xf4_32 + 1;
                            v14 = local_168;
                        continue_b47:
                            v38 = v19 + 1;
                            v19 = v38;
                        } while (v19 < *(uint32_u *)(a1->f0x190_64 + v15));
                        v17 = v21;
                        v4 = local_158;
                    }
                    if (a1->f0x1b0_8 != 0) {
                        *(uint32_u *)(a1->f0xf8_64 + ((uint64_t)local_178 << 2)) = v14;
                        a1->f0x1a8_32 = a1->f0x1a8_32 + 1;
                    }
                    v39 = v16 * v16 + v17 * v17 + v18 * v18;
                    if (!f32_lessgreater(v39, 0.0f)) {
                        v40 = v16;
                        v41 = v18;
                    } else {
                        v42 = 1.0f / f32_sqrt(v39);
                        v17 = v17 * v42;
                        v40 = v16 * v42;
                        v41 = v18 * v42;
                    }
                    local_170 = as_u32(v17);
                    if (a1->f0xc4_32 == a1->f0xc0_32) {
                        sub_14177bcf0((void *)a1 + 192, 1);
                    }
                    *(uint32_u *)(a1->f0xc8_64 + ((uint64_t)a1->f0xc4_32 << 2)) = local_170;
                    a1->f0xc4_32 = a1->f0xc4_32 + 1;
                    v43 = a1->f0xc4_32;
                    local_170 = as_u32(v40);
                    if (v43 == a1->f0xc0_32) {
                        sub_14177bcf0((void *)a1 + 192, 1);
                    }
                    *(uint32_u *)(a1->f0xc8_64 + ((uint64_t)a1->f0xc4_32 << 2)) = local_170;
                    a1->f0xc4_32 = a1->f0xc4_32 + 1;
                    v44 = a1->f0xc4_32;
                    local_170 = as_u32(v41);
                    if (v44 == a1->f0xc0_32) {
                        sub_14177bcf0((void *)a1 + 192, 1);
                    }
                    *(uint32_u *)(a1->f0xc8_64 + ((uint64_t)a1->f0xc4_32 << 2)) = local_170;
                    a1->f0xc4_32 = a1->f0xc4_32 + 1;
                    v13 = v4;
                }
                v45 = (void *)a1->f0x158_64;
                if (v45 == NULL) goto continue_b66;
                if (a1->f0x1b1_8 == 0) {
                    sub_14178f930((void *)a1 + 120, v45 + (uint64_t)v5 * 12);
                } else {
                    if (a1->f0x34_32 == a1->f0x30_32) {
                        sub_14177bcf0((void *)a1 + 48, 1);
                    }
                    *(uint32_u *)(a1->f0x38_64 + ((uint64_t)a1->f0x34_32 << 2)) = v5;
                    a1->f0x34_32 = a1->f0x34_32 + 1;
                }
            continue_b66:
                v4 = v13 - 1;
                local_158 = v4;
                v2 = (struct s_14178ef20_32 *)local_130;
            } while (v13 != 1);
            v3 = local_164;
            a2 = (void *)local_128;
        }
        if (a1->f0x1c_32 == a1->f0x18_32) {
            sub_14177bcf0((void *)a1 + 24, 1);
        }
        *(uint32_u *)(a1->f0x20_64 + ((uint64_t)a1->f0x1c_32 << 2)) = v3;
        a1->f0x1c_32 = a1->f0x1c_32 + 1;
        if (v3 != 0) {
            v46 = v3;
            do {
                v47 = *(uint32_u *)a2;
                v48 = (uint64_t)v47 * 48;
                v49 = *(uint32_u *)(a1->f0x170_64 + v48);
                if (a1->f0x4_32 == a1->f0x0_32) {
                    sub_14177bcf0(a1, 1);
                }
                *(uint32_u *)(a1->f0x8_64 + ((uint64_t)a1->f0x4_32 << 2)) = v49;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v50 = *(uint32_u *)(a1->f0x170_64 + v48 + 4);
                if (a1->f0x4_32 == a1->f0x0_32) {
                    sub_14177bcf0(a1, 1);
                }
                *(uint32_u *)(a1->f0x8_64 + ((uint64_t)a1->f0x4_32 << 2)) = v50;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v51 = *(uint32_u *)(a1->f0x170_64 + v48 + 8);
                if (a1->f0x4_32 == a1->f0x0_32) {
                    sub_14177bcf0(a1, 1);
                }
                *(uint32_u *)(a1->f0x8_64 + ((uint64_t)a1->f0x4_32 << 2)) = v51;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v52 = (void *)a1->f0x180_64;
                if (v52 != NULL) {
                    *(uint32_u *)(v52 + ((uint64_t)a1->f0x188_32 << 2)) = v47;
                    a1->f0x188_32 = a1->f0x188_32 + 1;
                }
                a2 = a2 + 4;
                v46 = v46 - 1;
            } while (v46 != 0);
            v3 = local_164;
        }
        if (a1->f0x10c_32 == a1->f0x108_32) {
            sub_14177bcf0((void *)a1 + 264, 1);
        }
        *(uint32_u *)(a1->f0x110_64 + ((uint64_t)a1->f0x10c_32 << 2)) = 0;
        a1->f0x10c_32 = a1->f0x10c_32 + 1;
        sub_14177b830(local_120);
        v53 = v3;
    } else {
        v53 = 0;
    }
    return v53;
}
