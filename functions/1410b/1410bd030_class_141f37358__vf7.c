/* class_141f37358::vf7 @ 0x1410bd030
 * name: class_141f37358::vf7 (vtable); C name class_141f37358__vf7
 * 1102 bytes, 48 blocks, 267 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410bd0c8 expf (import)
 *   0x1410bd0f3 expf (import)
 *   0x1410bd133 sub_140fd59c0
 *   0x1410bd17e sub_1410bf160
 *   0x1410bd1b1 sub_1410bece0
 *   0x1410bd1e0 sub_1410bf420
 *   0x1410bd2a6 sub_140fd5bd0
 * structure: 27 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * class: class_141f37358 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141f37358 vtable_141f37358 [code]
 * interface:
 *   signature: void class_141f37358__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r12, r13, r14, xmm0, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410bd030_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bd030_1) == 24, "");

struct class_141f37358; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_8, f0x40_32, f0x44_32, f0x48_32, f0x4c_32, f0x50_8, f0x51_8 */

struct s_1410bd030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bd030_32) == 20, "");

struct s_1410bd030_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bd030_33) == 28, "");

struct s_1410bd030_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bd030_34) == 88, "");

struct s_140fd59c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1410bd030_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bd030_35) == 88, "");

struct s_1410bd030_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bd030_36) == 12, "");

struct s_1410bd030_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bd030_37) == 20, "");

struct s_1410bd030_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bd030_38) == 88, "");

// 0x1410bd030 class_141f37358__vf7 (1102 bytes)
// likely: that there is no result (heuristic)
void class_141f37358__vf7(struct class_141f37358 *this, struct s_1410bd030_1 *a2)
{
    uint32_t v1, v7, v12, v13, v14, v15, v22, v23, v50;
    struct s_1410bd030_33 *v2;
    float v3, v4, v5, v6, v19, v20, v31, v32, v33, v34, v40, v41, v42, v44, v45;
    uint64_t v8, v9, v10, v16, v17, v25, v26, v27, v28, v30, v48;
    struct s_1410bd030_34 *v11;
    struct s_1410bd030_35 *v18;
    struct s_1410bd030_37 *v21;
    uint16_t v24;
    int64_t v29;
    uint128_t v35, v36, v37, v38, v39;
    void *v43, *v46, *v47;
    struct s_1410bd030_38 *v49;

    v1 = a2->f0x0_32;
    if (v1 == 0) {
        return;
    }
    if (v1 == 1) {
        if (*(uint16_u *)(*(uint64_u *)a2->f0x8_64 + 18) == 0) {
            return;
        }
    }
    v2 = (struct s_1410bd030_33 *)this->f0x8_64;
    v3 = v2->f0x10_f32;
    if (f32_lessgreater(v3, this->f0x40_f32)) {
        this->f0x40_f32 = v3;
        v4 = f32_max_x86(v3, 0.001f) * this->f0x20_f32;
        this->f0x44_32 = (uint32_t)expf(insert128(0xc00ccccd, as_u32(-2.2f / v4), 0, 32), v4) /* likely */;
    }
    v5 = v2->f0x14_f32;
    if (f32_lessgreater(v5, this->f0x48_f32)) {
        this->f0x48_f32 = v5;
        v6 = f32_max_x86(v5, 0.001f) * this->f0x20_f32;
        this->f0x4c_32 = (uint32_t)expf(insert128(0xc00ccccd, as_u32(-2.2f / v6), 0, 32), v6) /* likely */;
    }
    v7 = a2->f0x0_32;
    if (v7 == 0) {
        v8 = v7;
    } else {
        v9 = 0;
        do {
            v10 = v9 << 3;
            v11 = *(ptr_u *)(a2->f0x10_64 + v10);
            if (v11->f0x0_64 != -1) {
                sub_140fd59c0(*(uint64_u *)(a2->f0x8_64 + v10), v11->f0x50_32, v11->f0x54_32, 1);
            }
            v12 = a2->f0x0_32;
            v13 = (uint32_t)v9 + 1;
            v9 = v13;
        } while (v13 < v12);
        v8 = v12;
    }
    if (this->f0x28_8 != 0) {
        sub_1410bf420(this, v8, a2->f0x8_64, v2->f0x8_32, 1.0f / v2->f0xc_f32 - 1.0f);
    } else if (this->f0x51_8 == 0 || this->f0x1c_32 == 1) {
        sub_1410bece0(this, *(uint64_u *)a2->f0x8_64, v2->f0x8_32, insert128(0x3f800000, as_u32(1.0f / v2->f0xc_f32 - 1.0f), 0, 32), this->f0x24_32);
    } else {
        sub_1410bf160(this, *(uint64_u *)a2->f0x8_64, v2->f0x8_32, insert128(0x3f800000, as_u32(1.0f / v2->f0xc_f32 - 1.0f), 0, 32), this->f0x24_32);
    }
    v14 = this->f0x18_32;
    v15 = v2->f0x18_32;
    if (a2->f0x0_32 == 0) {
        this->f0x18_32 = v2->f0x18_32;
        return;
    }
    v16 = 0;
    do {
        v17 = v16 << 3;
        v18 = *(ptr_u *)(a2->f0x10_64 + v17);
        if (v18->f0x0_64 != -1) {
            if (this->f0x50_8 != 0 || (*(uint32_u *)(*(uint64_u *)(a2->f0x8_64 + v17) + 8) & 0x8000) == 0) {
                v18->f0x50_32 = v14;
                v18->f0x54_32 = v15;
                goto continue_b44;
            }
        }
        v19 = v2->f0x18_f32;
        v20 = this->f0x18_f32;
        v21 = *(ptr_u *)(a2->f0x8_64 + v17);
        v22 = v21->f0x8_32;
        v23 = (uint8_t)v22;
        if (this->f0x50_8 == 0 && (v22 & 0x8000) != 0) {
            v23 = (uint32_t)(uint8_t)v22 - 1;
        }
        v24 = v21->f0x12_16;
        if (v23 != 0) {
            v25 = v23;
            if (f32_lessgreater(v19, v20)) {
                v26 = 0;
                do {
                    v27 = v21->f0x0_64 + ((v21->f0x10_16 * v26) << 2);
                    v28 = v27 + ((uint64_t)v24 << 2);
                    if (v24 >= 4) {
                        v29 = (uint32_t)v24 & 0xfffffffc;
                        v30 = v27 + (v29 << 2);
                        v31 = (v19 - v20) / (float)v29;
                        v32 = v31 * 4.0f;
                        v33 = v31 + v20;
                        v34 = v33 + v31;
                        v35 = insert128((uint128_t)(((uint64_t)as_u32(v20) << 32) | 0), as_u32(v33), 0, 32);
                        v36 = insert128(v_shuffle32x4(v35, v35, 2, 1, 4, 7), as_u32(v34), 0, 32);
                        v37 = insert128(v_shuffle32x4(v36, v36, 3, 1, 6, 4), as_u32(v34 + v31), 0, 32);
                        v38 = v_shuffle32x4(v37, v37, 1, 2, 7, 4);
                        v39 = v38;
                        while (v27 < v30) {
                            v38 = v_fadd32x4(v38, ((uint128_t)as_u32(v32) << 96) | (((uint128_t)as_u32(v32) << 64) | (((uint64_t)as_u32(v32) << 32) | as_u32(v32))));
                            *(uint128_u *)v27 = v_fmul32x4(*(uint128_u *)v27, v39);
                            v27 = v27 + 16;
                            v39 = v38;
                        }
                    }
                    if (v27 >= v28) goto continue_b42;
                    v40 = (v19 - v20) / (float)(int64_t)(uint64_t)v24;
                    if (((v28 - v27 + 3) & 0xfffffffffffffffc) < 16) {
                        v41 = v20;
                    } else {
                        v41 = v20;
                        do {
                            v42 = v41 + v40;
                            *(float_u *)v27 = v41 * *(float_u *)v27;
                            v43 = (void *)(v27 + 4);
                            v44 = v42 + v40;
                            *(float_u *)v43 = v42 * *(float_u *)v43;
                            v45 = v44 + v40;
                            v46 = (void *)(v27 + 8);
                            *(float_u *)v46 = v44 * *(float_u *)v46;
                            v47 = (void *)(v27 + 12);
                            v41 = v45 + v40;
                            *(float_u *)v47 = v45 * *(float_u *)v47;
                            v27 = v27 + 16;
                        } while (v27 < v28 - 12);
                        if (v27 >= v28) goto continue_b42;
                    }
                    do {
                        *(float_u *)v27 = v41 * *(float_u *)v27;
                        v27 = v27 + 4;
                        v41 = v41 + v40;
                    } while (v27 < v28);
                continue_b42:
                    v26 = v26 + 1;
                    v25 = v25 - 1;
                } while (v25 != 0);
            } else {
                v48 = 0;
                do {
                    sub_140fd5bd0(v21->f0x0_64 + ((v21->f0x10_16 * v48) << 2), v20, v24);
                    v48 = v48 + 1;
                    v25 = v25 - 1;
                } while (v25 != 0);
            }
        }
        v49 = *(ptr_u *)(a2->f0x10_64 + v17);
        v49->f0x50_32 = 0x3f800000;
        v49->f0x54_32 = 0x3f800000;
    continue_b44:
        v50 = (uint32_t)v16 + 1;
        v16 = v50;
    } while (v50 < a2->f0x0_32);
    this->f0x18_32 = v2->f0x18_32;
    return;
}
