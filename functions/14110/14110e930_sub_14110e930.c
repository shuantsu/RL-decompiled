/* sub_14110e930 @ 0x14110e930
 * 2238 bytes, 115 blocks, 513 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110e992 sub_14110de80
 *   0x14110e99e sub_14110f1f0
 *   0x14110e9d2 sub_14110f1f0
 *   0x14110eb36 sub_14110e0d0
 *   0x14110ec2c sub_14110f1f0
 *   0x14110ecde sub_141113a70
 *   0x14110ed2e sub_141113a70
 *   0x14110ee3e sub_14110e090
 *   0x14110eee3 sub_141113a20
 *   0x14110eef8 sub_141114ac0
 *   0x14110ef83 sub_141113a20
 *   0x14110ef98 sub_141114ac0
 *   0x14110f02a sub_141113a20
 *   0x14110f03e sub_141114ac0
 *   0x14110f054 sub_14110e0d0
 *   0x14110f107 sub_141114130
 *   0x14110f1a5 sub_14110e090
 * structure: 53 ifs, 0 switches, 4 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14110e930(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i8 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14110e930_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_14110e930_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110e930_2) == 8, "");

struct s_14110e930_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint64_t f0x10_64;
    uint8_t _pad_0x18[12];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[8];
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[24];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint8_t _pad_0x68[4];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[24];
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    uint8_t _pad_0x90[4];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110e930_1) == 152, "");

struct s_14110e930_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint64_t f0x8_64; /* pointer */
            uint8_t _pad_0x10[12];
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[12];
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[56];
            uint8_t f0x68_8;
            uint8_t _pad_0x69[11];
            union { uint32_t f0x74_32; float f0x74_f32; };
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[5476];
            uint32_t f0x15e0_32;
            uint8_t _pad_0x15e4[14872];
            union { uint32_t f0x4ffc_32; float f0x4ffc_f32; };
            union { uint32_t f0x5000_32; float f0x5000_f32; };
            union { uint32_t f0x5004_32; float f0x5004_f32; };
            union { uint32_t f0x5008_32; float f0x5008_f32; };
            union { uint32_t f0x500c_32; float f0x500c_f32; };
            union { uint32_t f0x5010_32; float f0x5010_f32; };
            union { uint32_t f0x5014_32; float f0x5014_f32; };
            uint8_t _pad_0x5018[4];
            union { uint32_t f0x501c_32; float f0x501c_f32; };
            uint8_t _pad_0x5020[4];
            union { uint32_t f0x5024_32; float f0x5024_f32; };
            uint8_t _pad_0x5028[4];
            union { uint32_t f0x502c_32; float f0x502c_f32; };
            union { uint32_t f0x5030_32; float f0x5030_f32; };
            union { uint32_t f0x5034_32; float f0x5034_f32; };
            union { uint32_t f0x5038_32; float f0x5038_f32; };
            union { uint32_t f0x503c_32; float f0x503c_f32; };
            union { uint32_t f0x5040_32; float f0x5040_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20492];
            uint64_t f0x500c_64;
            uint8_t _pad1_0x5014[16];
            uint64_t f0x5024_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110e930_0) == 20548, "");

struct s_14110e930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110e930_32) == 40, "");

struct s_14110e930_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110e930_33) == 96, "");

struct s_14110e930_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint8_t _pad_0xe[30];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110e930_34) == 48, "");

// 0x14110e930 sub_14110e930 (2238 bytes)
// likely: the result (heuristic)
int32_t sub_14110e930(struct s_14110e930_0 *a1, struct s_14110e930_1 *a2, struct s_14110e930_2 *a3, uint32_t a4, uint8_t a5)
{
    uint64_t v1, v6, v9, v30, v34, v48, v53, v55, v58, v82;
    uint32_t v2, v5, v8, v10, v12, v24, v32, v33, v41, v45, v46, v47, v50, v51, v52, v80;
    float v3, v15, v16, v17, v19, v20, v21, v22, v23, v25, v26, v35, v40, v42, v43, v44, v49, v54, v56,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v81,
        v83, v84, v85, v86, v87, v88, v89, v90, v91;
    bool v4, v37;
    struct s_14110e930_32 *v7;
    struct s_14110e930_33 *v11;
    struct s_14110e930_34 *v13;
    uint8_t v14;
    uint128_t v18, v92;
    int32_t v27, v29, v36, v38, v57, v59, v60, v93, v94;
    void *v28, *v39, *v79;
    uint16_t v31;
    uint32_t local_228;
    uint32_t local_224;
    uint32_t local_220;
    uint8_t local_218[8];
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint8_t local_1f8[272];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    v1 = a2->f0x10_64;
    v2 = a4;
    *(uint64_u *)local_218 = v1;
    if ((int32_t)(uint32_t)(v1 >> 32) > (int32_t)sub_14110de80(a3)) {
        sub_14110f1f0(a1);
    }
    if ((uint32_t)(v1 >> 32) != 0) {
        v3 = a2->f0xc_f32 - a2->f0x8_f32;
        *(uint64_u *)shadow_0 = a2->f0x10_64;
        if (v3 / *(float_u *)shadow_0 >= 2.0f) {
            sub_14110f1f0(a1);
        }
    }
    v4 = a4 != 0;
    if (v4) {
        v5 = a1->f0x2c_32;
        if (v5 != 0) {
            v6 = v5;
            v7 = (struct s_14110e930_32 *)(v6 + a1->f0x8_64);
        } else {
            v7 = NULL;
        }
    } else {
        v8 = a1->f0x1c_32;
        if (v8 != 0) {
            v9 = v8;
            v7 = (struct s_14110e930_32 *)(v9 + a1->f0x8_64);
        } else {
            v7 = NULL;
        }
    }
    v10 = v7->f0x24_32;
    if (v10 != 0) {
        v11 = (struct s_14110e930_33 *)(v10 + a1->f0x8_64);
    } else {
        v11 = NULL;
    }
    v12 = v11->f0x5c_32;
    if (v12 != 0) {
        v13 = (struct s_14110e930_34 *)(v12 + a1->f0x8_64);
    } else {
        v13 = NULL;
    }
    v14 = a5;
    v15 = a2->f0x24_f32;
    v16 = *(float_u *)local_218;
    v17 = a2->f0x4_f32;
    v18 = v_sitof32x4((uint128_t)a1->f0x78_32);
    *(float_u *)shadow_0 = v17;
    v19 = 1.0f / as_f32((uint32_t)v18);
    v20 = v15 * v19;
    v21 = (v16 + v15) * v19;
    local_228 = as_u32(v20);
    local_224 = as_u32(v21);
    if (v14 != 0) {
        v20 = 1.0f - v20;
        v21 = 1.0f - v21;
        local_228 = as_u32(v20);
        local_224 = as_u32(v21);
    }
    if (v4) {
        v22 = a1->f0x5010_f32;
        v23 = a1->f0x5040_f32;
    } else {
        v22 = a1->f0x5000_f32 + a1->f0x5008_f32;
        v23 = a1->f0x5030_f32 + a1->f0x5038_f32;
    }
    v24 = *(uint32_u *)&local_218[4];
    v25 = v23 * v17;
    if (v22 * v17 >= 0.05f) {
        if (v25 >= 0.05f) {
            v26 = 0.0f;
        } else {
            v26 = 0.0f;
            *(float_u *)shadow_0 = v26;
        }
    } else {
        if (!(v25 >= 0.05f)) goto L_b68;
        v26 = 0.0f;
        *(float_u *)shadow_0 = v26;
    }
    sub_14110e0d0(a3);
    v27 = a1->f0x4_32;
    local_220 = 0;
    if (v27 < 1) {
        sub_14110e090(a3);
        v17 = *(float_u *)shadow_0;
    } else {
        v28 = (void *)a3 + 64;
        local_208 = (uint64_t)a3;
        local_210 = (uint64_t)v28;
        v29 = v27;
        v30 = 0;
        do {
            v31 = v13->f0xc_16;
            if (v29 == 1) {
                v32 = 0;
            } else if (v29 == 2 || v29 != 6 || v31 != 6) {
                v33 = (int32_t)v30 % v31;
                v32 = v33;
            } else if ((uint32_t)v30 != 5) {
                if ((int32_t)v30 < 3) {
                    v32 = v30;
                } else {
                    v32 = v30 + 1;
                }
            } else {
                v32 = 3;
            }
            v34 = a1->f0x500c_64;
            *(uint128_u *)&a1->f0x5014_32 = *(uint128_u *)&a1->f0x4ffc_32;
            a1->f0x5024_64 = v34;
            v35 = a2->f0x8_f32;
            v36 = f32_to_i32_trunc(v35);
            if (v36 != INT32_MIN) {
                if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v36)), v35)) {
                    v37 = (int32_t)as_u32(v35) < 0;
                    v35 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v36 - ((uint32_t)(((uint8_t)v37 << 1) | v37) & 1))));
                }
            }
            if (a2->f0x2c_32 - 1 >= 2) {
                sub_14110f1f0(a1);
                v28 = (void *)local_210;
                a3 = (struct s_14110e930_2 *)local_208;
            }
            v38 = *(uint32_u *)&local_218[4];
            if (v38 < 1) goto continue_b65;
            local_200 = (uint32_t)v38;
            v39 = (void *)a1 + 5344;
            v40 = v20;
            v41 = 0xffffffff;
            v42 = v26;
            do {
                v43 = 1.0f / v16 * v26;
                v44 = (a2->f0xc_f32 - a2->f0x8_f32) * v43 + a2->f0x8_f32;
                v45 = f32_to_i32_trunc(v44);
                if (v41 != v45) {
                    v46 = (v45 >> 6) * v13->f0xc_16 + v32;
                    if (v46 != a1->f0x15e0_32) {
                        v47 = v13->f0x2c_32;
                        if (v47 != 0) {
                            v48 = v47 + a1->f0x8_64;
                        } else {
                            v48 = 0;
                        }
                        sub_141113a70(v46 * 35 + v48, v39);
                        a1->f0x15e0_32 = v46;
                    }
                    v49 = *(float_u *)(v39 + ((uint64_t)(v45 & 0x3f) << 2));
                } else {
                    v49 = v42;
                }
                v50 = v45 + 1;
                v51 = (v50 >> 6) * v13->f0xc_16 + v32;
                if (v51 != a1->f0x15e0_32) {
                    v52 = v13->f0x2c_32;
                    if (v52 != 0) {
                        v53 = v52 + a1->f0x8_64;
                    } else {
                        v53 = 0;
                    }
                    sub_141113a70(v51 * 35 + v53, v39);
                    a1->f0x15e0_32 = v51;
                }
                v54 = v44 - v35;
                v42 = *(float_u *)(v39 + ((uint64_t)(v50 & 0x3f) << 2));
                if (!(v54 >= 1.0f)) goto continue_b63;
                v54 = v54 + -1.0f;
                if (v54 >= 1.0f) {
                    v54 = v54 + -1.0f;
                }
            continue_b63:
                v55 = local_200;
                local_200 = v55 - 1;
                v28 = (void *)local_210;
                a3 = (struct s_14110e930_2 *)local_208;
                v56 = ((v21 - v20) * v43 + v40) * *(float_u *)shadow_0;
                a2 = (struct s_14110e930_1 *)shadow_1;
                v57 = *(uint32_u *)v28;
                *(uint32_u *)v28 = v57 + 1;
                v40 = as_f32(local_228);
                v58 = a3->f0x0_64 + ((int64_t)v57 << 2);
                *(float_u *)v58 = ((v42 - v49) * v54 + v49) * v56 + *(float_u *)v58;
                v26 = v26 + 1.0f;
                v41 = v50;
                v35 = v44 - v54;
            } while (v55 != 1);
            v26 = 0.0f;
            v16 = *(float_u *)local_218;
            v21 = as_f32(local_224);
            v20 = v40;
        continue_b65:
            v28 = v28 + 4;
            v59 = a1->f0x4_32;
            v60 = local_220 + 1;
            a3 = (void *)a3 + 8;
            local_220 = v60;
            local_210 = (uint64_t)v28;
            local_208 = (uint64_t)a3;
            v29 = v59;
            v30 = (uint32_t)v60;
        } while (v60 < v29);
        a3 = (struct s_14110e930_2 *)shadow_2;
        v2 = shadow_3;
        v24 = *(uint32_u *)&local_218[4];
        sub_14110e090(a3);
        v17 = *(float_u *)shadow_0;
    }
L_b68:
    if (a2->f0x44_32 != 0) {
        v61 = 1.0f - v17;
        v62 = v61 * a2->f0x3c_f32;
        v63 = v61 * a2->f0x38_f32;
        a2->f0x3c_f32 = v62;
        a2->f0x38_f32 = v63;
        if (v2 != 0) {
            v64 = a1->f0x5010_f32;
            v65 = a1->f0x5040_f32;
        } else {
            v64 = a1->f0x5008_f32 + a1->f0x5000_f32;
            v65 = a1->f0x5038_f32 + a1->f0x5030_f32;
        }
        v66 = v65 * v62;
        if (v64 * v63 >= 0.05f) {
            if (!(v66 >= 0.05f)) {
                a2->f0x3c_32 = 0;
            }
        } else {
            if (!(v66 >= 0.05f)) goto L_b78;
            a2->f0x38_32 = 0;
        }
        sub_141113a20(local_1f8);
        sub_141114ac0((void *)a2 + 48, a1->f0x8_64, local_1f8, a3);
    }
L_b78:
    if (a2->f0x6c_32 != 0) {
        v67 = 1.0f - v17;
        v68 = v67 * a2->f0x60_f32;
        a2->f0x60_f32 = v68;
        v69 = v67 * a2->f0x64_f32;
        a2->f0x64_f32 = v69;
        if (v2 != 0) {
            v70 = a1->f0x5010_f32;
            v71 = a1->f0x5040_f32;
        } else {
            v70 = a1->f0x5008_f32 + a1->f0x5000_f32;
            v71 = a1->f0x5038_f32 + a1->f0x5030_f32;
        }
        v72 = v69 * v71;
        if (v70 * v68 >= 0.05f) {
            if (!(v72 >= 0.05f)) {
                a2->f0x64_32 = 0;
            }
        } else {
            if (!(v72 >= 0.05f)) goto L_b88;
            a2->f0x60_32 = 0;
        }
        sub_141113a20(local_1f8);
        sub_141114ac0((void *)a2 + 88, a1->f0x8_64, local_1f8, a3);
    }
L_b88:
    if (a2->f0x94_32 != 0) {
        v73 = 1.0f - v17;
        v74 = v73 * a2->f0x88_f32;
        a2->f0x88_f32 = v74;
        v75 = v73 * a2->f0x8c_f32;
        a2->f0x8c_f32 = v75;
        if (v2 != 0) {
            v76 = a1->f0x5010_f32;
            v77 = a1->f0x5040_f32;
        } else {
            v76 = a1->f0x5008_f32 + a1->f0x5000_f32;
            v77 = a1->f0x5038_f32 + a1->f0x5030_f32;
        }
        v78 = v75 * v77;
        if (v76 * v74 >= 0.05f) {
            if (!(v78 >= 0.05f)) {
                a2->f0x8c_32 = 0;
            }
        } else {
            if (!(v78 >= 0.05f)) goto L_b98;
            a2->f0x88_32 = 0;
        }
        sub_141113a20(local_1f8);
        sub_141114ac0((void *)a2 + 128, a1->f0x8_64, local_1f8, a3);
    }
L_b98:
    if (a5 != 0) {
        return v24;
    }
    sub_14110e0d0(a3);
    if ((int32_t)a1->f0x4_32 < 1) {
        sub_14110e090(a3);
        return v24;
    }
    v79 = (void *)(shadow_2 + 64);
    v80 = 0;
    do {
        if ((int32_t)v24 < 1) goto continue_b109;
        v81 = 0.0f;
        v82 = v24;
        do {
            v83 = 1.0f / v16 * v81;
            v84 = *(float_u *)(a3->f0x0_64 + ((int64_t)*(int32_u *)v79 << 2));
            if (v2 != 0) {
                v85 = a1->f0x500c_f32;
                v86 = (a1->f0x503c_f32 - v85) * v83 + v85;
                a1->f0x5024_f32 = v86;
                v87 = v86 * v84;
            } else {
                v88 = a1->f0x4ffc_f32;
                v89 = a1->f0x5004_f32;
                v90 = (a1->f0x502c_f32 - v88) * v83 + v88;
                v91 = a1->f0x5034_f32 - v89;
                a1->f0x5014_f32 = v90;
                a1->f0x501c_f32 = v91 * v83 + v89;
                if (a1->f0x68_8 == (uint8_t)v2) {
                    v87 = v84 * v90;
                } else {
                    v92 = sub_141114130((void *)a1 + 0x4db8, v84, v80);
                    v87 = ((as_f32((uint32_t)v92) - v84) * a1->f0x74_f32 + v84) * a1->f0x501c_f32 + v84 * a1->f0x5014_f32;
                }
            }
            v93 = *(uint32_u *)v79;
            *(uint32_u *)v79 = v93 + 1;
            *(float_u *)(a3->f0x0_64 + ((int64_t)v93 << 2)) = v87;
            v81 = v81 + 1.0f;
            v82 = v82 - 1;
        } while (v82 != 0);
    continue_b109:
        v94 = v80 + 1;
        v79 = v79 + 4;
        a3 = (void *)a3 + 8;
        v80 = v94;
    } while ((int32_t)v80 < (int32_t)a1->f0x4_32);
    a3 = (struct s_14110e930_2 *)shadow_2;
    sub_14110e090(a3);
    return v24;
}
