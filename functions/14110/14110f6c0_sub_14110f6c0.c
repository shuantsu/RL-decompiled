/* sub_14110f6c0 @ 0x14110f6c0
 * 2116 bytes, 105 blocks, 490 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110f70f sub_14110de80
 *   0x14110f71b sub_14110f1f0
 *   0x14110f749 sub_14110f1f0
 *   0x14110f869 sub_14110e0d0
 *   0x14110f9d1 sub_141113a70
 *   0x14110fa21 sub_141113a70
 *   0x14110fb2f sub_14110e090
 *   0x14110fbd4 sub_141113a20
 *   0x14110fbe9 sub_141114ac0
 *   0x14110fc8b sub_141113a20
 *   0x14110fca0 sub_141114ac0
 *   0x14110fd3f sub_141113a20
 *   0x14110fd53 sub_141114ac0
 *   0x14110fd66 sub_14110e0d0
 *   0x14110fe17 sub_141114130
 *   0x14110fead sub_14110e090
 * structure: 48 ifs, 0 switches, 4 loops, 5 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14110f6c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14110e930_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_14110f6c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110f6c0_2) == 8, "");

struct s_14110f6c0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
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
_Static_assert(sizeof(struct s_14110f6c0_1) == 152, "");

struct s_14110f6c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[20];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[48];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[11];
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[5480];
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110f6c0_0) == 20548, "");

struct s_14110f6c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint8_t _pad_0xe[30];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110f6c0_32) == 48, "");

struct s_14110f6c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110f6c0_33) == 8, "");

// 0x14110f6c0 sub_14110f6c0 (2116 bytes)
// likely: the result (heuristic)
int32_t sub_14110f6c0(struct s_14110f6c0_0 *a1, struct s_14110f6c0_1 *a2, struct s_14110f6c0_2 *a3, uint32_t a4)
{
    uint64_t v1, v20, v36, v41, v43, v46, v66;
    uint32_t v2, v4, v12, v14, v23, v29, v33, v34, v35, v38, v39, v40, v64;
    float v3, v6, v7, v8, v9, v10, v13, v15, v24, v28, v30, v31, v32, v37, v42, v45, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v65, v67, v68, v69, v70, v71, v72, v73, v74, v75;
    struct s_14110f6c0_32 *v5;
    void *v11, *v18, *v62;
    struct s_14110f6c0_33 *v16, *v63;
    int32_t v17, v19, v25, v27, v44, v47, v48, v77, v78;
    struct s_14110f6c0_2 *v21;
    uint16_t v22;
    bool v26;
    uint8_t v49;
    uint128_t v76;
    uint8_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_20c;
    uint8_t local_208[8];
    uint8_t local_200[8];
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint8_t local_1e8[272];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    v1 = a2->f0x10_64;
    v2 = a4;
    *(uint64_u *)local_208 = v1;
    if ((int32_t)(uint32_t)(v1 >> 32) > (int32_t)sub_14110de80(a3)) {
        sub_14110f1f0(a1);
    }
    if ((uint32_t)(v1 >> 32) != 0) {
        v3 = a2->f0xc_f32 - a2->f0x8_f32;
        *(uint64_u *)local_200 = a2->f0x10_64;
        if (v3 / *(float_u *)local_200 >= 2.0f) {
            sub_14110f1f0(a1);
        }
    }
    if (a4 != 0) {
        v4 = a1->f0x34_32;
        if (v4 != 0) {
            v5 = (struct s_14110f6c0_32 *)(v4 + a1->f0x8_64);
        } else {
            v5 = NULL;
        }
        v6 = a2->f0x4_f32;
        v7 = a2->f0x0_f32;
        v8 = v7 * a1->f0x5010_f32;
        v9 = v6;
        v10 = v6 * a1->f0x5040_f32;
        v11 = (void *)a2 + 4;
    } else {
        v12 = a1->f0x24_32;
        if (v12 != 0) {
            v5 = (struct s_14110f6c0_32 *)(v12 + a1->f0x8_64);
        } else {
            v5 = NULL;
        }
        v7 = a2->f0x0_f32;
        v13 = a2->f0x4_f32;
        v8 = (a1->f0x5008_f32 + a1->f0x5000_f32) * v7;
        v9 = v13;
        v10 = (a1->f0x5038_f32 + a1->f0x5030_f32) * v13;
        v11 = (void *)a2 + 4;
    }
    v14 = *(uint32_u *)&local_208[4];
    local_218 = 0;
    v15 = *(float_u *)local_208;
    local_20c = as_u32(v9);
    local_214 = as_u32(v7);
    if (v8 >= 0.05f) {
        if (!(v10 >= 0.05f)) {
            local_20c = 0;
            v9 = 0.0f;
        }
    } else {
        if (!(v10 >= 0.05f)) {
            v16 = (struct s_14110f6c0_33 *)shadow_2;
            goto L_b59;
        }
        local_214 = 0;
        v7 = 0.0f;
    }
    local_218 = 1;
    sub_14110e0d0(a3);
    v17 = a1->f0x4_32;
    local_210 = 0;
    if (v17 < 1) {
        v16 = (struct s_14110f6c0_33 *)shadow_2;
        sub_14110e090(v16);
        v11 = (void *)a2 + 4;
    } else {
        v18 = (void *)a3 + 64;
        *(ptr_u *)local_200 = a3;
        local_1f0 = (uint64_t)v18;
        v19 = v17;
        v20 = 0;
        v21 = a3;
        do {
            v22 = v5->f0xc_16;
            if (v19 == 1) {
                v23 = 0;
            } else if (v19 == 2 || v19 != 6 || v22 != 6) {
                v23 = (int32_t)v20 % v22;
                v20 = local_210;
            } else if ((uint32_t)v20 != 5) {
                if ((int32_t)v20 < 3) {
                    v23 = v20;
                } else {
                    v23 = v20 + 1;
                }
            } else {
                v23 = 3;
            }
            v24 = a2->f0x8_f32;
            v25 = f32_to_i32_trunc(v24);
            if (v25 != INT32_MIN) {
                if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v25)), v24)) {
                    v26 = (int32_t)as_u32(v24) < 0;
                    v24 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v25 - ((uint32_t)(((uint8_t)v26 << 1) | v26) & 1))));
                }
            }
            v27 = *(uint32_u *)&local_208[4];
            if (v27 < 1) goto continue_b55;
            local_1f8 = (uint32_t)v27;
            v21 = (void *)a1 + 5344;
            v28 = 0.0f;
            v29 = 0xffffffff;
            v30 = 0.0f;
            do {
                v31 = 1.0f / v15 * v28;
                v32 = (a2->f0xc_f32 - a2->f0x8_f32) * v31 + a2->f0x8_f32;
                v33 = f32_to_i32_trunc(v32);
                if (v29 != v33) {
                    v34 = (v33 >> 6) * v5->f0xc_16 + v23;
                    if (v34 != a1->f0x15e0_32) {
                        v35 = v5->f0x2c_32;
                        if (v35 != 0) {
                            v36 = v35 + a1->f0x8_64;
                        } else {
                            v36 = 0;
                        }
                        sub_141113a70(v34 * 35 + v36, v21);
                        a1->f0x15e0_32 = v34;
                    }
                    v37 = *(float_u *)((void *)v21 + ((uint64_t)(v33 & 0x3f) << 2));
                } else {
                    v37 = v30;
                }
                v38 = v33 + 1;
                v39 = (v38 >> 6) * v5->f0xc_16 + v23;
                if (v39 != a1->f0x15e0_32) {
                    v40 = v5->f0x2c_32;
                    if (v40 != 0) {
                        v41 = v40 + a1->f0x8_64;
                    } else {
                        v41 = 0;
                    }
                    sub_141113a70(v39 * 35 + v41, v21);
                    a1->f0x15e0_32 = v39;
                }
                v42 = v32 - v24;
                v30 = *(float_u *)((void *)v21 + ((uint64_t)(v38 & 0x3f) << 2));
                if (!(v42 >= 1.0f)) goto continue_b53;
                v42 = v42 + -1.0f;
                if (v42 >= 1.0f) {
                    v42 = v42 + -1.0f;
                }
            continue_b53:
                v43 = local_1f8;
                local_1f8 = v43 - 1;
                v18 = (void *)local_1f0;
                a3 = *(ptr_u *)local_200;
                a2 = (struct s_14110f6c0_1 *)shadow_1;
                v44 = *(uint32_u *)v18;
                v45 = (v9 - v7) * v31 + as_f32(local_214);
                *(uint32_u *)v18 = v44 + 1;
                v46 = a3->f0x0_64 + ((int64_t)v44 << 2);
                *(float_u *)v46 = ((v30 - v37) * v42 + v37) * v45 + *(float_u *)v46;
                v28 = v28 + 1.0f;
                v29 = v38;
                v24 = v32 - v42;
            } while (v43 != 1);
            v20 = local_210;
            v9 = as_f32(local_20c);
            v15 = *(float_u *)local_208;
            v7 = as_f32(local_214);
        continue_b55:
            v47 = a1->f0x4_32;
            v48 = (uint32_t)v20 + 1;
            v18 = v18 + 4;
            local_210 = v48;
            a3 = (void *)a3 + 8;
            local_1f0 = (uint64_t)v18;
            *(ptr_u *)local_200 = a3;
            v19 = v47;
            v20 = (uint32_t)v48;
        } while (v48 < v19);
        v2 = shadow_3;
        v14 = *(uint32_u *)&local_208[4];
        v16 = (struct s_14110f6c0_33 *)shadow_2;
        sub_14110e090(v16);
        v11 = (void *)a2 + 4;
        a3 = v21;
    }
L_b59:
    if (a2->f0x44_32 == 0) {
        v49 = local_218;
    } else {
        v50 = (1.0f - a2->f0x0_f32) * a2->f0x38_f32;
        a2->f0x38_f32 = v50;
        v51 = (1.0f - *(float_u *)v11) * a2->f0x3c_f32;
        a2->f0x3c_f32 = v51;
        if (v2 != 0) {
            v52 = v50 * a1->f0x5010_f32;
            v53 = v51 * a1->f0x5040_f32;
        } else {
            v52 = v50 * (a1->f0x5008_f32 + a1->f0x5000_f32);
            v53 = v51 * (a1->f0x5038_f32 + a1->f0x5030_f32);
        }
        if (v52 >= 0.05f) {
            if (!(v53 >= 0.05f)) {
                a2->f0x3c_32 = 0;
            }
        } else {
            if (!(v53 >= 0.05f)) {
                v49 = local_218;
                goto L_b70;
            }
            a2->f0x38_32 = 0;
        }
        sub_141113a20(local_1e8);
        sub_141114ac0((void *)a2 + 48, a1->f0x8_64, local_1e8, v16);
        v11 = (void *)a2 + 4;
        v49 = 1;
    }
L_b70:
    if (a2->f0x6c_32 != 0) {
        v54 = (1.0f - a2->f0x0_f32) * a2->f0x60_f32;
        a2->f0x60_f32 = v54;
        v55 = (1.0f - *(float_u *)v11) * a2->f0x64_f32;
        a2->f0x64_f32 = v55;
        if (v2 != 0) {
            v56 = v54 * a1->f0x5010_f32;
            v57 = v55 * a1->f0x5040_f32;
        } else {
            v56 = v54 * (a1->f0x5008_f32 + a1->f0x5000_f32);
            v57 = v55 * (a1->f0x5038_f32 + a1->f0x5030_f32);
        }
        if (v56 >= 0.05f) {
            if (!(v57 >= 0.05f)) {
                a2->f0x64_32 = 0;
            }
        } else {
            if (!(v57 >= 0.05f)) goto L_b80;
            a2->f0x60_32 = 0;
        }
        sub_141113a20(local_1e8);
        sub_141114ac0((void *)a2 + 88, a1->f0x8_64, local_1e8, v16);
        v11 = (void *)a2 + 4;
        v49 = 1;
    }
L_b80:
    if (a2->f0x94_32 != 0) {
        v58 = (1.0f - a2->f0x0_f32) * a2->f0x88_f32;
        a2->f0x88_f32 = v58;
        v59 = (1.0f - *(float_u *)v11) * a2->f0x8c_f32;
        a2->f0x8c_f32 = v59;
        if (v2 != 0) {
            v60 = v58 * a1->f0x5010_f32;
            v61 = v59 * a1->f0x5040_f32;
        } else {
            v60 = v58 * (a1->f0x5008_f32 + a1->f0x5000_f32);
            v61 = v59 * (a1->f0x5038_f32 + a1->f0x5030_f32);
        }
        if (v60 >= 0.05f) {
            if (!(v61 >= 0.05f)) {
                a2->f0x8c_32 = 0;
            }
        } else {
            if (!(v61 >= 0.05f)) goto L_b90;
            a2->f0x88_32 = 0;
        }
        sub_141113a20(local_1e8);
        sub_141114ac0((void *)a2 + 128, a1->f0x8_64, local_1e8, v16);
        goto L_b91;
    }
L_b90:
    if (v49 == 0) {
        return v14;
    }
L_b91:
    sub_14110e0d0(v16);
    if ((int32_t)a1->f0x4_32 < 1) {
        sub_14110e090(v16);
        return v14;
    }
    v62 = (void *)v16 + 64;
    v63 = v16;
    v64 = 0;
    do {
        if ((int32_t)v14 < 1) goto continue_b101;
        v65 = 0.0f;
        v66 = v14;
        do {
            v67 = 1.0f / v15 * v65;
            v68 = *(float_u *)(v63->f0x0_64 + ((int64_t)*(int32_u *)v62 << 2));
            if (v2 != 0) {
                v69 = a1->f0x500c_f32;
                v70 = (a1->f0x503c_f32 - v69) * v67 + v69;
                a1->f0x5024_f32 = v70;
                v71 = v70 * v68;
            } else {
                v72 = a1->f0x4ffc_f32;
                v73 = a1->f0x5004_f32;
                v74 = (a1->f0x502c_f32 - v72) * v67 + v72;
                v75 = a1->f0x5034_f32 - v73;
                a1->f0x5014_f32 = v74;
                a1->f0x501c_f32 = v75 * v67 + v73;
                if (a1->f0x68_8 == (uint8_t)v2) {
                    v71 = v68 * v74;
                } else {
                    v76 = sub_141114130((void *)a1 + 0x4db8, v68, v64);
                    v71 = ((as_f32((uint32_t)v76) - v68) * a1->f0x74_f32 + v68) * a1->f0x501c_f32 + v68 * a1->f0x5014_f32;
                }
            }
            v77 = *(uint32_u *)v62;
            *(uint32_u *)v62 = v77 + 1;
            *(float_u *)(v63->f0x0_64 + ((int64_t)v77 << 2)) = v71;
            v65 = v65 + 1.0f;
            v66 = v66 - 1;
        } while (v66 != 0);
    continue_b101:
        v78 = v64 + 1;
        v62 = v62 + 4;
        v63 = (void *)v63 + 8;
        v64 = v78;
    } while ((int32_t)v64 < (int32_t)a1->f0x4_32);
    sub_14110e090(v16);
    return v14;
}
