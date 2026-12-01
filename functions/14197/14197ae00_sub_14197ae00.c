/* sub_14197ae00 @ 0x14197ae00
 * 688 bytes, 10 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_14197ae00(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14197ae00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14197ae00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197ae00_0) == 2, "");

struct s_14197ae00_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197ae00_32) == 72, "");

struct s_14197ae00_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[16];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197ae00_33) == 48, "");

struct s_14197ae00_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[16];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197ae00_34) == 48, "");

// 0x14197ae00 sub_14197ae00 (688 bytes)
// likely: the result (heuristic)
__regs_t sub_14197ae00(struct s_14197ae00_0 *a1)
{
    uint64_t v1, v3;
    struct s_14197ae00_32 *v2;
    void *v4, *v6, *v8, *v9, *v10, *v11, *v12, *v13, *v23;
    struct s_14197ae00_33 *v5, *v28;
    struct s_14197ae00_34 *v7, *v31, *v37;
    float v14, v15, v16, v17, v18, v19, v20, v21, v24, v25, v26, v27, v29, v30, v32, v33, v34, v35, v36,
        v38, v39, v40;
    uint128_t v22;

    v1 = (uint64_t)a1->f0x1_8 + 1;
    v2 = (void *)a1 + 72;
    v3 = v1;
    do {
        v4 = (void *)v2 - 64;
        v5 = *(ptr_u *)v4;
        v6 = (void *)v2 - 56;
        v7 = *(ptr_u *)v6;
        v8 = (void *)v2 - 36;
        v9 = (void *)v2 - 40;
        v10 = (void *)v2 - 32;
        v11 = (void *)v2 - 24;
        v12 = (void *)v2 - 20;
        v13 = (void *)v2 - 16;
        v14 = v2->f0x38_f32;
        v15 = v2->f0x14_f32;
        v16 = (v2->f0x44_f32 - (*(float_u *)((void *)v2 - 4) * v5->f0x14_f32 + *(float_u *)((void *)v2 - 8) * v5->f0x10_f32 + v5->f0x18_f32 * v2->f0x0_f32 + (v5->f0x4_f32 * *(float_u *)v8 + v5->f0x0_f32 * *(float_u *)v9 + v5->f0x8_f32 * *(float_u *)v10) - (v2->f0xc_f32 * v7->f0x14_f32 + v2->f0x8_f32 * v7->f0x10_f32 + v2->f0x10_f32 * v7->f0x18_f32 + (v7->f0x4_f32 * *(float_u *)v12 + v7->f0x0_f32 * *(float_u *)v11 + v7->f0x8_f32 * *(float_u *)v13)))) * *(float_u *)((void *)v2 - 12);
        v17 = v16 - *(float_u *)((void *)v2 - 28) * v2->f0x4_f32;
        v18 = v2->f0x3c_f32;
        v2->f0x34_f32 = (v16 - v15 * v2->f0x34_f32) * v2->f0x24_f32 + v2->f0x34_f32;
        v19 = (v17 - v14 * v15) * v2->f0x24_f32;
        v20 = v14 + v19;
        if (!(v20 > v18)) {
            v21 = v2->f0x40_f32;
            if (v20 >= v21) {
                v2->f0x38_f32 = v20;
                v22 = (uint128_t)as_u32(v21);
            } else {
                v2->f0x38_f32 = v21;
                v19 = v21 - v14;
                v22 = (uint128_t)as_u32(v21);
            }
        } else {
            v2->f0x38_f32 = v18;
            v19 = v18 - v14;
            v22 = (uint128_t)as_u32(v18);
        }
        if (f32_lessgreater(v19, 0.0f)) {
            v23 = (void *)v2 - 70;
            v24 = as_f32((uint32_t)v_sitof32x4((uint128_t)((*(uint8_t *)v23 >> 4) & 1))) * v19;
            v25 = v24 * v5->f0x2c_f32;
            v26 = v25 * *(float_u *)v8 + v5->f0x4_f32;
            v27 = v25 * *(float_u *)v10 + v5->f0x8_f32;
            v5->f0x0_f32 = v25 * *(float_u *)v9 + v5->f0x0_f32;
            v5->f0x4_f32 = v26;
            v5->f0x8_f32 = v27;
            v28 = *(ptr_u *)v4;
            v29 = v24 * v2->f0x1c_f32 + v28->f0x14_f32;
            v30 = v24 * v2->f0x20_f32 + v28->f0x18_f32;
            v28->f0x10_f32 = v24 * v2->f0x18_f32 + v28->f0x10_f32;
            v28->f0x14_f32 = v29;
            v28->f0x18_f32 = v30;
            v31 = *(ptr_u *)v6;
            v32 = as_f32((uint32_t)v_sitof32x4((uint128_t)((*(uint8_t *)v23 >> 5) & 1))) * v19;
            v33 = v32 * v31->f0x2c_f32;
            v34 = v33 * *(float_u *)v13;
            v35 = v31->f0x4_f32 - v33 * *(float_u *)v12;
            v31->f0x0_f32 = v31->f0x0_f32 - v33 * *(float_u *)v11;
            v36 = v31->f0x8_f32 - v34;
            v31->f0x4_f32 = v35;
            v31->f0x8_f32 = v36;
            v37 = *(ptr_u *)v6;
            v38 = v32 * v2->f0x30_f32;
            v39 = v37->f0x14_f32 - v32 * v2->f0x2c_f32;
            v37->f0x10_f32 = v37->f0x10_f32 - v32 * v2->f0x28_f32;
            v40 = v37->f0x18_f32 - v38;
            v37->f0x14_f32 = v39;
            v37->f0x18_f32 = v40;
            v22 = (uint128_t)as_u32(v40);
        }
        v2 = (void *)v2 + 144;
        v3 = v3 - 1;
    } while (v3 != 0);
    return __regs(/*rax*/ (uint32_t)(v1 * 9) << 4, /*xmm0*/ v22);
}
