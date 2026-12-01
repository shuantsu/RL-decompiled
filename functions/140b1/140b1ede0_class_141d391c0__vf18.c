/* class_141d391c0::vf18 @ 0x140b1ede0
 * name: class_141d391c0::vf18 (vtable); C name class_141d391c0__vf18
 * 2704 bytes, 45 blocks, 545 instructions; found by UnwindHint (High confidence); state ok
 * structure: 21 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * class: class_141d391c0 (slot 18, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 18 of 0x141d391c0 vtable_141d391c0 [code]
 * interface:
 *   signature: i32@rax class_141d391c0__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d39090::vf14 at 0x140b1712c, through class_141d39090::vf18 (vf18_Bytes)
 */
struct s_140b1ede0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_140b1ede0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1ede0_1) == 24, "");

struct class_141d391c0; /* likely: a class, its layout is in types.h; fields used here: f0xa8_8, f0xcc_8, f0xec_32, f0xf0_32, f0xf8_64, f0x108_64, f0x128_32, f0x174_32, f0x1b0_32, f0x1c0_32 */

struct s_140b1ede0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint32_t f0x24_32;
            uint8_t _pad_0x28[4];
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint32_t f0x40_32;
            union { uint32_t f0x44_32; float f0x44_f32; };
            uint32_t f0x48_32;
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            union { uint32_t f0x58_32; float f0x58_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[4];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1ede0_32) == 92, "");

struct s_140b1ede0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[32];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[32];
    union { uint32_t f0x50_32; float f0x50_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1ede0_33) == 84, "");

struct s_140b1ede0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint64_t f0x34_64;
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint64_t f0x40_64;
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint64_t f0x4c_64;
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1ede0_34) == 88, "");

struct s_140b1ede0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1ede0_35) == 16, "");

struct s_140b1ede0_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1ede0_36) == 16, "");

// 0x140b1ede0 class_141d391c0__vf18 (2704 bytes)
// likely: the result (heuristic)
int32_t class_141d391c0__vf18(struct class_141d391c0 *this, struct s_140b1ede0_1 *a2)
{
    int32_t v1, v6, v8, v22, v53, v80;
    struct s_140b1ede0_32 *v2;
    void *v3, *v26, *v27, *v78;
    float v4, v20, v21, v23, v30, v31, v33, v38, v40, v42, v43, v44, v45, v50, v51, v52, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v77;
    uint64_t v5, v7, v15, v29, v32, v34, v35, v36, v37, v39, v41, v48, v49, v79;
    struct s_140b1ede0_33 *v9, *v16, *v82;
    struct s_140b1ede0_34 *v10, *v17, *v83;
    uint32_t v11, v12, v13, v14, v24, v25, v28, v81;
    struct s_140b1ede0_35 *v18;
    struct s_140b1ede0_36 *v19;
    uint128_t v46, v47;

    v1 = a2->f0x8_32;
    v2 = (struct s_140b1ede0_32 *)a2->f0x10_64;
    v3 = (void *)this->f0xf8_64;
    v4 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)((v1 - (v1 >> 31)) >> 1)));
    if ((int32_t)this->f0xec_32 < 1) {
        return 0;
    }
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    do {
        v9 = v3 + (int32_t)(*(uint16_u *)(v5 + this->f0x108_64) * this->f0xf0_32);
        v10 = (void *)v9 + (int32_t)this->f0x1b0_32;
        v11 = v10->f0x0_32;
        v12 = v11 & 0xf0000000;
        if (v12 != 0x40000000 && v12 != 0x10000000) goto continue_b42;
        if ((v11 & 0x3fff) == 0x3fff) goto continue_b42;
        if ((this->f0xa8_8 & 1) == 0) {
            v13 = 0;
            v14 = 76;
            v15 = 76;
        } else if ((int32_t)this->f0x174_32 < 1) {
            v13 = 0;
            v14 = 92;
            v15 = 92;
        } else {
            v13 = 1;
            v14 = 92;
            v15 = 92;
        }
        v16 = NULL;
        v17 = NULL;
        v18 = NULL;
        v19 = NULL;
        v20 = 0.0f;
        do {
            v21 = this->f0x128_f32;
            v22 = v10->f0x1c_32;
            v23 = v21 * v9->f0x50_f32;
            if (v22 < 2) {
                if (v13 == 1) {
                    v18 = (void *)v9 + (int32_t)this->f0x174_32;
                }
                if ((this->f0xcc_8 & 0x20) == 0) {
                    v24 = as_u32(v20);
                } else {
                    v24 = v10->f0x14_32;
                }
                v2->f0x0_64 = v10->f0x28_64;
                v2->f0x8_32 = v10->f0x30_32;
                v2->f0xc_64 = v9->f0x0_64;
                v25 = v9->f0x8_32;
                v2->f0x18_f32 = v23;
                v2->f0x1c_f32 = v23;
                v2->f0x20_f32 = v23;
                v2->f0x3c_f32 = v20;
                v2->f0x44_32 = v24;
                v2->f0x14_32 = v25;
                v2->f0x40_32 = 0;
                v2->f0x48_32 = 0;
                v2->f0x24_32 = v9->f0x2c_32;
                v26 = (void *)v9 + 96;
                *(uint128_u *)&v2->f0x2c_32 = *(uint128_u *)v26;
                if ((this->f0xa8_8 & 1) != 0) {
                    if (v18 == NULL) {
                        v2->f0x4c_32 = 0x3f800000;
                        v2->f0x50_32 = 0x3f800000;
                        v2->f0x54_32 = 0x3f800000;
                        v2->f0x58_32 = 0x3f800000;
                    } else {
                        v2->f0x4c_32 = v18->f0x0_32;
                        v2->f0x50_32 = v18->f0x4_32;
                        v2->f0x54_32 = v18->f0x8_32;
                        v2->f0x58_32 = v18->f0xc_32;
                    }
                }
                v27 = (void *)v2 + v14;
                *(uint64_u *)v27 = v10->f0x40_64;
                *(uint32_u *)(v27 + 8) = v10->f0x48_32;
                *(uint64_u *)(v27 + 12) = v9->f0x0_64;
                v28 = v9->f0x8_32;
                *(float_u *)(v27 + 24) = v23;
                *(float_u *)(v27 + 28) = v23;
                *(float_u *)(v27 + 32) = v23;
                *(float_u *)(v27 + 60) = v20;
                *(uint32_u *)(v27 + 68) = v24;
                *(uint32_u *)(v27 + 20) = v28;
                *(uint32_u *)(v27 + 64) = 0x3f800000;
                *(uint32_u *)(v27 + 72) = 0x3f800000;
                *(uint32_u *)(v27 + 36) = v9->f0x2c_32;
                *(uint128_u *)(v27 + 44) = *(uint128_u *)v26;
                if ((this->f0xa8_8 & 1) != 0) {
                    if (v18 == NULL) {
                        *(uint32_u *)(v27 + 76) = 0x3f800000;
                        *(uint32_u *)(v27 + 80) = 0x3f800000;
                        *(uint32_u *)(v27 + 84) = 0x3f800000;
                        *(uint32_u *)(v27 + 88) = 0x3f800000;
                    } else {
                        *(uint32_u *)(v27 + 76) = v18->f0x0_32;
                        *(uint32_u *)(v27 + 80) = v18->f0x4_32;
                        *(uint32_u *)(v27 + 84) = v18->f0x8_32;
                        *(uint32_u *)(v27 + 88) = v18->f0xc_32;
                    }
                }
                v20 = v20 + v4;
                v2 = v27 + v15;
            } else {
                v29 = v10->f0x28_64;
                v30 = v10->f0x30_f32;
                v31 = v21 * v16->f0x50_f32;
                v32 = v10->f0x34_64;
                v33 = v10->f0x3c_f32;
                v34 = v10->f0x40_64;
                v35 = v10->f0x4c_64;
                v36 = v17->f0x28_64;
                v37 = v17->f0x34_64;
                v38 = v10->f0x48_f32;
                v39 = v17->f0x40_64;
                v40 = v10->f0x54_f32;
                v41 = v17->f0x4c_64;
                v42 = v17->f0x30_f32;
                v43 = v17->f0x3c_f32;
                v44 = v17->f0x48_f32;
                v45 = v17->f0x54_f32;
                v46 = *(uint128_u *)((void *)v9 + 96);
                v47 = *(uint128_u *)((void *)v16 + 96);
                if (v13 == 1) {
                    v48 = (int32_t)this->f0x174_32;
                    v18 = (void *)v9 + v48;
                    v19 = (void *)v16 + v48;
                }
                v49 = v14;
                v50 = as_f32((uint32_t)v_shuffle32x4(v46, v46, 1, 1, 5, 5));
                v51 = as_f32((uint32_t)v_shuffle32x4(v46, v46, 2, 2, 6, 6));
                v52 = as_f32((uint32_t)v_shuffle32x4(v46, v46, 3, 3, 7, 7));
                v53 = v22 - 1;
                v54 = 1.0f;
                v55 = 1.0f;
                v56 = 1.0f;
                v57 = 1.0f;
                do {
                    v58 = this->f0x1c0_f32;
                    v59 = (float)v53 * (1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v22)));
                    v60 = v59 * v59;
                    v61 = v60 * v59;
                    v62 = v60 * 3.0f;
                    v63 = v61 + v61;
                    v64 = v61 - v60;
                    v65 = v61 - (v60 + v60) + v59;
                    v66 = v62 - v63;
                    v67 = v63 - v62 + 1.0f;
                    v68 = as_f32((uint32_t)v32) * v58 * v65 + as_f32((uint32_t)v29) * v67 + as_f32((uint32_t)v37) * v58 * v64 + as_f32((uint32_t)v36) * v66;
                    v69 = as_f32((uint32_t)(v32 >> 32)) * v58 * v65 + as_f32((uint32_t)(v29 >> 32)) * v67 + as_f32((uint32_t)(v37 >> 32)) * v58 * v64 + as_f32((uint32_t)(v36 >> 32)) * v66;
                    v70 = v33 * v58 * v65 + v30 * v67 + v43 * v58 * v64 + v42 * v66;
                    v71 = (v31 - v23) * v59 + v23;
                    v72 = v59 * (as_f32((uint32_t)v_shuffle32x4(v47, v47, 1, 1, 5, 5)) - v50) + v50;
                    v73 = v59 * (as_f32((uint32_t)v47) - as_f32((uint32_t)v46)) + as_f32((uint32_t)v46);
                    v74 = v59 * (as_f32((uint32_t)v_shuffle32x4(v47, v47, 2, 2, 6, 6)) - v51) + v51;
                    v75 = v59 * (as_f32((uint32_t)v_shuffle32x4(v47, v47, 3, 3, 7, 7)) - v52) + v52;
                    v76 = v40 * v58 * v65 + v38 * v67 + v45 * v58 * v64 + v44 * v66;
                    if (v18 != NULL && v19 != NULL) {
                        v54 = (v19->f0x0_f32 - v18->f0x0_f32) * v59 + v18->f0x0_f32;
                        v55 = (v19->f0x4_f32 - v18->f0x4_f32) * v59 + v18->f0x4_f32;
                        v56 = (v19->f0x8_f32 - v18->f0x8_f32) * v59 + v18->f0x8_f32;
                        v57 = (v19->f0xc_f32 - v18->f0xc_f32) * v59 + v18->f0xc_f32;
                    }
                    if ((this->f0xcc_8 & 0x20) == 0) {
                        v77 = v20;
                    } else {
                        v77 = (v17->f0x14_f32 - v10->f0x14_f32) * v59 + v10->f0x14_f32;
                    }
                    v2->f0x0_f32 = v68;
                    v2->f0x4_f32 = v69;
                    v2->f0x8_f32 = v70;
                    v2->f0xc_f32 = v68;
                    v2->f0x10_f32 = v69;
                    v2->f0x14_f32 = v70;
                    v2->f0x18_f32 = v71;
                    v2->f0x1c_f32 = v71;
                    v2->f0x20_f32 = v71;
                    v2->f0x3c_f32 = v20;
                    v2->f0x44_f32 = v77;
                    v2->f0x40_32 = 0;
                    v2->f0x48_32 = 0;
                    v2->f0x24_32 = v9->f0x2c_32;
                    v2->f0x2c_f32 = v73;
                    v2->f0x30_f32 = v72;
                    v2->f0x34_f32 = v74;
                    v2->f0x38_f32 = v75;
                    if ((this->f0xa8_8 & 1) != 0) {
                        v2->f0x4c_f32 = v54;
                        v2->f0x50_f32 = v55;
                        v2->f0x54_f32 = v56;
                        v2->f0x58_f32 = v57;
                    }
                    v78 = (void *)v2 + v49;
                    v79 = ((uint64_t)as_u32(as_f32((uint32_t)(v35 >> 32)) * v58 * v65 + as_f32((uint32_t)(v34 >> 32)) * v67 + as_f32((uint32_t)(v41 >> 32)) * v58 * v64 + as_f32((uint32_t)(v39 >> 32)) * v66) << 32) | as_u32(as_f32((uint32_t)v35) * v58 * v65 + as_f32((uint32_t)v34) * v67 + as_f32((uint32_t)v41) * v58 * v64 + as_f32((uint32_t)v39) * v66);
                    *(uint64_u *)v78 = v79;
                    *(uint64_u *)(v78 + 12) = v79;
                    *(float_u *)(v78 + 8) = v76;
                    *(float_u *)(v78 + 20) = v76;
                    *(float_u *)(v78 + 24) = v71;
                    *(float_u *)(v78 + 28) = v71;
                    *(float_u *)(v78 + 32) = v71;
                    *(float_u *)(v78 + 60) = v20;
                    *(float_u *)(v78 + 68) = v77;
                    *(uint32_u *)(v78 + 64) = 0x3f800000;
                    *(uint32_u *)(v78 + 72) = 0x3f800000;
                    *(uint32_u *)(v78 + 36) = v9->f0x2c_32;
                    *(float_u *)(v78 + 44) = v73;
                    *(float_u *)(v78 + 48) = v72;
                    *(float_u *)(v78 + 52) = v74;
                    *(float_u *)(v78 + 56) = v75;
                    if ((this->f0xa8_8 & 1) != 0) {
                        *(float_u *)(v78 + 76) = v54;
                        *(float_u *)(v78 + 80) = v55;
                        *(float_u *)(v78 + 84) = v56;
                        *(float_u *)(v78 + 88) = v57;
                    }
                    v2 = v78 + v49;
                    v80 = v53 - 1;
                    v20 = v20 + v4;
                    v53 = v80;
                } while (v53 > -1);
            }
            v81 = v10->f0x0_32 & 0x3fff;
            if (v81 == 0x3fff) break;
            v82 = v3 + (int32_t)(v81 * this->f0xf0_32);
            v83 = (void *)v82 + (int32_t)this->f0x1b0_32;
            v16 = v9;
            v17 = v10;
            v10 = v83;
            v9 = v82;
        } while (v10 != NULL);
        v6 = v8;
    continue_b42:
        v8 = v6 + 1;
        v5 = v7 + 2;
        v6 = v8;
        v7 = v5;
    } while (v6 < (int32_t)this->f0xec_32);
    return 0;
}
