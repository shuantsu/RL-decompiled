/* class_142094140::vf37 @ 0x141878bc0
 * name: class_142094140::vf37 (vtable); C name class_142094140__vf37
 * 1525 bytes, 20 blocks, 342 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffc6f, unwind sub_1419ffc7b
 * calls:
 *   0x141878c26 sub_1417bd820
 *   0x141878c33 sub_14177b770
 *   0x141878c47 sub_14177b890
 *   0x141878c50 class_142074030::class_142074030 (3)
 *   0x141878c80 (indirect)
 *   0x141878d72 sub_141785940
 *   0x141878d7f class_142074030::class_142074030 (4)
 *   0x141878d8a sub_14177b830
 *   0x141878ea2 sub_14187b7a0
 *   0x141879008 sub_14081b280
 *   0x14187902b sub_141762f60
 *   0x141879129 sub_14081b280
 *   0x141879160 class_142074030::class_142074030 (4)
 *   0x14187916b sub_14177b830
 *   0x14187917c __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * class: class_142094140 (slot 37, overrides _purecall) [likely]
 * vtable slots:
 *   slot 37 of 0x142094140 vtable_142094140 [code]
 * interface:
 *   signature: i8@rax class_142094140__vf37(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i8 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141784de0_1; /* likely: accessed elsewhere (types.h) */

struct class_142094140; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0x1a2_16, f0x1d8_64 */

struct s_141878bc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint16_t f0x34_16;
    uint8_t _pad_0x36[2];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141878bc0_32) == 60, "");

struct s_141878bc0_33 { /* likely: the fields this function accesses */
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
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141878bc0_33) == 48, "");

struct s_141878bc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[40];
    uint64_t f0x50_64; /* struct s_141785940_2 * */
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[108];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141878bc0_34) == 248, "");

struct s_141785940_2; /* likely: accessed elsewhere (types.h) */

struct s_141878bc0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141878bc0_35) == 16, "");

// 0x141878bc0 class_142094140__vf37 (1525 bytes)
// likely: the result (heuristic)
int8_t class_142094140__vf37(struct class_142094140 *this, struct s_141784de0_1 *a2, float a3, int8_t a4, uint64_t a5, uint8_t a6)
{
    struct s_141878bc0_32 *v1;
    struct s_141878bc0_33 *v2;
    uint32_t v3, v5, v7, v8;
    uint8_t v4;
    struct s_141878bc0_34 *v6, *v11;
    struct s_141878bc0_35 *v9, *v26;
    float v10, v19, v20, v21, v32, v33, v34, v35, v36, v38, v40, v41, v42, v43, v44, v46, v47, v48, v49,
        v50, v51, v52, v53;
    uint64_t v12, v16, v17, v18, v28;
    void *v13, *v14, *v15, *v22, *v23, *v24, *v25, *v27, *v29, *v30, *v31, *v37, *v39, *v45, *v54;
    uint16_t v55;
    uint8_t local_1f8[4];
    uint32_t local_1f4;
    uint64_t local_1f0;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint8_t local_198[8];
    uint32_t local_190;
    uint64_t local_128;
    uint32_t local_fc;
    uint32_t local_f8;
    uint8_t local_f4;
    uint8_t local_f3;
    uint8_t local_e8[16];
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;

    local_1a8 = 0xfffffffffffffffe;
    v1 = (struct s_141878bc0_32 *)a5;
    v2 = (struct s_141878bc0_33 *)sub_1417bd820(this);
    sub_14177b770(local_1f8);
    sub_14177b890(local_1f8, 4, local_e8);
    class_142074030__ctor_3((struct class_142074030 *)local_198);
    v3 = local_190;
    v4 = a6;
    v5 = (v4 != 0 ? v3 | 1 : v3 & 0xfffffffe) & 0xfffffffd;
    local_190 = v5;
    local_f4 = v4 == 0;
    local_f3 = ~((uint8_t)this->vt->vf91__purecall(this, v5) /* likely */ >> 1) & 1;
    local_fc = as_u32(a3);
    local_128 = (uint64_t)local_1f8;
    v6 = (struct s_141878bc0_34 *)this->f0x1d8_64;
    local_f8 = v6->f0xf4_32;
    local_d8 = v2->f0x0_32;
    local_c8 = v2->f0x4_32;
    local_b8 = v2->f0x8_32;
    local_d4 = v2->f0xc_32;
    local_c4 = v2->f0x10_32;
    local_b4 = v2->f0x14_32;
    local_d0 = v2->f0x18_32;
    local_c0 = v2->f0x1c_32;
    local_b0 = v2->f0x20_32;
    v7 = v2->f0x2c_32;
    v8 = v2->f0x28_32;
    local_a8 = v2->f0x24_32;
    local_a4 = v8;
    local_a0 = v7;
    local_ac = 0;
    local_bc = 0;
    local_cc = 0;
    local_9c = 0x3f800000;
    if ((uint8_t)sub_141785940(local_198, a2, v6->f0x50_64, &local_d8, 0) != 0) {
        if (local_1f4 >> 2 != 0) {
            v9 = (struct s_141878bc0_35 *)local_1f0;
            v10 = v9->f0x4_f32;
            v1->f0x28_f32 = v10;
            if (!(v10 > a3)) {
                v11 = (struct s_141878bc0_34 *)this->f0x1d8_64;
                v12 = v9->f0x0_32;
                local_1b8 = v12 * 3;
                v13 = (void *)v11->f0x18_64;
                local_1b0 = (uint64_t)v13;
                v14 = (void *)v11->f0x10_64;
                v15 = v13 + v12 * 12;
                v16 = *(uint32_u *)v15;
                local_1d0 = v16 * 3;
                v17 = *(uint32_u *)(v15 + 4);
                local_1c0 = v17 * 3;
                v18 = *(uint32_u *)(v15 + 8);
                local_1c8 = v18 * 3;
                v19 = v9->f0x8_f32;
                v20 = v9->f0xc_f32;
                v21 = 1.0f - v19 - v20;
                v22 = v14 + v16 * 12;
                v23 = v14 + v17 * 12;
                v24 = v14 + v18 * 12;
                local_1e0 = as_u32(v21 * *(float_u *)v22 + v19 * *(float_u *)v23 + v20 * *(float_u *)v24);
                local_1dc = as_u32(v21 * *(float_u *)(v22 + 4) + v19 * *(float_u *)(v23 + 4) + v20 * *(float_u *)(v24 + 4));
                local_1d8 = as_u32(v21 * *(float_u *)(v22 + 8) + v19 * *(float_u *)(v23 + 8) + v20 * *(float_u *)(v24 + 8));
                sub_14187b7a0(this, &local_1e0, (void *)v1 + 8);
                v25 = *(ptr_u *)(this->f0x1d8_64 + 128);
                v1->f0x0_64 = this->f0xe0_64;
                if (v25 == NULL) {
                    v26 = v9;
                } else {
                    v26 = v25 + ((uint64_t)v9->f0x0_32 << 2);
                }
                v1->f0x20_32 = v26->f0x0_32;
                v1->f0x24_32 = v9->f0x0_32;
                v1->f0x2c_f32 = v19;
                v1->f0x30_f32 = v20;
                v1->f0x38_32 = 59;
                if ((a4 & 0x40) == 0) {
                    if ((a4 & 4) != 0) {
                        if (v11->f0x20_64 == 0) {
                            sub_141762f60((void *)v11 + 8);
                        }
                        v27 = (void *)v11->f0x20_64;
                        v28 = local_1b0 + (local_1b8 << 2);
                        v29 = v27 + (uint64_t)*(uint32_u *)v28 * 12;
                        v30 = v27 + (uint64_t)*(uint32_u *)(v28 + 4) * 12;
                        v31 = v27 + (uint64_t)*(uint32_u *)(v28 + 8) * 12;
                        v32 = v21 * *(float_u *)v29 + v19 * *(float_u *)v30 + v20 * *(float_u *)v31;
                        v33 = v21 * *(float_u *)(v29 + 4) + v19 * *(float_u *)(v30 + 4) + v20 * *(float_u *)(v31 + 4);
                        v34 = v21 * *(float_u *)(v29 + 8) + v19 * *(float_u *)(v30 + 8) + v20 * *(float_u *)(v31 + 8);
                        v35 = v33 * v2->f0x10_f32 + v32 * v2->f0xc_f32 + v34 * v2->f0x14_f32;
                        v36 = v32 * v2->f0x18_f32 + v33 * v2->f0x1c_f32 + v34 * v2->f0x20_f32;
                        v1->f0x14_f32 = v32 * v2->f0x0_f32 + v33 * v2->f0x4_f32 + v34 * v2->f0x8_f32;
                        v1->f0x18_f32 = v35;
                        v1->f0x1c_f32 = v36;
                        sub_14081b280((void *)v1 + 20);
                        v1->f0x38_32 = v1->f0x38_32 | 4;
                    }
                } else {
                    v37 = v14 + (local_1d0 << 2);
                    v38 = *(float_u *)(v37 + 8);
                    v39 = v14 + (local_1c8 << 2);
                    v40 = *(float_u *)(v39 + 8) - v38;
                    v41 = *(float_u *)(v37 + 4);
                    v42 = *(float_u *)(v39 + 4) - v41;
                    v43 = *(float_u *)v37;
                    v44 = *(float_u *)v39 - v43;
                    v45 = v14 + (local_1c0 << 2);
                    v46 = *(float_u *)(v45 + 8) - v38;
                    v47 = *(float_u *)(v45 + 4) - v41;
                    v48 = *(float_u *)v45 - v43;
                    v49 = v47 * v40 - v46 * v42;
                    v50 = v44 * v46 - v48 * v40;
                    v51 = v48 * v42 - v44 * v47;
                    v52 = v50 * v2->f0x10_f32 + v49 * v2->f0xc_f32 + v51 * v2->f0x14_f32;
                    v53 = v49 * v2->f0x18_f32 + v50 * v2->f0x1c_f32 + v51 * v2->f0x20_f32;
                    v1->f0x14_f32 = v49 * v2->f0x0_f32 + v50 * v2->f0x4_f32 + v51 * v2->f0x8_f32;
                    v1->f0x18_f32 = v52;
                    v1->f0x1c_f32 = v53;
                    sub_14081b280((void *)v1 + 20);
                    v1->f0x38_32 = v1->f0x38_32 | 0x40;
                }
                if (a4 <= -1) {
                    v1->f0x38_32 = v1->f0x38_32 | 0x80;
                    v54 = (void *)v11->f0x78_64;
                    if (v54 == NULL) {
                        v55 = this->f0x1a2_16;
                    } else {
                        v55 = *(uint16_u *)(v54 + ((uint64_t)v9->f0x0_32 << 1));
                    }
                    v1->f0x34_16 = v55;
                }
                class_142074030__ctor_4((struct class_142074030 *)local_198);
                sub_14177b830(local_1f8);
                return 1;
            }
        }
    }
    class_142074030__ctor_4((struct class_142074030 *)local_198);
    sub_14177b830(local_1f8);
    return 0;
}
