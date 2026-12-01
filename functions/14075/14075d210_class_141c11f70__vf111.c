/* class_141c11f70::vf111 @ 0x14075d210
 * name: class_141c11f70::vf111 (vtable); C name class_141c11f70__vf111
 * 1399 bytes, 57 blocks, 299 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14075d25d (indirect)
 *   0x14075d2ae sub_1403a9c70
 *   0x14075d2bf (indirect)
 *   0x14075d4e4 sub_1405d5570
 *   0x14075d51f memmove (import)
 *   0x14075d53c sub_1402d7bd0
 *   0x14075d56b sub_140324c10
 *   0x14075d648 memmove (import)
 *   0x14075d665 sub_1402d7bd0
 *   0x14075d695 sub_140324c10
 *   0x14075d705 memmove (import)
 *   0x14075d722 sub_1402d7bd0
 *   0x14075d752 sub_140324c10
 * structure: 31 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1424fc290 g_1424fc290 read 8
 *   0x1424fc2c8 g_1424fc2c8 read 8
 * class: class_141c11f70 (slot 111, overrides class_141b7eaa0::vf111) [likely]
 * vtable slots:
 *   slot 111 of 0x141c11f70 vtable_141c11f70 [code]
 * interface:
 *   signature: void class_141c11f70__vf111(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759e31, through class_141b7eaa0::vf111
 */
struct class_141c11f70; /* likely: a class, its layout is in types.h; fields used here: f0x100_32, f0x208_64, f0x298_64, f0x2a0_32, f0x2a4_32, f0x2a8_32, f0x2ac_32, f0x2b0_32, f0x2b4_32, f0x2b8_64, f0x2c0_32, f0x2c4_32, f0x2c8_64, f0x2d0_32, f0x2d4_32 */

struct s_14075d210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[568];
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
    union { uint32_t f0x244_32; float f0x244_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075d210_32) == 584, "");

struct s_14075d210_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint8_t _pad_0xb8[64];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075d210_33) == 249, "");

struct s_14075d210_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[172];
    uint64_t f0xac_64;
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075d210_34) == 184, "");

struct s_14075d210_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[572];
    uint64_t f0x23c_64;
    uint32_t f0x244_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075d210_35) == 584, "");

struct s_14075d210_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[544];
            union { uint32_t f0x220_32; float f0x220_f32; };
            union { uint32_t f0x224_32; float f0x224_f32; };
            union { uint32_t f0x228_32; float f0x228_f32; };
            uint32_t f0x22c_32;
            uint32_t f0x230_32;
            uint32_t f0x234_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[544];
            uint64_t f0x220_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075d210_36) == 568, "");

struct s_14075d210_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[556];
    uint64_t f0x22c_64;
    uint32_t f0x234_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075d210_37) == 568, "");

struct s_1405d5570_0; /* likely: accessed elsewhere (types.h) */

// 0x14075d210 class_141c11f70__vf111 (1399 bytes)
// likely: that there is no result (heuristic)
void class_141c11f70__vf111(struct class_141c11f70 *this, float a2)
{
    void *v1, *v4, *v9, *v10, *v12;
    uint32_t v2, v3, v14, v15, v16, v21, v43, v45, v52, v54;
    uint64_t v5, v6, v7, v8, v34, v37, v38, v46, v47, v48, v49, v55, v56, v57, v58;
    struct s_14075d210_32 *v11;
    struct s_14075d210_33 *v13;
    uint8_t v17;
    float v18, v19, v20, v22, v23, v24, v25, v26, v27, v31, v32, v33, v40, v41;
    struct s_14075d210_34 *v28;
    struct s_14075d210_35 *v29;
    struct s_14075d210_36 *v30;
    struct s_14075d210_37 *v35;
    int32_t v36, v39, v42, v44, v50, v51, v53;
    uint8_t local_88[8];

    if ((this->f0x100_32 & 0x100) != 0) {
        v1 = (void *)this->f0x208_64;
        if (v1 != NULL) {
            v2 = (uint32_t)VCALL(v1, 123)(v1, 0) /* likely */;
            v3 = this->f0x100_32;
            if (v2 != ((v3 >> 7) & 1)) {
                v4 = (void *)(uint64_t)this->vt;
                this->f0x100_32 = (((v2 << 7) ^ v3) & 0x80) ^ v3;
                v5 = *(uint64_u *)(v4 + 536);
                if (v2 != 0) {
                    v6 = *(uint64_u *)&g_1424fc2c8;
                } else {
                    v6 = *(uint64_u *)&g_1424fc290;
                }
                ((fn_t)v5)(this, sub_1403a9c70(this, v6, 0), 0, 0) /* likely */;
            }
        }
    }
    if ((int32_t)this->f0x2a0_32 >= 1) {
        v7 = 0;
        v8 = 0;
        do {
            v9 = (void *)this->f0x298_64;
            v10 = v9 + v7;
            v11 = *(ptr_u *)v10;
            if (v11 != NULL) {
                v12 = v10 + 8;
                v13 = *(ptr_u *)v12;
                if (v13 != NULL) {
                    if ((v13->f0xf8_8 & 0x10) == 0) {
                        v14 = v13->f0x9c_32 + *(uint32_u *)(v10 + 28);
                        v15 = v13->f0xa0_32 + *(uint32_u *)(v10 + 32);
                        v16 = v13->f0xa4_32 + *(uint32_u *)(v10 + 36);
                        v17 = *(uint8_t *)(v10 + 40) & 1;
                        v18 = v13->f0x90_f32 + *(float_u *)(v10 + 16);
                        v19 = v13->f0x94_f32 + *(float_u *)(v10 + 20);
                        v20 = v13->f0x98_f32 + *(float_u *)(v10 + 24);
                        *(uint32_u *)local_88 = v14;
                        *(uint32_u *)&local_88[4] = v15;
                        if (v17 == 0) {
                            v21 = 0;
                        } else {
                            v22 = v11->f0x238_f32;
                            v23 = v13->f0xa8_f32;
                            v24 = v22 * v11->f0x240_f32;
                            v25 = v22 * v11->f0x244_f32;
                            v26 = v23 * v13->f0xb0_f32;
                            v27 = v23 * v13->f0xb4_f32;
                            if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v22 * v11->f0x23c_f32 - v23 * v13->f0xac_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v24 - v26) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                    if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v25 - v27) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                        v21 = 0;
                                        goto L_b16;
                                    }
                                }
                            }
                            v11->f0x238_f32 = v23;
                            v28 = *(ptr_u *)v12;
                            v29 = *(ptr_u *)v10;
                            v29->f0x23c_64 = v28->f0xac_64;
                            v29->f0x244_32 = v28->f0xb4_32;
                            v21 = 1;
                        }
                    L_b16:
                        v30 = *(ptr_u *)v10;
                        v31 = v30->f0x220_f32;
                        if (!f32_unordered(v31, v18) && !f32_lessgreater(v31, v18)) {
                            v32 = v30->f0x224_f32;
                            if (!f32_unordered(v32, v19) && !f32_lessgreater(v32, v19)) {
                                v33 = v30->f0x228_f32;
                                if (!f32_unordered(v33, v20) && !f32_lessgreater(v33, v20) && v30->f0x22c_32 == v14 && v30->f0x230_32 == v15 && v30->f0x234_32 == v16 && v21 == 0) {
                                    v8 = (uint32_t)v8 + 1;
                                    v7 = v7 + 48;
                                    continue;
                                }
                            }
                        }
                        v30->f0x220_64 = ((uint64_t)as_u32(v19) << 32) | as_u32(v18);
                        v34 = *(uint64_u *)local_88;
                        v30->f0x228_f32 = v20;
                        v35 = *(ptr_u *)v10;
                        v35->f0x22c_64 = v34;
                        v35->f0x234_32 = v16;
                        sub_1405d5570(*(uint64_u *)v10);
                        v8 = (uint32_t)v8 + 1;
                        v7 = v7 + 48;
                        continue;
                    }
                }
            }
            v36 = ~(uint32_t)v8 + this->f0x2a0_32;
            if (v36 != 0) {
                memmove(v10, v9 + (int64_t)(int32_t)(v8 + 1) * 48, (int64_t)v36 * 48) /* likely */;
            }
            this->f0x2a0_32 = this->f0x2a0_32 - 1;
            v37 = sub_1402d7bd0(this->f0x2a0_32, this->f0x2a4_32, 48);
            if ((uint32_t)v37 == this->f0x2a4_32) continue;
            this->f0x2a4_32 = v37;
            v38 = this->f0x298_64;
            if (v38 != 0 || (int32_t)v37 >= 1) {
                this->f0x298_64 = sub_140324c10(v38, (uint32_t)(v37 * 3) << 4, 8) /* likely */;
            }
        } while ((int32_t)v8 < (int32_t)this->f0x2a0_32);
    }
    v39 = this->f0x2b0_32;
    if (v39 <= 0 && (int32_t)this->f0x2b4_32 < 1) {
        return;
    }
    v40 = a2 + this->f0x2ac_f32;
    v41 = this->f0x2a8_f32;
    this->f0x2ac_f32 = v40;
    if (!(v40 > v41)) {
        return;
    }
    if (v39 >= 1) {
        v42 = this->f0x2c0_32;
        if (v42 > v39) {
            v43 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v42 - v39))) * 0.25f) + 1;
            v44 = v42 - v43 - 1;
            v45 = v42 - v44;
            if (v45 != v43) {
                v46 = this->f0x2b8_64;
                v47 = (int64_t)(int32_t)(v45 - v43) << 3;
                memmove(v46 + ((int64_t)v44 << 3), v46 + ((int64_t)(int32_t)(v44 + v43) << 3), v47) /* likely */;
            }
            this->f0x2c0_32 = this->f0x2c0_32 - v43;
            v48 = sub_1402d7bd0(this->f0x2c0_32, this->f0x2c4_32, 8);
            if ((uint32_t)v48 != this->f0x2c4_32) {
                this->f0x2c4_32 = v48;
                v49 = this->f0x2b8_64;
                if (v49 != 0 || (int32_t)v48 >= 1) {
                    this->f0x2b8_64 = sub_140324c10(v49, (uint32_t)(v48 << 3), 8) /* likely */;
                }
            }
        }
    }
    v50 = this->f0x2b4_32;
    if (v50 < 1) {
        this->f0x2ac_32 = 0;
        return;
    }
    v51 = this->f0x2d0_32;
    if (v51 <= v50) {
        this->f0x2ac_32 = 0;
        return;
    }
    v52 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v51 - v50))) * 0.25f) + 1;
    v53 = v51 - v52 - 1;
    v54 = v51 - v53;
    if (v54 != v52) {
        v55 = this->f0x2c8_64;
        v56 = (int64_t)(int32_t)(v54 - v52) << 3;
        memmove(v55 + ((int64_t)v53 << 3), v55 + ((int64_t)(int32_t)(v53 + v52) << 3), v56) /* likely */;
    }
    this->f0x2d0_32 = this->f0x2d0_32 - v52;
    v57 = sub_1402d7bd0(this->f0x2d0_32, this->f0x2d4_32, 8);
    if ((uint32_t)v57 != this->f0x2d4_32) {
        this->f0x2d4_32 = v57;
        v58 = this->f0x2c8_64;
        if (v58 != 0 || (int32_t)v57 >= 1) {
            this->f0x2c8_64 = sub_140324c10(v58, (uint32_t)(v57 << 3), 8) /* likely */;
        }
    }
    this->f0x2ac_32 = 0;
    return;
}
