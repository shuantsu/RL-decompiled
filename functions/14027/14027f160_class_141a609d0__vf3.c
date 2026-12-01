/* class_141a609d0::vf3 @ 0x14027f160
 * name: class_141a609d0::vf3 (vtable); C name class_141a609d0__vf3
 * 1142 bytes, 60 blocks, 276 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027f1cb sub_14027d220
 *   0x14027f1d4 sub_1402c4290
 *   0x14027f1f9 sub_1402c4250
 *   0x14027f223 sub_140279f80
 *   0x14027f423 sub_14027d220
 *   0x14027f473 sub_14027d220
 *   0x14027f4b7 sub_140279f80
 *   0x14027f5b1 sub_14026e320
 *   0x14027f5c7 sub_14026e320
 * structure: 25 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * class: class_141a609d0 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141a609d0 vtable_141a609d0 [code]
 * interface:
 *   signature: void class_141a609d0__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a60a38::vf1 at 0x1402736e7, through class_141a60a38::vf3
 */
struct s_14027f160_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_14027f160_32 * */
    uint64_t f0x48_64; /* struct s_14027f160_34 * */
    uint64_t f0x50_64; /* struct s_14027f160_35 * */
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027f160_1) == 92, "");

struct class_141a609d0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x68_64, f0x70_64, f0x7c_32, f0xe8_32, f0xec_32, f0x104_32, f0x108_32, f0x11d_8, f0x11e_8 */

struct s_14027f160_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027f160_2) == 12, "");

struct s_14027f160_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_14027f160_1 * */
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027f160_32) == 64, "");

struct s_14027f160_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14027f160_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027f160_33) == 40, "");

struct s_14027f160_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027f160_34) == 88, "");

struct s_14027f160_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027f160_35) == 80, "");

struct s_14027f160_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_14027f160_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027f160_36) == 80, "");

// 0x14027f160 class_141a609d0__vf3 (1142 bytes)
// likely: that there is no result (heuristic)
void class_141a609d0__vf3(struct class_141a609d0 *this, struct s_14027f160_1 *a2, struct s_14027f160_2 *a3, void *a4)
{
    uint32_t v1, v8, v31;
    uint128_t v2, v3, v5, v16, v21, v22, v34;
    struct s_14027f160_32 *v4, *v35, *v36;
    struct s_14027f160_33 *v6, *v9, *v32;
    int32_t v7, v10, v30, v33;
    float v11, v12, v13, v14, v15, v17, v18, v19, v20, v24, v25, v26, v27, v28, v29;
    uint8_t v23, v44;
    struct s_14027f160_34 *v37;
    uint64_t v38, v39, v41, v42, v45, v46;
    struct s_14027f160_35 *v40;
    struct s_14027f160_36 *v43;
    uint8_t local_98[16];
    uint8_t local_88[16];

    v1 = a2->f0x58_32;
    v2 = *(uint128_u *)a3;
    v3 = *(uint128_u *)a4;
    *(uint128_u *)local_88 = v3;
    *(uint128_u *)local_98 = v2;
    if (v1 != 2) {
        this->f0x104_32 = this->f0x104_32 + 1;
        v4 = (struct s_14027f160_32 *)a2->f0x40_64;
        v5 = v_fcmp_olt32x4(v3, *(uint128_u *)v4) | v_fcmp_olt32x4(*(uint128_u *)&v4->f0x10_32, v2);
        if (((uint32_t)v5 | (uint32_t)v_shuffle8x16(v5, v5, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) | (uint32_t)v_shuffle8x16(v5, v5, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
            v6 = (struct s_14027f160_33 *)sub_14027d220((void *)this + 8, v4);
            if (v6 != NULL) {
                v7 = this->f0x18_32;
                if (v7 < 0) {
                    v6 = (struct s_14027f160_33 *)this->f0x8_64;
                } else if (v7 >= 1) {
                    v8 = 0;
                    for (;;) {
                        v9 = (struct s_14027f160_33 *)v6->f0x20_64;
                        if (v9 == NULL) break;
                        v10 = v8 + 1;
                        if (v10 >= v7) {
                            v6 = v9;
                            break;
                        }
                        v6 = v9;
                        v8 = v10;
                    }
                }
            }
            *(uint128_u *)v4 = v2;
            *(uint128_u *)&v4->f0x10_32 = v3;
        } else {
            v11 = this->f0xe8_f32;
            v12 = a2->f0x30_f32 - a2->f0x20_f32;
            v13 = a3->f0x4_f32 - a2->f0x24_f32;
            v14 = a3->f0x8_f32 - a2->f0x28_f32;
            v15 = (a2->f0x34_f32 - a2->f0x24_f32) * 0.5f * v11;
            v16 = (uint128_t)as_u32((a2->f0x38_f32 - a2->f0x28_f32) * 0.5f * v11);
            if (!(0.0f > a3->f0x0_f32 - a2->f0x20_f32)) {
                v17 = v12 * 0.5f * v11;
            } else {
                v17 = v12 * -0.5f * v11;
            }
            if (0.0f > v13) {
                v15 = as_f32(as_u32(v15) ^ 0x80000000);
            }
            if (0.0f > v14) {
                v16 = v16 ^ 0x80000000;
            }
            v18 = *(float_u *)&local_88[8];
            v19 = *(float_u *)&local_88[4];
            v20 = *(float_u *)local_88;
            v21 = v_shuffle32x4(v2, v2, 2, 2, 6, 6);
            v22 = v_shuffle32x4(v2, v2, 1, 1, 5, 5);
            if (as_f32((uint32_t)v2) >= v4->f0x0_f32 && as_f32((uint32_t)v22) >= v4->f0x4_f32 && as_f32((uint32_t)v21) >= v4->f0x8_f32 && v4->f0x10_f32 >= v20 && v4->f0x14_f32 >= v19 && v4->f0x18_f32 >= v18) {
                v23 = 0;
                goto L_b47;
            }
            v24 = as_f32((uint32_t)v2) - 0.05f;
            v25 = as_f32((uint32_t)v22) - 0.05f;
            v26 = as_f32((uint32_t)v21) - 0.05f;
            v27 = v20 + 0.05f;
            v28 = v19 + 0.05f;
            v29 = v18 + 0.05f;
            *(float_u *)local_98 = v24;
            *(float_u *)&local_98[4] = v25;
            *(float_u *)&local_98[8] = v26;
            *(float_u *)local_88 = v27;
            *(float_u *)&local_88[4] = v28;
            *(float_u *)&local_88[8] = v29;
            if (!(v17 > 0.0f)) {
                *(float_u *)local_98 = v24 + v17;
            } else {
                *(float_u *)local_88 = v17 + v27;
            }
            if (!(v15 > 0.0f)) {
                *(float_u *)&local_98[4] = v25 + v15;
            } else {
                *(float_u *)&local_88[4] = v15 + v28;
            }
            if (!(as_f32((uint32_t)v16) > 0.0f)) {
                *(float_u *)&local_98[8] = v26 + as_f32((uint32_t)v16);
            } else {
                *(float_u *)&local_88[8] = as_f32((uint32_t)v16) + v29;
            }
            v6 = (struct s_14027f160_33 *)sub_14027d220((void *)this + 8, v4);
            if (v6 != NULL) {
                v30 = this->f0x18_32;
                if (v30 < 0) {
                    v6 = (struct s_14027f160_33 *)this->f0x8_64;
                } else if (v30 >= 1) {
                    v31 = 0;
                    for (;;) {
                        v32 = (struct s_14027f160_33 *)v6->f0x20_64;
                        if (v32 == NULL) break;
                        v33 = v31 + 1;
                        if (v33 >= v30) {
                            v6 = v32;
                            break;
                        }
                        v6 = v32;
                        v31 = v33;
                    }
                }
            }
            v34 = *(uint128_u *)local_88;
            *(uint128_u *)v4 = *(uint128_u *)local_98;
            *(uint128_u *)&v4->f0x10_32 = v34;
        }
        sub_140279f80((void *)this + 8, v6, v4);
        this->f0x108_32 = this->f0x108_32 + 1;
    } else {
        v35 = (struct s_14027f160_32 *)a2->f0x40_64;
        sub_14027d220((void *)this + 104, v35);
        sub_1402c4290(this->f0x70_64);
        this->f0x7c_32 = this->f0x7c_32 - 1;
        this->f0x70_64 = (uint64_t)v35;
        v36 = (struct s_14027f160_32 *)this->f0x10_64;
        if (v36 == NULL) {
            v36 = (struct s_14027f160_32 *)sub_1402c4250(64, 16) /* likely */;
            v36->f0x38_64 = 0;
        } else {
            this->f0x10_64 = 0;
        }
        v36->f0x20_64 = 0;
        v36->f0x28_64 = (uint64_t)a2;
        v36->f0x30_64 = 0;
        *(uint128_u *)v36 = v2;
        *(uint128_u *)&v36->f0x10_32 = v3;
        sub_140279f80((void *)this + 8, this->f0x8_64, v36);
        this->f0x1c_32 = this->f0x1c_32 + 1;
        a2->f0x40_64 = (uint64_t)v36;
    }
    v23 = 1;
L_b47:
    v37 = (struct s_14027f160_34 *)a2->f0x48_64;
    v38 = (int32_t)a2->f0x58_32;
    v39 = a2->f0x50_64;
    if (v37 == NULL) {
        *(uint64_u *)((void *)this + (v38 << 3) + 200) = v39;
    } else {
        v37->f0x50_64 = v39;
    }
    v40 = (struct s_14027f160_35 *)a2->f0x50_64;
    if (v40 != NULL) {
        v40->f0x48_64 = a2->f0x48_64;
    }
    *(uint128_u *)&a2->f0x20_32 = *(uint128_u *)a3;
    *(uint128_u *)&a2->f0x30_32 = *(uint128_u *)a4;
    a2->f0x58_32 = this->f0xec_32;
    v41 = (int32_t)this->f0xec_32;
    a2->f0x48_64 = 0;
    v42 = (uint64_t)this + (v41 << 3) + 200;
    a2->f0x50_64 = *(uint64_u *)v42;
    v43 = *(ptr_u *)v42;
    if (v43 != NULL) {
        v43->f0x48_64 = (uint64_t)a2;
    }
    *(ptr_u *)v42 = a2;
    if (v23 != 0) {
        v44 = this->f0x11d_8;
        this->f0x11e_8 = 1;
        if (v44 == 0) {
            v45 = this->f0x68_64;
            v46 = a2->f0x40_64;
            *(ptr_u *)local_98 = this;
            sub_14026e320((void *)this + 104, v45, v46, local_98);
            sub_14026e320((void *)this + 8, this->f0x8_64, a2->f0x40_64, local_98);
        }
    }
    return;
}
