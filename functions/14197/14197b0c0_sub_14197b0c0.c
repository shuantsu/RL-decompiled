/* sub_14197b0c0 @ 0x14197b0c0
 * 716 bytes, 10 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_14197b0c0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14197b0c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14197b0c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197b0c0_0) == 2, "");

struct s_14197b0c0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[12];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[12];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[12];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[12];
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197b0c0_32) == 104, "");

struct s_14197b0c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[32];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197b0c0_33) == 96, "");

struct s_14197b0c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[32];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197b0c0_34) == 96, "");

// 0x14197b0c0 sub_14197b0c0 (716 bytes)
// likely: the result (heuristic)
__regs_t sub_14197b0c0(struct s_14197b0c0_0 *a1)
{
    uint64_t v1, v3;
    struct s_14197b0c0_32 *v2;
    struct s_14197b0c0_33 *v4;
    void *v5, *v7, *v8, *v18;
    struct s_14197b0c0_34 *v6, *v25;
    float v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v21, v22, v23, v24, v26, v27, v28, v29, v30,
        v31, v32;
    uint128_t v17;

    v1 = (uint64_t)a1->f0x1_8 + 1;
    v2 = (void *)a1 + 40;
    v3 = v1;
    do {
        v4 = *(ptr_u *)((void *)v2 - 32);
        v5 = (void *)v2 - 24;
        v6 = *(ptr_u *)v5;
        v7 = (void *)v2 - 4;
        v8 = (void *)v2 - 8;
        v9 = v2->f0x58_f32;
        v10 = v2->f0x34_f32;
        v11 = (v2->f0x64_f32 - (v4->f0x14_f32 * *(float_u *)v7 + v4->f0x10_f32 * *(float_u *)v8 + v4->f0x18_f32 * v2->f0x0_f32 - (v6->f0x14_f32 * v2->f0xc_f32 + v6->f0x10_f32 * v2->f0x8_f32 + v6->f0x18_f32 * v2->f0x10_f32))) * v2->f0x14_f32;
        v12 = v11 - v2->f0x24_f32 * v2->f0x4_f32;
        v2->f0x54_f32 = (v11 - v10 * v2->f0x54_f32) * v2->f0x44_f32 + v2->f0x54_f32;
        v13 = v2->f0x5c_f32;
        v14 = (v12 - v9 * v10) * v2->f0x44_f32;
        v15 = v9 + v14;
        if (!(v15 > v13)) {
            v16 = v2->f0x60_f32;
            if (v15 >= v16) {
                v2->f0x58_f32 = v15;
            } else {
                v2->f0x58_f32 = v16;
                v14 = v16 - v9;
            }
        } else {
            v2->f0x58_f32 = v13;
            v14 = v13 - v9;
        }
        if (!f32_lessgreater(v14, 0.0f)) {
            v17 = (uint128_t)as_u32(v15);
        } else {
            v18 = (void *)v2 - 38;
            v19 = as_f32((uint32_t)v_sitof32x4((uint128_t)((*(uint8_t *)v18 >> 4) & 1))) * v14;
            v20 = v19 * *(float_u *)v8;
            v21 = v19 * v2->f0x0_f32;
            v22 = v19 * *(float_u *)v7;
            v23 = v20 * v4->f0x40_f32 + v22 * v4->f0x4c_f32 + v21 * v4->f0x58_f32 + v4->f0x14_f32;
            v24 = v20 * v4->f0x44_f32 + v22 * v4->f0x50_f32 + v21 * v4->f0x5c_f32 + v4->f0x18_f32;
            v4->f0x10_f32 = v20 * v4->f0x3c_f32 + v22 * v4->f0x48_f32 + v21 * v4->f0x54_f32 + v4->f0x10_f32;
            v4->f0x14_f32 = v23;
            v4->f0x18_f32 = v24;
            v25 = *(ptr_u *)v5;
            v26 = as_f32((uint32_t)v_sitof32x4((uint128_t)((*(uint8_t *)v18 >> 5) & 1))) * v14;
            v27 = v26 * v2->f0x8_f32;
            v28 = v26 * v2->f0xc_f32;
            v29 = v26 * v2->f0x10_f32;
            v30 = v27 * v25->f0x44_f32 + v28 * v25->f0x50_f32 + v29 * v25->f0x5c_f32;
            v31 = v25->f0x14_f32 - (v27 * v25->f0x40_f32 + v28 * v25->f0x4c_f32 + v29 * v25->f0x58_f32);
            v25->f0x10_f32 = v25->f0x10_f32 - (v27 * v25->f0x3c_f32 + v28 * v25->f0x48_f32 + v29 * v25->f0x54_f32);
            v32 = v25->f0x18_f32 - v30;
            v25->f0x14_f32 = v31;
            v25->f0x18_f32 = v32;
            v17 = (uint128_t)as_u32(v32);
        }
        v2 = (void *)v2 + 144;
        v3 = v3 - 1;
    } while (v3 != 0);
    return __regs(/*rax*/ (uint32_t)(v1 * 9) << 4, /*xmm0*/ v17);
}
