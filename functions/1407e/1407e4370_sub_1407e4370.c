/* sub_1407e4370 @ 0x1407e4370
 * 1097 bytes, 24 blocks, 233 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e43f0 sub_14079cdf0
 *   0x1407e448a sub_1407e4040
 *   0x1407e44c4 sub_1404649f0
 *   0x1407e45db sub_140417690
 *   0x1407e4612 sub_1407d48c0
 *   0x1407e471e sub_1407d4020
 *   0x1407e472d sub_1407d48c0
 *   0x1407e474a sub_1407d48c0
 *   0x1407e475c sub_1407d48c0
 *   0x1407e4787 sub_1407e4370
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1407e4370(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407e4370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[704];
    uint64_t f0x2c0_64; /* struct s_1407e4370_34 * */
    uint8_t _pad_0x2c8[40];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[12];
    uint64_t f0x300_64; /* struct s_1407e4370_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e4370_0) == 776, "");

struct s_14079d1d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1407e4370_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint64_t f0x1c_64;
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
    uint16_t f0x2c_16;
    uint8_t _pad_0x2e[18];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e4370_2) == 72, "");

struct s_1407d48c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14079cdf0_3; /* likely: accessed elsewhere (types.h) */

struct s_1407e4370_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e4370_32) == 24, "");

struct s_1407e4370_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[800];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[4];
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[4];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    union { uint32_t f0x348_32; float f0x348_f32; };
    uint8_t _pad_0x34c[4];
    union { uint32_t f0x350_32; float f0x350_f32; };
    union { uint32_t f0x354_32; float f0x354_f32; };
    union { uint32_t f0x358_32; float f0x358_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e4370_33) == 860, "");

struct s_1407e4370_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[928];
    uint64_t f0x3a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e4370_34) == 936, "");

struct s_1407e4370_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[936];
    uint64_t f0x3a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e4370_35) == 944, "");

struct s_1407e4370_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[936];
    uint64_t f0x3a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e4370_36) == 944, "");

// 0x1407e4370 sub_1407e4370 (1097 bytes)
// likely: the result (heuristic)
uint64_t sub_1407e4370(struct s_1407e4370_0 *a1, struct s_1407d48c0_0 *a2, struct s_1407e4370_2 *a3, struct s_14079d1d0_1 *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    struct s_14079cdf0_3 *v1;
    uint32_t v2;
    struct s_1407e4370_32 *v3;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v25, v26,
        v28, v29, v30, v31, v35, v36, v37, v38;
    void *v15, *v32, *v33;
    uint128_t v23, v24;
    uint64_t v27, v40;
    struct s_1407e4370_33 *v34;
    struct s_1407e4370_36 *v39;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint32_t local_168;
    uint64_t local_158;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_70;

    if (a1->f0x2f0_32 == 0) {
        return 1;
    }
    v1 = (struct s_14079cdf0_3 *)a5;
    v2 = a6;
    local_178 = (uint64_t)a1;
    local_170 = (uint64_t)a2;
    local_168 = v2;
    sub_14079cdf0(&local_158, a4, a4, v1, 0, &local_178, a3);
    v3 = (struct s_1407e4370_32 *)a1->f0x300_64;
    v4 = as_f32(local_a0);
    v5 = as_f32(local_9c);
    v6 = as_f32(local_98);
    local_70 = 0x47c35000;
    v7 = v3->f0x4_f32 - v5;
    v8 = as_f32(local_118);
    v9 = v3->f0x8_f32 - v6;
    v10 = v4 + v3->f0xc_f32;
    v11 = v5 + v3->f0x10_f32;
    v12 = v6 + v3->f0x14_f32;
    if (v8 >= v3->f0x0_f32 - v4 && v10 >= v8) {
        v13 = as_f32(local_114);
        if (v13 >= v7 && v11 >= v13) {
            v14 = as_f32(local_110);
            if (v14 >= v9 && v12 >= v14) {
                if ((uint32_t)sub_1407e4040(v3, &local_158) != 0) {
                    v15 = (void *)(*(uint64_u *)local_158 + 800);
                    sub_1404649f0(v15, &local_1b8);
                    v16 = as_f32(local_c4);
                    v17 = as_f32(local_c8);
                    v18 = as_f32(local_cc);
                    v19 = as_f32(local_1a8) * v17 + as_f32(local_1b8) * v18 + as_f32(local_198) * v16 + as_f32(local_188) * 0.0f;
                    v20 = as_f32(local_1a4) * v17 + as_f32(local_1b4) * v18 + as_f32(local_194) * v16 + as_f32(local_184) * 0.0f;
                    v21 = as_f32(local_1a0) * v17 + as_f32(local_1b0) * v18 + as_f32(local_190) * v16 + as_f32(local_180) * 0.0f;
                    v22 = v20 * v20 + v19 * v19 + v21 * v21;
                    if (!(v22 > 1e-8f)) {
                        v23 = 0;
                        v24 = 0;
                        v25 = 0.0f;
                    } else {
                        v26 = 1.0f / f32_sqrt(v22);
                        v23 = (uint128_t)as_u32(v19 * v26);
                        v24 = (uint128_t)as_u32(v20 * v26);
                        v25 = v21 * v26;
                    }
                    if (0.0f > as_f32((uint32_t)sub_140417690(v15))) {
                        v23 = v23 ^ 0x80000000;
                        v24 = v24 ^ 0x80000000;
                        v25 = as_f32(as_u32(v25) ^ 0x80000000);
                    }
                    a3->f0x1c_64 = v_shuffle32x4(v23, v24, 0, 4, 1, 5);
                    a3->f0x24_f32 = v25;
                    v27 = sub_1407d48c0(a2);
                    v28 = as_f32(local_70);
                    v29 = as_f32(local_cc);
                    v30 = as_f32(local_c8);
                    v31 = as_f32(local_c4);
                    v32 = (void *)a7;
                    a3->f0x8_64 = v27;
                    v33 = (void *)local_158;
                    a3->f0x40_64 = 0;
                    a3->f0x28_32 = 0;
                    v34 = *(ptr_u *)v33;
                    v35 = v30 * v28 + as_f32(local_114);
                    v36 = v31 * v28 + as_f32(local_110);
                    v37 = v29 * v28 + as_f32(local_118);
                    v38 = v35 * v34->f0x338_f32 + v37 * v34->f0x328_f32 + v36 * v34->f0x348_f32 + v34->f0x358_f32;
                    a3->f0x10_64 = ((uint64_t)as_u32(v35 * v34->f0x334_f32 + v37 * v34->f0x324_f32 + v36 * v34->f0x344_f32 + v34->f0x354_f32) << 32) | as_u32(v35 * v34->f0x330_f32 + v37 * v34->f0x320_f32 + v36 * v34->f0x340_f32 + v34->f0x350_f32);
                    a3->f0x18_f32 = v38;
                    if (v32 != NULL) {
                        *(uint64_u *)v32 = sub_1407d4020(a1, a3->f0x2c_16);
                    }
                    return 0;
                }
            }
        }
    }
    if (sub_1407d48c0(a1) != 0 && *(uint64_u *)(a1->f0x2c0_64 + 928) == (uint64_t)a1) {
        if (*(uint64_u *)(sub_1407d48c0(a1) + 936) != 0) {
            v39 = (struct s_1407e4370_36 *)sub_1407d48c0(a1);
            v40 = sub_1407e4370(v39->f0x3a8_64, a2, a3, a4, v1, v2, a7) /* likely */;
            return v40;
        }
    }
    return 1;
}
