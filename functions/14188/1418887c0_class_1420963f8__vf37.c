/* class_1420963f8::vf37 @ 0x1418887c0
 * name: class_1420963f8::vf37 (vtable); C name class_1420963f8__vf37
 * 1443 bytes, 12 blocks, 315 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffdec, unwind sub_1419ffdf8
 * calls:
 *   0x141888826 sub_1417bd820
 *   0x141888833 sub_14177b770
 *   0x141888847 sub_14177b890
 *   0x141888850 class_142074030::class_142074030 (3)
 *   0x14188895f sub_141785940
 *   0x14188896c class_142074030::class_142074030 (4)
 *   0x141888977 sub_14177b830
 *   0x141888a94 sub_14187b7a0
 *   0x141888bd0 sub_14081b280
 *   0x141888ce9 sub_14081b280
 *   0x141888d0e class_142074030::class_142074030 (4)
 *   0x141888d19 sub_14177b830
 *   0x141888d2a __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * class: class_1420963f8 (slot 37, overrides _purecall) [likely]
 * vtable slots:
 *   slot 37 of 0x1420963f8 vtable_1420963f8 [code]
 * interface:
 *   signature: i8@rax class_1420963f8__vf37(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i8 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141784de0_1; /* likely: accessed elsewhere (types.h) */

struct class_1420963f8; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0x1a2_16, f0x1d8_64 */

struct s_1418887c0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1418887c0_32) == 60, "");

struct s_1418887c0_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1418887c0_33) == 48, "");

struct s_1418887c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[12];
    uint64_t f0xf4_64; /* pointer */
    uint8_t _pad_0xfc[4];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418887c0_34) == 264, "");

struct s_1418887c0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418887c0_35) == 16, "");

struct s_1418887c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418887c0_36) == 272, "");

// 0x1418887c0 class_1420963f8__vf37 (1443 bytes)
// likely: the result (heuristic)
int8_t class_1420963f8__vf37(struct class_1420963f8 *this, struct s_141784de0_1 *a2, float a3, int8_t a4, uint64_t a5, uint8_t a6)
{
    struct s_1418887c0_32 *v1;
    struct s_1418887c0_33 *v2;
    uint32_t v3, v6, v7;
    uint8_t v4;
    struct s_1418887c0_34 *v5, *v10;
    struct s_1418887c0_35 *v8;
    float v9, v18, v19, v20, v31, v32, v33, v34, v35, v37, v38, v39, v41, v42, v43, v44, v45, v46, v47,
        v48;
    void *v11, *v13, *v14, *v21, *v22, *v23, *v24, *v25, *v26, *v28, *v29, *v30, *v36, *v40;
    uint64_t v12, v15, v16, v17, v27;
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
    v1 = (struct s_1418887c0_32 *)a5;
    v2 = (struct s_1418887c0_33 *)sub_1417bd820(this);
    sub_14177b770(local_1f8);
    sub_14177b890(local_1f8, 4, local_e8);
    class_142074030__ctor_3((struct class_142074030 *)local_198);
    v3 = local_190;
    v4 = a6;
    local_190 = (v4 != 0 ? v3 | 1 : v3 & 0xfffffffe) & 0xfffffffd;
    local_f4 = v4 == 0;
    local_f3 = 1;
    local_fc = as_u32(a3);
    local_128 = (uint64_t)local_1f8;
    v5 = (struct s_1418887c0_34 *)this->f0x1d8_64;
    local_f8 = v5->f0xe4_32;
    local_d8 = v2->f0x0_32;
    local_c8 = v2->f0x4_32;
    local_b8 = v2->f0x8_32;
    local_d4 = v2->f0xc_32;
    local_c4 = v2->f0x10_32;
    local_b4 = v2->f0x14_32;
    local_d0 = v2->f0x18_32;
    local_c0 = v2->f0x1c_32;
    local_b0 = v2->f0x20_32;
    v6 = v2->f0x2c_32;
    v7 = v2->f0x28_32;
    local_a8 = v2->f0x24_32;
    local_a4 = v7;
    local_a0 = v6;
    local_ac = 0;
    local_bc = 0;
    local_cc = 0;
    local_9c = 0x3f800000;
    if ((uint8_t)sub_141785940(local_198, a2, (void *)v5 + 16, &local_d8, 0) != 0) {
        if (local_1f4 >> 2 != 0) {
            v8 = (struct s_1418887c0_35 *)local_1f0;
            v9 = v8->f0x4_f32;
            v1->f0x28_f32 = v9;
            if (!(v9 > a3)) {
                v10 = (struct s_1418887c0_34 *)this->f0x1d8_64;
                local_1c0 = (uint64_t)v10;
                v11 = (void *)v10->f0xf4_64;
                local_1b8 = (uint64_t)v11;
                v12 = v8->f0x0_32;
                local_1b0 = v12 * 3;
                v13 = (void *)v10->f0x100_64;
                v14 = v11 + v12 * 12;
                v15 = *(uint32_u *)v14;
                v16 = *(uint32_u *)(v14 + 4);
                local_1c8 = v16 * 3;
                v17 = *(uint32_u *)(v14 + 8);
                local_1d0 = v17 * 3;
                v18 = v8->f0x8_f32;
                v19 = v8->f0xc_f32;
                v20 = 1.0f - v18 - v19;
                v21 = v13 + v15 * 12;
                v22 = v13 + v16 * 12;
                v23 = v13 + v17 * 12;
                local_1e0 = as_u32(v20 * *(float_u *)v21 + v18 * *(float_u *)v22 + v19 * *(float_u *)v23);
                v24 = v21 + 4;
                local_1dc = as_u32(v20 * *(float_u *)v24 + v18 * *(float_u *)(v22 + 4) + v19 * *(float_u *)(v23 + 4));
                v25 = v21 + 8;
                local_1d8 = as_u32(v18 * *(float_u *)(v22 + 8) + v20 * *(float_u *)v25 + v19 * *(float_u *)(v23 + 8));
                sub_14187b7a0(this, &local_1e0, (void *)v1 + 8);
                v1->f0x0_64 = this->f0xe0_64;
                v1->f0x20_32 = v8->f0x0_32;
                v1->f0x24_32 = v8->f0x0_32;
                v1->f0x2c_f32 = v18;
                v1->f0x30_f32 = v19;
                v1->f0x38_32 = 59;
                if ((a4 & 0x40) == 0) {
                    if ((a4 & 4) != 0) {
                        v26 = *(ptr_u *)(local_1c0 + 264);
                        v27 = local_1b8 + (local_1b0 << 2);
                        v28 = v26 + (uint64_t)*(uint32_u *)v27 * 12;
                        v29 = v26 + (uint64_t)*(uint32_u *)(v27 + 4) * 12;
                        v30 = v26 + (uint64_t)*(uint32_u *)(v27 + 8) * 12;
                        v31 = v20 * *(float_u *)v28 + v18 * *(float_u *)v29 + v19 * *(float_u *)v30;
                        v32 = v20 * *(float_u *)(v28 + 4) + v18 * *(float_u *)(v29 + 4) + v19 * *(float_u *)(v30 + 4);
                        v33 = v20 * *(float_u *)(v28 + 8) + v18 * *(float_u *)(v29 + 8) + v19 * *(float_u *)(v30 + 8);
                        v34 = v32 * v2->f0x10_f32 + v31 * v2->f0xc_f32 + v33 * v2->f0x14_f32;
                        v35 = v31 * v2->f0x18_f32 + v32 * v2->f0x1c_f32 + v33 * v2->f0x20_f32;
                        v1->f0x14_f32 = v32 * v2->f0x4_f32 + v31 * v2->f0x0_f32 + v33 * v2->f0x8_f32;
                        v1->f0x18_f32 = v34;
                        v1->f0x1c_f32 = v35;
                        sub_14081b280((void *)v1 + 20);
                        v1->f0x38_32 = v1->f0x38_32 | 4;
                    }
                } else {
                    v36 = v13 + (local_1d0 << 2);
                    v37 = *(float_u *)(v36 + 8) - *(float_u *)v25;
                    v38 = *(float_u *)(v36 + 4) - *(float_u *)v24;
                    v39 = *(float_u *)v36 - *(float_u *)v21;
                    v40 = v13 + (local_1c8 << 2);
                    v41 = *(float_u *)(v40 + 8) - *(float_u *)v25;
                    v42 = *(float_u *)(v40 + 4) - *(float_u *)v24;
                    v43 = *(float_u *)v40 - *(float_u *)v21;
                    v44 = v42 * v37 - v41 * v38;
                    v45 = v39 * v41 - v43 * v37;
                    v46 = v43 * v38 - v39 * v42;
                    v47 = v45 * v2->f0x10_f32 + v44 * v2->f0xc_f32 + v46 * v2->f0x14_f32;
                    v48 = v44 * v2->f0x18_f32 + v45 * v2->f0x1c_f32 + v46 * v2->f0x20_f32;
                    v1->f0x14_f32 = v45 * v2->f0x4_f32 + v44 * v2->f0x0_f32 + v46 * v2->f0x8_f32;
                    v1->f0x18_f32 = v47;
                    v1->f0x1c_f32 = v48;
                    sub_14081b280((void *)v1 + 20);
                    v1->f0x38_32 = v1->f0x38_32 | 0x40;
                }
                if (a4 <= -1) {
                    v1->f0x38_32 = v1->f0x38_32 | 0x80;
                    v1->f0x34_16 = this->f0x1a2_16;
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
