/* class_141b852b0::vf101 @ 0x14091e930
 * name: class_141b852b0::vf101 (vtable); C name class_141b852b0__vf101
 * 2227 bytes, 35 blocks, 456 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091e9c7 sub_140375a70
 *   0x14091eced sub_14083a7e0
 *   0x14091ee36 sub_14083a7e0
 *   0x14091ee45 sub_14083a7e0
 *   0x14091f002 sub_14083a7e0
 *   0x14091f124 (indirect)
 *   0x14091f1d3 __security_check_cookie
 * structure: 16 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * class: class_141b852b0 (slot 101, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 13 classes) [likely]
 * vtable slots:
 *   slot 101 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 101 of 0x141b86860 vtable_141b86860 [code]
 *   slot 101 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 101 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 101 of 0x141bace08 vtable_141bace08 [code]
 *   slot 101 of 0x141c01358 vtable_141c01358 [code]
 *   slot 101 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 101 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 101 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 101 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 101 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 101 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 101 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 101 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: void class_141b852b0__vf101(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0xcc_32, f0xd0_32, f0xd4_32, f0xd8_32, f0xe0_32, f0xe4_32, f0xe8_32, f0xf0_32, f0xf4_32, f0xf8_32, f0x100_32, f0x104_32, f0x108_32, f0x288_64 */

struct s_14091e930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091e930_32) == 108, "");

struct s_14091e930_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[68];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[140];
    uint64_t f0x128_64; /* pointer */
    uint8_t _pad_0x130[104];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091e930_33) == 420, "");

struct s_14091e930_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091e930_34) == 12, "");

struct s_14091e930_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091e930_35) == 12, "");

// 0x14091e930 class_141b852b0__vf101 (2227 bytes)
// likely: that there is no result (heuristic)
void class_141b852b0__vf101(struct class_141b852b0 *this, uint64_t a2)
{
    struct s_14091e930_32 *v1;
    uint128_t v2, v3, v4, v6, v17, v18, v21, v22;
    struct s_14091e930_33 *v5;
    uint32_t v7, v14, v28, v35, v38;
    float v8, v40, v41, v42, v44, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88;
    bool v9;
    int32_t v10, v11, v13;
    void *v12, *v19, *v20, *v24, *v43, *v57, *v90;
    uint64_t v15, v26, v27, v29, v31, v32, v33, v34, v36, v37, v39, v45, v89, v91;
    int64_t v16, v23, v25, v30;
    struct s_14091e930_34 *v58;
    struct s_14091e930_35 *v59;
    uint32_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint8_t local_198[12];
    uint8_t local_18c[20];
    uint8_t local_178[48];
    uint8_t local_148[48];
    uint8_t local_118[48];

    v1 = (struct s_14091e930_32 *)this->f0x288_64;
    local_1e8 = a2;
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)v1->f0x68_32 < 1) {
        return;
    }
    v2 = *(uint128_u *)&this->f0xe0_32;
    v3 = *(uint128_u *)&this->f0xf0_32;
    v4 = *(uint128_u *)&this->f0x100_32;
    v5 = *(ptr_u *)v1->f0x60_64;
    local_1f0 = (uint64_t)v5;
    v6 = sub_140375a70(0, v2, v3, v4);
    v7 = v5->f0x1a0_32;
    *(uint128_u *)local_1d8 = v6;
    v8 = this->f0xcc_f32;
    *(uint128_u *)local_1c8 = __clobbered_xmm1;
    *(uint128_u *)local_1b8 = __clobbered_xmm2;
    v9 = 0.0f > v8;
    local_228 = v9;
    if ((int32_t)v7 < 1) {
        v10 = 0;
        v11 = 0;
    } else if (v7 < 8) {
        v10 = 0;
        v11 = 0;
    } else {
        v12 = (void *)v5->f0x198_64;
        v13 = v7 & 0x80000007;
        if (v13 > -1) {
            v14 = v13;
        } else {
            v14 = ((uint32_t)(v13 - 1) | 0xfffffff8) + 1;
        }
        v15 = 0;
        v10 = 0;
        v16 = 0;
        v17 = 0;
        v18 = 0;
        do {
            v19 = v12 + v15;
            v10 = v10 + 8;
            v16 = v16 + 8;
            v15 = v15 + 640;
            v20 = v12 + v15;
            v17 = v_add32x4(v17, ((uint128_t)(((uint64_t)*(uint32_u *)(v19 + 280) << 32) | *(uint32_u *)(v19 + 200)) << 64) | (((uint64_t)*(uint32_u *)(v19 + 120) << 32) | *(uint32_u *)(v19 + 40)));
            v18 = v_add32x4(v18, ((uint128_t)(((uint64_t)*(uint32_u *)(v20 - 40) << 32) | *(uint32_u *)(v20 - 120)) << 64) | (((uint64_t)*(uint32_u *)(v20 - 200) << 32) | *(uint32_u *)(v20 - 280)));
        } while (v16 < (int32_t)(v7 - v14));
        v21 = v_add32x4(v18, v17);
        v22 = v_add32x4(v21, v_shuffle8x16(v21, v21, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
        v11 = v_add32x4(v22, v_shuffle8x16(v22, v22, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1));
    }
    v23 = v10;
    if (v10 < (int32_t)v7) {
        v24 = (void *)v5->f0x198_64;
        v25 = (int32_t)v7 - v23;
        if (v25 < 2) {
            v26 = 0;
            v27 = 0;
            v28 = v11 + *(uint32_u *)(v24 + v23 * 80 + 40);
            v11 = v28 + (uint32_t)(v26 + v27);
        } else {
            v29 = ((uint64_t)(v25 - 2) >> 1) + 1;
            v30 = v23 + (v29 << 1);
            v31 = 0;
            v32 = v23 * 80;
            v33 = 0;
            do {
                v34 = v32 + (uint64_t)v24;
                v31 = (uint32_t)v31 + *(uint32_u *)(v34 + 40);
                v33 = (uint32_t)v33 + *(uint32_u *)(v34 + 120);
                v32 = v32 + 160;
                v29 = v29 - 1;
            } while (v29 != 0);
            if (v30 < (int32_t)v7) {
                v11 = v11 + *(uint32_u *)(v24 + v30 * 80 + 40);
            }
            v11 = v11 + (uint32_t)(v31 + v33);
        }
    }
    local_210 = v11;
    if (v11 < 1) {
        return;
    }
    local_220 = 0;
    v35 = v9;
    v36 = 0;
    do {
        local_218 = 3;
        v37 = 0;
        do {
            v38 = *(uint16_u *)(v5->f0x128_64 + ((v36 + v37) << 1));
            v39 = v38 * v5->f0x98_32 + v5->f0x90_64;
            v40 = *(float_u *)v39;
            v41 = *(float_u *)(v39 + 4);
            v42 = *(float_u *)(v39 + 8);
            v43 = (void *)(v38 * v5->f0x48_32 + v5->f0x40_64);
            v44 = v41 * this->f0xe8_f32 + v40 * this->f0xd8_f32 + v42 * this->f0xf8_f32 + this->f0x108_f32;
            v45 = (uint64_t)local_148 + (v35 == 0 ? v37 : 2 - v37) * 48;
            *(float_u *)(v45 - 48) = v41 * this->f0xe0_f32 + v40 * this->f0xd0_f32 + v42 * this->f0xf0_f32 + this->f0x100_f32;
            *(float_u *)((void *)(v45 - 48) + 4) = v41 * this->f0xe4_f32 + v40 * this->f0xd4_f32 + v42 * this->f0xf4_f32 + this->f0x104_f32;
            *(float_u *)(v45 - 40) = v44;
            sub_14083a7e0(v43, &local_208);
            v46 = as_f32(local_200);
            v47 = as_f32(local_204);
            v48 = as_f32(local_208);
            v49 = v47 * this->f0xe0_f32 + v48 * this->f0xd0_f32 + v46 * this->f0xf0_f32 + this->f0x100_f32 * 0.0f;
            v50 = v48 * this->f0xd4_f32 + v47 * this->f0xe4_f32 + v46 * this->f0xf4_f32 + this->f0x104_f32 * 0.0f;
            v51 = v48 * this->f0xd8_f32 + v47 * this->f0xe8_f32 + v46 * this->f0xf8_f32 + this->f0x108_f32 * 0.0f;
            v52 = v50 * v50 + v49 * v49 + v51 * v51;
            if (!(v52 > 1e-8f)) {
                v53 = 0.0f;
                v54 = 0.0f;
                v55 = 0.0f;
            } else {
                v56 = 1.0f / f32_sqrt(v52);
                v53 = v56 * v49;
                v54 = v56 * v50;
                v55 = v56 * v51;
            }
            *(float_u *)(v45 - 36) = v53;
            *(float_u *)(v45 - 32) = v54;
            *(float_u *)(v45 - 28) = v55;
            v57 = (void *)(v5->f0x40_64 + v38 * v5->f0x48_32);
            v58 = (struct s_14091e930_34 *)sub_14083a7e0(v57 + 4, local_198);
            v59 = (struct s_14091e930_35 *)sub_14083a7e0(v57, local_18c);
            v60 = v58->f0x0_f32;
            v61 = v58->f0x8_f32;
            v62 = v58->f0x4_f32;
            v63 = v59->f0x8_f32;
            v64 = v59->f0x4_f32;
            v65 = v59->f0x0_f32;
            v66 = (float)(int32_t)(uint32_t)*(uint8_t *)(v57 + 7) / 127.5f - 1.0f;
            v67 = (v62 * v63 - v61 * v64) * v66;
            v68 = (v65 * v61 - v60 * v63) * v66;
            v69 = (v60 * v64 - v65 * v62) * v66;
            v70 = v68 * this->f0xe0_f32 + v67 * this->f0xd0_f32 + v69 * this->f0xf0_f32 + this->f0x100_f32 * 0.0f;
            v71 = v68 * this->f0xe4_f32 + v67 * this->f0xd4_f32 + v69 * this->f0xf4_f32 + this->f0x104_f32 * 0.0f;
            v72 = v68 * this->f0xe8_f32 + v67 * this->f0xd8_f32 + v69 * this->f0xf8_f32 + this->f0x108_f32 * 0.0f;
            v73 = v71 * v71 + v70 * v70 + v72 * v72;
            if (!(v73 > 1e-8f)) {
                v74 = 0.0f;
                v75 = 0.0f;
                v76 = 0.0f;
            } else {
                v77 = 1.0f / f32_sqrt(v73);
                v74 = v77 * v70;
                v75 = v77 * v71;
                v76 = v77 * v72;
            }
            v5 = (struct s_14091e930_33 *)local_1f0;
            *(float_u *)(v45 - 24) = v74;
            *(float_u *)(v45 - 20) = v75;
            *(float_u *)(v45 - 16) = v76;
            sub_14083a7e0(v38 * v5->f0x48_32 + (v5->f0x40_64 + 4), &local_1fc);
            v78 = as_f32(local_1f8);
            v79 = as_f32(local_1f4);
            v80 = as_f32(local_1fc);
            v81 = v78 * *(float_u *)&local_1d8[4] + v80 * *(float_u *)local_1d8 + v79 * *(float_u *)&local_1d8[8] + as_f32((uint32_t)v_shuffle32x4(v6, v6, 3, 3, 7, 7)) * 0.0f;
            v82 = v78 * *(float_u *)&local_1c8[4] + v80 * *(float_u *)local_1c8 + v79 * *(float_u *)&local_1c8[8] + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 3, 3, 7, 7)) * 0.0f;
            v83 = v78 * *(float_u *)&local_1b8[4] + v80 * *(float_u *)local_1b8 + v79 * *(float_u *)&local_1b8[8] + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 3, 3, 7, 7)) * 0.0f;
            v84 = v82 * v82 + v81 * v81 + v83 * v83;
            if (!(v84 > 1e-8f)) {
                v85 = 0.0f;
                v86 = 0.0f;
                v87 = 0.0f;
            } else {
                v88 = 1.0f / f32_sqrt(v84);
                v85 = v88 * v81;
                v86 = v88 * v82;
                v87 = v88 * v83;
            }
            v36 = local_220;
            v89 = local_218;
            local_218 = v89 - 1;
            v35 = local_228;
            *(float_u *)(v45 - 12) = v85;
            *(float_u *)(v45 - 8) = v86;
            *(float_u *)(v45 - 4) = v87;
            v37 = v37 + 1;
        } while (v89 != 1);
        v90 = (void *)local_1e8;
        VCALL(v90, 0)(v90, local_178, local_148, local_118) /* likely */;
        v35 = local_228;
        v36 = local_220 + 3;
        v91 = local_210;
        local_210 = v91 - 1;
        local_220 = v36;
    } while (v91 != 1);
    return;
}
