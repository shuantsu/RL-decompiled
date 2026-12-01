/* class_141ca4ad8::vf4 @ 0x140801b00
 * name: class_141ca4ad8::vf4 (vtable); C name class_141ca4ad8__vf4
 * 2617 bytes, 68 blocks, 524 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140801f6f sub_140803cd0
 *   0x140801fb9 (indirect)
 *   0x140801fef sub_14047d910
 *   0x14080203d sub_140375a70
 *   0x1408024ab sub_140802540
 * structure: 27 ifs, 0 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x1422c1ca0 g_1422c1ca0 read|write 4
 *   0x1422dc0e0 g_1422dc0e0 read|arg 4
 *   0x1422dc0e4 g_1422dc0e4 read 4
 *   0x1422dc0e8 g_1422dc0e8 read 4
 *   0x1422dc0ec g_1422dc0ec read 4
 * class: class_141ca4ad8 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x141ca4ad8 vtable_141ca4ad8 [code]
 * interface:
 *   signature: i64@rax class_141ca4ad8__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca4ad8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_64, f0x20_64, f0x30_32, f0x30_64, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x44_32, f0x48_32, f0x50_64, f0x60_32, f0x60_64, f0x64_32, f0x68_32, … (80 in all) */

struct s_140801b00_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140801b00_2) == 12, "");

struct s_140801b00_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140801b00_3) == 12, "");

struct s_140801b00_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140801b00_32) == 12, "");

struct s_140801b00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140801b00_33) == 8, "");

struct s_140802540_0; /* likely: accessed elsewhere (types.h) */

struct s_140801b00_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140801b00_34 * */
    uint8_t _pad_0x8[32];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140801b00_34) == 44, "");

struct s_140801b00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140801b00_35) == 12, "");

struct s_14047d910_1; /* likely: accessed elsewhere (types.h) */

// 0x140801b00 class_141ca4ad8__vf4 (2617 bytes)
// likely: the result (heuristic)
uint64_t class_141ca4ad8__vf4(struct class_141ca4ad8 *this, uint64_t a2, struct s_140801b00_2 *a3, struct s_140801b00_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    uint32_t v1, v12, v13, v15, v17, v18, v20, v26, v27, v39, v40, v42, v44, v46, v57, v62, v63, v65,
        v66;
    struct s_140801b00_32 *v2;
    struct s_140801b00_33 *v3;
    float v4, v5, v6, v7, v8, v9, v10, v14, v16, v19, v21, v22, v23, v24, v25, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v43, v48, v49, v50, v51, v52, v53, v54, v55, v56, v58, v59, v60, v61,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v80, v82;
    uint64_t v11, v45;
    struct s_140802540_0 *v38;
    struct s_140801b00_34 *v41, *v79, *v81;
    struct s_14047d910_1 *v47;
    uint128_t v64;
    uint8_t local_c8[32];
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_88[8];

    *(uint32_u *)&g_1422c1ca0 = *(uint32_u *)&g_1422c1ca0 + 1;
    v1 = a6;
    this->f0x18_64 = 0;
    this->f0x20_64 = a2;
    this->f0xbc_64 = a3->f0x0_64;
    this->f0xc4_32 = a3->f0x8_32;
    this->f0x30_64 = a4->f0x0_64;
    this->f0x38_32 = a4->f0x8_32;
    v2 = (struct s_140801b00_32 *)a5;
    v3 = (struct s_140801b00_33 *)a7;
    this->f0x60_64 = v2->f0x0_64;
    this->f0x68_32 = v2->f0x8_32;
    this->f0xe0_64 = a8;
    this->f0x3c_32 = v1;
    this->f0x50_64 = (uint64_t)v3;
    v4 = a3->f0x4_f32 - a4->f0x4_f32;
    v5 = a3->f0x8_f32 - a4->f0x8_f32;
    this->f0xc8_f32 = a3->f0x0_f32 - a4->f0x0_f32;
    this->f0xcc_f32 = v4;
    this->f0xd0_f32 = v5;
    v6 = 1.0f / this->f0xc8_f32;
    v7 = 1.0f / this->f0xcc_f32;
    this->f0x40_f32 = v6;
    this->f0x44_f32 = v7;
    this->f0x48_f32 = 1.0f / v5;
    this->f0x120_64 = 0;
    v8 = v2->f0x0_f32;
    if (!f32_unordered(v8, 0.0f) && !f32_lessgreater(v8, 0.0f)) {
        v9 = v2->f0x4_f32;
        if (!f32_unordered(v9, 0.0f) && !f32_lessgreater(v9, 0.0f)) {
            v10 = v2->f0x8_f32;
            if (!f32_unordered(v10, 0.0f) && !f32_lessgreater(v10, 0.0f)) {
                v11 = this->f0xc8_64;
                v12 = this->f0x38_32;
                this->f0x108_32 = 1;
                this->f0x130_32 = 0;
                this->f0x128_32 = 0;
                this->f0xa0_64 = this->f0x30_64;
                this->f0xa8_32 = v12;
                *(uint64_u *)local_88 = v11;
                if (!(0.0f > as_f32((uint32_t)v11))) {
                    v13 = 0;
                    v14 = as_f32((uint32_t)v11);
                } else {
                    v15 = this->f0xa0_32;
                    this->f0x128_32 = 4;
                    this->f0xa0_32 = v15 ^ 0x80000000;
                    v13 = 4;
                    v14 = as_f32((uint32_t)v11 ^ 0x80000000);
                }
                v16 = *(float_u *)&local_88[4];
                if (0.0f > v16) {
                    v17 = this->f0xa4_32;
                    v18 = v13 | 2;
                    this->f0x128_32 = v18;
                    this->f0xa4_32 = v17 ^ 0x80000000;
                    v13 = v18;
                    v16 = as_f32(as_u32(v16) ^ 0x80000000);
                }
                v19 = this->f0xd0_f32;
                if (0.0f > v19) {
                    v20 = this->f0xa8_32;
                    this->f0x128_32 = v13 | 1;
                    this->f0xa8_32 = v20 ^ 0x80000000;
                    v19 = as_f32(as_u32(v19) ^ 0x80000000);
                }
                this->f0x80_64 = 0;
                this->f0x88_64 = 0;
                v21 = this->f0xa0_f32;
                v22 = *(float_u *)&g_1422dc0ec;
                if (!(v14 > 0.0f)) {
                    v23 = *(float_u *)&g_1422dc0e0;
                    if (!(v23 - v22 - v21 > 0.0f)) {
                        v24 = -3.4028235e38f;
                    } else {
                        v24 = 3.4028235e38f;
                    }
                    if (!(v22 + v23 - v21 > 0.0f)) {
                        v25 = -3.4028235e38f;
                    } else {
                        v25 = 3.4028235e38f;
                    }
                    this->f0x80_32 = 0xffffffff;
                    this->f0x8c_32 = 4;
                    v22 = *(float_u *)&g_1422dc0ec;
                    v26 = 6;
                    v27 = 4;
                } else {
                    v28 = *(float_u *)&g_1422dc0e0;
                    v26 = 2;
                    v27 = 0;
                    v24 = (v28 - v22 - v21) / v14;
                    v25 = (v22 + v28 - v21) / v14;
                }
                v29 = this->f0xa4_f32;
                v30 = *(float_u *)&g_1422dc0e4;
                if (!(v16 > 0.0f)) {
                    if (!(v30 - v22 - v29 > 0.0f)) {
                        v31 = -3.4028235e38f;
                    } else {
                        v31 = 3.4028235e38f;
                    }
                    if (!(v30 + v22 - v29 > 0.0f)) {
                        v32 = -3.4028235e38f;
                    } else {
                        v32 = 3.4028235e38f;
                    }
                    this->f0x84_32 = 0xffffffff;
                    this->f0x8c_32 = v26;
                    v22 = *(float_u *)&g_1422dc0ec;
                    v27 = v26;
                } else {
                    v31 = (v30 - v22 - v29) / v16;
                    v32 = (v30 + v22 - v29) / v16;
                }
                v33 = this->f0xa8_f32;
                if (!(v19 > 0.0f)) {
                    v34 = *(float_u *)&g_1422dc0e8;
                    if (!(v34 - v22 - v33 > 0.0f)) {
                        v35 = -3.4028235e38f;
                    } else {
                        v35 = 3.4028235e38f;
                    }
                    if (!(v34 + v22 - v33 > 0.0f)) {
                        v36 = -3.4028235e38f;
                    } else {
                        v36 = 3.4028235e38f;
                    }
                    this->f0x88_32 = 0xffffffff;
                    this->f0x8c_32 = v27 | 1;
                } else {
                    v37 = *(float_u *)&g_1422dc0e8;
                    v35 = (v37 - v22 - v33) / v19;
                    v36 = (v37 + v22 - v33) / v19;
                }
                if (f32_max_x86(f32_max_x86(v25, v32), v36) > f32_max_x86(f32_max_x86(v24, v31), v35)) {
                    v38 = (struct s_140802540_0 *)this->f0x8_64;
                    *(float_u *)local_c8 = v24;
                    *(uint128_u *)&local_c8[16] = 0;
                    *(float_u *)&local_c8[4] = v31;
                    *(float_u *)&local_c8[8] = v35;
                    local_a8 = as_u32(v25);
                    local_a4 = as_u32(v32);
                    local_a0 = as_u32(v36);
                    *(uint32_u *)&local_c8[12] = 0x3f800000;
                    local_9c = 0;
                    sub_140803cd0(v38, this, local_c8, &g_1422dc0e0);
                }
                v39 = v1 & 0x400;
                if (v39 == 0) {
                    v40 = v39;
                    goto L_b56;
                }
                v41 = (struct s_140801b00_34 *)this->f0x120_64;
                this->f0x18_64 = (uint64_t)v41;
                if (v41 == NULL) {
                    v40 = v39;
                    goto L_b56;
                }
                v41->f0x0_64 = 0;
                v40 = v39;
                goto L_b56;
            }
        }
    }
    this->f0x108_32 = 0;
    if (v3 == NULL) {
        v42 = 0;
    } else if ((v1 >> 20) & 1) {
        v43 = *(float_u *)(VCALL(v3, 83)(v3, local_88, insert128(0x3f800000, as_u32(v6), 0, 32), insert128(0x3f800000, as_u32(v7), 0, 32)) /* likely */ + 8);
        if (f32_unordered(v43, -1.0f) || f32_lessgreater(v43, -1.0f)) {
            v42 = 1;
        } else {
            v42 = 0;
        }
    } else {
        v42 = 0;
    }
    this->f0x130_32 = v42;
    if (v42 == 0) {
        v44 = this->f0x38_32;
        this->f0x1c0_64 = this->f0x30_64;
        this->f0x1cc_64 = this->f0xbc_64;
        v45 = this->f0x60_64;
        this->f0x1c8_32 = v44;
        this->f0x1d4_32 = this->f0xc4_32;
        v46 = this->f0x68_32;
        this->f0xb0_64 = v45;
        this->f0xb8_32 = v46;
    } else {
        v47 = (struct s_14047d910_1 *)sub_14047d910(v3, local_c8);
        *(uint128_u *)&this->f0x140_32 = *(uint128_u *)v47;
        *(uint128_u *)&this->f0x150_32 = *(uint128_u *)((void *)v47 + 16);
        *(uint128_u *)&this->f0x160_32 = *(uint128_u *)((void *)v47 + 32);
        *(uint128_u *)&this->f0x170_32 = *(uint128_u *)((void *)v47 + 48);
        *(uint128_u *)&this->f0x180_32 = sub_140375a70(0, *(uint128_u *)&this->f0x150_32, *(uint128_u *)&this->f0x160_32, *(uint128_u *)&this->f0x170_32);
        *(uint128_u *)&this->f0x190_32 = __clobbered_xmm1;
        *(uint128_u *)&this->f0x1a0_32 = __clobbered_xmm2;
        *(uint128_u *)&this->f0x1b0_32 = __clobbered_xmm3;
        v48 = a4->f0x0_f32;
        v49 = a4->f0x4_f32;
        v50 = a4->f0x8_f32;
        v51 = this->f0x180_f32;
        v52 = v49 * this->f0x198_f32 + v48 * this->f0x188_f32 + v50 * this->f0x1a8_f32 + this->f0x1b8_f32;
        this->f0x1c0_64 = ((uint64_t)as_u32(v49 * this->f0x194_f32 + v48 * this->f0x184_f32 + v50 * this->f0x1a4_f32 + this->f0x1b4_f32) << 32) | as_u32(v48 * v51 + v49 * this->f0x190_f32 + v50 * this->f0x1a0_f32 + this->f0x1b0_f32);
        this->f0x1c8_f32 = v52;
        v53 = a3->f0x0_f32;
        v54 = a3->f0x4_f32;
        v55 = a3->f0x8_f32;
        v56 = v54 * this->f0x198_f32 + v53 * this->f0x188_f32 + v55 * this->f0x1a8_f32 + this->f0x1b8_f32;
        this->f0x1cc_64 = ((uint64_t)as_u32(v54 * this->f0x194_f32 + v53 * this->f0x184_f32 + v55 * this->f0x1a4_f32 + this->f0x1b4_f32) << 32) | as_u32(v54 * this->f0x190_f32 + v53 * v51 + v55 * this->f0x1a0_f32 + this->f0x1b0_f32);
        v57 = this->f0x68_32;
        this->f0xb0_64 = this->f0x60_64;
        this->f0x1d4_f32 = v56;
        this->f0xb8_32 = v57;
        v58 = this->f0x60_f32;
        v59 = this->f0x64_f32;
        v60 = this->f0x68_f32;
        v61 = v59 * this->f0x158_f32 + v58 * this->f0x148_f32 + v60 * this->f0x168_f32 + this->f0x178_f32 * 0.0f;
        this->f0x60_64 = ((uint64_t)as_u32(v59 * this->f0x154_f32 + v58 * this->f0x144_f32 + v60 * this->f0x164_f32 + this->f0x174_f32 * 0.0f) << 32) | as_u32(v58 * this->f0x140_f32 + v59 * this->f0x150_f32 + v60 * this->f0x160_f32 + this->f0x170_f32 * 0.0f);
        this->f0x68_f32 = v61;
        v62 = this->f0x68_32;
        this->f0x60_32 = this->f0x60_32 & 0x7fffffff;
        v63 = this->f0x64_32;
        this->f0x68_32 = v62 & 0x7fffffff;
        this->f0x64_32 = v63 & 0x7fffffff;
    }
    *(uint32_u *)&local_c8[8] = 0;
    *(uint64_u *)&local_c8[12] = 0;
    v64 = *(uint128_u *)local_c8;
    *(uint8_t *)&local_c8[24] = 0;
    v65 = *(uint32_u *)&local_c8[24];
    *(uint128_u *)&this->f0xe8_32 = insert128(v64, 0, 0, 64);
    this->f0xf8_64 = 0;
    this->f0x100_32 = v65;
    if ((uint8_t)v65 == 0) {
        this->f0xf4_64 = this->f0x30_64;
        v66 = this->f0x38_32;
        this->f0xfc_32 = v66;
        this->f0xe8_64 = this->f0xf4_64;
        this->f0xf0_32 = v66;
        this->f0x100_8 = 1;
        v67 = this->f0xe8_f32;
    } else {
        v68 = this->f0xec_f32;
        v69 = this->f0xf4_f32;
        v67 = f32_min_x86(this->f0xe8_f32, this->f0x30_f32);
        this->f0xe8_f32 = v67;
        this->f0xec_f32 = f32_min_x86(v68, this->f0x34_f32);
        this->f0xf0_f32 = f32_min_x86(this->f0xf0_f32, this->f0x38_f32);
        v70 = this->f0xf8_f32;
        this->f0xf4_f32 = f32_max_x86(v69, this->f0x30_f32);
        v71 = this->f0xfc_f32;
        this->f0xf8_f32 = f32_max_x86(v70, this->f0x34_f32);
        this->f0xfc_f32 = f32_max_x86(v71, this->f0x38_f32);
    }
    v72 = this->f0xec_f32;
    v73 = this->f0xf4_f32;
    this->f0xe8_f32 = f32_min_x86(v67, this->f0xbc_f32);
    this->f0xec_f32 = f32_min_x86(v72, this->f0xc0_f32);
    this->f0xf0_f32 = f32_min_x86(this->f0xf0_f32, this->f0xc4_f32);
    v74 = this->f0xf8_f32;
    this->f0xf4_f32 = f32_max_x86(v73, this->f0xbc_f32);
    v75 = this->f0xfc_f32;
    this->f0xf8_f32 = f32_max_x86(v74, this->f0xc0_f32);
    this->f0xfc_f32 = f32_max_x86(v75, this->f0xc4_f32);
    v76 = this->f0xec_f32;
    this->f0xe8_f32 = this->f0xe8_f32 - this->f0x60_f32;
    v77 = this->f0xf0_f32;
    this->f0xec_f32 = v76 - this->f0x64_f32;
    this->f0xf0_f32 = v77 - this->f0x68_f32;
    this->f0xf4_f32 = this->f0x60_f32 + this->f0xf4_f32;
    v78 = this->f0xfc_f32;
    this->f0xf8_f32 = this->f0x64_f32 + this->f0xf8_f32;
    this->f0xfc_f32 = v78 + this->f0x68_f32;
    sub_140802540(this->f0x8_64, this, &g_1422dc0e0);
    v40 = v1 & 0x400;
L_b56:
    v79 = (struct s_140801b00_34 *)this->f0x18_64;
    if (v79 == NULL || v40 == 0) {
        return (uint64_t)v79;
    }
    v80 = 3.4028235e38f;
    v81 = NULL;
    do {
        v82 = v79->f0x28_f32;
        if (v80 > v82) {
            v80 = v82;
            v81 = v79;
        }
        v79 = (struct s_140801b00_34 *)v79->f0x0_64;
    } while (v79 != NULL);
    if (v81 != NULL) {
        v81->f0x0_64 = 0;
    }
    return (uint64_t)v81;
}
