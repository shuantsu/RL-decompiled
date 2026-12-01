/* class_141f3f148::vf7 @ 0x1410d6440
 * name: class_141f3f148::vf7 (vtable); C name class_141f3f148__vf7
 * 1957 bytes, 85 blocks, 447 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d647c sub_1410d80a0
 *   0x1410d64a1 sub_1410d7090
 *   0x1410d6514 sub_1410d8e50
 *   0x1410d6562 sub_1410d3230
 *   0x1410d6708 memset (import)
 *   0x1410d6802 (indirect)
 *   0x1410d6885 (indirect)
 *   0x1410d6909 sub_1410d7200
 *   0x1410d6933 memcpy (import)
 *   0x1410d694b sub_1410d85e0
 *   0x1410d6994 sub_1410cc420
 *   0x1410d69be (indirect)
 *   0x1410d6a13 memcpy (import)
 *   0x1410d6a2c sub_1410d85e0
 *   0x1410d6a75 sub_1410cc420
 *   0x1410d6ade memcpy (import)
 *   0x1410d6af7 sub_1410d85e0
 *   0x1410d6b3f sub_1410cc420
 *   0x1410d6b6f (indirect)
 * structure: 40 ifs, 0 switches, 6 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141f3f190 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\Sou..."
 * class: class_141f3f148 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141f3f148 vtable_141f3f148 [code]
 * interface:
 *   signature: void class_141f3f148__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r13, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3f148; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x44_32, f0x4c_32, f0x5c_32, f0x60_32, f0x64_8, f0x68_32, f0x6c_8, … (26 in all) */

struct s_1410d6440_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint32_t f0xc_32;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d6440_1) == 20, "");

struct s_1410d6440_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d6440_32) == 12, "");

// 0x1410d6440 class_141f3f148__vf7 (1957 bytes)
// likely: that there is no result (heuristic)
void class_141f3f148__vf7(struct class_141f3f148 *this, struct s_1410d6440_1 *a2)
{
    void *v1, *v2, *v12, *v15, *v17, *v22, *v24, *v41, *v50, *v54, *v55, *v63, *v70, *v74, *v75;
    uint32_t v3, v4, v7, v8, v10, v16, v18, v20, v21, v23, v25, v26, v27, v28, v36, v37, v38, v39, v47,
        v48, v49, v53, v56, v57, v58, v59, v60, v61, v62, v66, v67, v68, v73;
    struct s_1410d6440_32 *v5;
    int64_t v6;
    float v9, v11, v13, v19, v43, v44, v45, v46, v51, v52, v64, v65, v71, v72;
    uint64_t v14, v33, v34, v42, v69;
    uint16_t v29, v30, v32, v35;
    uint8_t v31, v40;
    uint128_t v76, v77, v78;
    uint64_t local_b8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)this->f0x18_64;
    *(uint128_u *)&this->f0x30_32 = *(uint128_u *)(v1 + 8);
    *(uint128_u *)&this->f0x40_32 = *(uint128_u *)(v1 + 24);
    v2 = (void *)this + 80;
    *(uint128_u *)v2 = *(uint128_u *)(v1 + 40);
    *(uint128_u *)&this->f0x60_32 = *(uint128_u *)(v1 + 56);
    sub_1410d80a0(v1, 0);
    if (this->f0x6c_8 == 0) {
        this->f0x3c_32 = 0;
    }
    if (this->f0x6f_8 != 0) {
        if ((uint32_t)sub_1410d7090(this, a2) != 1) {
            return;
        }
        this->f0x6f_8 = 0;
    }
    if (this->f0x64_8 != 0) {
        if (this->f0xb8_32 != 0) {
            v3 = 0;
            do {
                sub_1410d8e50((uint64_t)v3 * 56 + this->f0x8_64, this->f0x38_32, this->f0x34_32, this->f0x30_32, this->f0x3c_32);
                v4 = v3 + 1;
                v3 = v4;
            } while (v3 < this->f0xb8_32);
        }
        v5 = (struct s_1410d6440_32 *)this->f0x10_64;
        if (v5 != NULL && this->f0x6c_8 != 0) {
            v6 = this->f0xbc_32;
            sub_1410d3230(v6, (void *)this + 64, &shadow_2, &shadow_0);
            if (v5->f0x8_32 != 0) {
                v7 = shadow_0;
                v8 = shadow_2;
                v9 = (float)v6;
                v10 = 0;
                do {
                    v11 = this->f0x44_f32;
                    v12 = (void *)v5->f0x0_64;
                    if (v11 >= v9) {
                        v13 = 1.0f;
                    } else {
                        v13 = v11 / v9;
                    }
                    v14 = ((uint64_t)v10 << 5) + (uint64_t)v12;
                    v15 = (void *)(v14 + 16);
                    *(float_u *)v15 = v13;
                    if (this->f0x40_32 == 0) {
                        *(float_u *)v15 = v13 * 6.2831855f;
                    }
                    *(uint32_u *)(v14 + 4) = v8;
                    *(uint32_u *)(v14 + 8) = v7;
                    v16 = this->f0x40_32;
                    v17 = (void *)(v14 + 20);
                    v18 = *(uint32_u *)v17;
                    if (v18 == v16) goto continue_b25;
                    if (v18 != 0) {
                        if (v16 != 0) goto continue_b25;
                        v19 = *(float_u *)(v14 + 12) * 6.2831855f;
                    } else {
                        v19 = *(float_u *)(v14 + 12) * 0.15915494f;
                    }
                    *(float_u *)(v14 + 12) = v19;
                continue_b25:
                    v20 = v10 + 1;
                    *(uint32_u *)v17 = this->f0x40_32;
                    v10 = v20;
                } while (v10 < v5->f0x8_32);
            }
        }
        this->f0x64_8 = 0;
    }
    if (this->f0xb8_32 == 0) {
        return;
    }
    v21 = f32_to_i64_trunc((float)(int64_t)(uint64_t)this->f0xbc_32 * this->f0x68_f32 * 0.001f);
    if (a2->f0xc_32 != 17) {
        this->f0xb0_32 = 0xffffffff;
        v22 = (void *)a2 + 18;
    } else {
        v23 = this->f0xb0_32;
        if (v23 != 0) {
            if (v23 == -1) {
                v24 = (void *)a2 + 18;
                this->f0xb0_32 = v21;
                v25 = v21;
                v22 = v24;
                this->f0xb4_32 = v21;
            } else if (a2->f0x12_16 != 0) {
                v24 = (void *)a2 + 18;
                this->f0xb0_32 = v21;
                v25 = v21;
                v22 = v24;
                this->f0xb4_32 = v21;
            } else {
                v26 = this->f0xb4_32;
                if (v21 <= v26) {
                    v24 = (void *)a2 + 18;
                    v25 = v23;
                    v22 = (void *)a2 + 18;
                } else {
                    v27 = v23 - v26 + v21;
                    this->f0xb0_32 = v27;
                    v24 = (void *)a2 + 18;
                    v25 = v27;
                    v22 = (void *)a2 + 18;
                    this->f0xb4_32 = v21;
                }
            }
        } else {
            if (a2->f0x12_16 == 0) {
                v22 = (void *)a2 + 18;
                goto L_b48;
            }
            v24 = (void *)a2 + 18;
            this->f0xb0_32 = v21;
            v25 = v21;
            v22 = v24;
            this->f0xb4_32 = v21;
        }
        v28 = a2->f0x10_16 - (uint32_t)*(uint16_u *)v24;
        this->f0xb0_32 = v25 - (v25 >= v28 ? v28 : v25);
        v29 = a2->f0x10_16;
        v30 = *(uint16_u *)v24;
        v31 = a2->f0x8_8;
        v32 = v30 >= v29 ? v29 : v30;
        if (v29 != v32) {
            if (v31 != 0) {
                v33 = 0;
                v34 = v31;
                do {
                    memset(a2->f0x0_64 + ((a2->f0x10_16 * v33 + v32) << 2), 0, (uint64_t)(v29 - (uint32_t)v32) << 2) /* likely */;
                    v33 = v33 + 1;
                    v34 = v34 - 1;
                } while (v34 != 0);
                v24 = (void *)a2 + 18;
            }
            *(uint16_u *)v24 = a2->f0x10_16;
            v22 = v24;
        }
        if (this->f0xb0_32 != 0) {
            a2->f0xc_32 = 45;
        }
    }
L_b48:
    v35 = *(uint16_u *)v22;
    if (v35 < 32) {
        return;
    }
    v36 = a2->f0x8_32;
    shadow_0 = v35;
    if (this->f0x6e_8 != 0) {
        v37 = v36;
    } else {
        v38 = v36 >> 12;
        v39 = v38 & 0xffff7;
        v37 = (uint8_t)(v36 - ((v38 - v39) >> 3)) | (v39 << 12);
    }
    if (this->f0x6d_8 != 0 || (v37 & 0x7000) != 0x7000) {
        v40 = 0;
    } else {
        v40 = 1;
    }
    v41 = (void *)this->f0x20_64;
    v42 = VCALL(v41, 1)(v41, (uint64_t)a2->f0x10_16 << 2, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkFlanger\\AkFlangerFX.cpp", 280) /* likely */;
    shadow_3 = v42;
    if (v42 == 0) {
        return;
    }
    v43 = this->f0xa0_f32;
    v44 = 1.0f - v43;
    v45 = this->f0x60_f32;
    v46 = 1.0f - v45;
    if (this->f0x6c_8 == 0) {
        shadow_0 = (uint8_t)v37;
        if ((uint8_t)v37 != 0) {
            v47 = 0;
            v48 = 0;
            v49 = (uint8_t)v37;
            do {
                if (v40 == 0 || v47 != 2) {
                    v50 = (void *)(a2->f0x0_64 + ((a2->f0x10_16 * (uint64_t)v47) << 2));
                    memcpy(v42, v50, (uint64_t)v35 << 2) /* likely */;
                    sub_1410d85e0((uint64_t)v48 * 56 + this->f0x8_64, v50, v35, 0);
                    v51 = this->f0x5c_f32;
                    v52 = this->f0x9c_f32;
                    sub_1410cc420(v50, shadow_3, v52 * v43, v51 * v45, v52 * v44, v51 * v46, v35);
                    v49 = shadow_0;
                    v42 = shadow_3;
                    v48 = v48 + 1;
                }
                v53 = v47 + 1;
                v47 = v53;
            } while (v47 < v49);
        }
    } else {
        v54 = (void *)this->f0x20_64;
        v55 = (void *)VCALL(v54, 1)(v54, (uint64_t)v35 << 2, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\source\\SoundEngine\\Plugins\\Effects\\AkFlanger\\AkFlangerFX.cpp", 292) /* likely */;
        v56 = this->f0x4c_32;
        v57 = this->f0x3c_32;
        v58 = this->f0x7c_32;
        local_b8 = (uint64_t)v55;
        v59 = (uint8_t)v37;
        shadow_2 = (uint8_t)v37;
        if ((uint8_t)v37 != 0) {
            v60 = shadow_0;
            if (v55 == NULL) {
                v61 = 0;
                v62 = 0;
                do {
                    if (v40 == 0 || v61 != 2) {
                        v63 = (void *)(a2->f0x0_64 + ((a2->f0x10_16 * (uint64_t)v61) << 2));
                        memcpy(shadow_3, v63, v60 << 2) /* likely */;
                        sub_1410d85e0((uint64_t)v62 * 56 + this->f0x8_64, v63, v60, 0);
                        v64 = this->f0x5c_f32;
                        v65 = this->f0x9c_f32;
                        sub_1410cc420(v63, shadow_3, v65 * v43, v64 * v45, v65 * v44, v64 * v46, v60);
                        v59 = shadow_2;
                        v62 = v62 + 1;
                    }
                    v66 = v61 + 1;
                    v61 = v66;
                } while (v61 < v59);
                goto L_b80;
            }
            v67 = 0;
            v68 = 0;
            do {
                if (v40 == 0 || v67 != 2) {
                    v69 = v68;
                    sub_1410d7200((v69 << 5) + *(uint64_u *)this->f0x10_64, v55, v60, v57, v58, v56, &shadow_0) /* likely */;
                    v70 = (void *)(a2->f0x0_64 + ((a2->f0x10_16 * (uint64_t)v67) << 2));
                    memcpy(shadow_3, v70, v60 << 2) /* likely */;
                    sub_1410d85e0(v69 * 56 + this->f0x8_64, v70, v60, local_b8);
                    v71 = this->f0x5c_f32;
                    v72 = this->f0x9c_f32;
                    sub_1410cc420(v70, shadow_3, v72 * v43, v71 * v45, v72 * v44, v71 * v46, v60);
                    v59 = shadow_2;
                    v68 = v68 + 1;
                    v55 = (void *)local_b8;
                }
                v73 = v67 + 1;
                v67 = v73;
            } while (v67 < v59);
        }
        if (v55 != NULL) {
            v74 = (void *)this->f0x20_64;
            VCALL(v74, 2)(v74, v55) /* likely */;
        }
    }
L_b80:
    v75 = (void *)this->f0x20_64;
    VCALL(v75, 2)(v75, shadow_3) /* likely */;
    v76 = *(uint128_u *)&this->f0x40_32;
    *(uint128_u *)((void *)this + 112) = *(uint128_u *)&this->f0x30_32;
    v77 = *(uint128_u *)v2;
    *(uint128_u *)((void *)this + 128) = v76;
    v78 = *(uint128_u *)&this->f0x60_32;
    *(uint128_u *)((void *)this + 144) = v77;
    *(uint128_u *)&this->f0xa0_32 = v78;
    return;
}
