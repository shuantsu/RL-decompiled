/* sub_14197b3a0 @ 0x14197b3a0
 * 993 bytes, 13 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14197b477 sub_14197d1b0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14197b3a0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14197b3a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14197b3a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197b3a0_1) == 25, "");

struct s_14197b3a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64; /* struct s_14197b3a0_33 * */
    uint64_t f0x10_64; /* struct s_14197b3a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197b3a0_0) == 24, "");

struct s_14197b3a0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[4];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197b3a0_32) == 60, "");

struct s_14197b3a0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197b3a0_33) == 28, "");

struct s_14197b3a0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197b3a0_34) == 28, "");

struct s_14197b3a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197b3a0_35) == 48, "");

struct s_14197b3a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197b3a0_36) == 48, "");

// 0x14197b3a0 sub_14197b3a0 (993 bytes)
// likely: the result (heuristic)
int32_t sub_14197b3a0(struct s_14197b3a0_0 *a1, struct s_14197b3a0_1 *a2)
{
    uint64_t v1, v14;
    struct s_14197b3a0_33 *v2, *v39, *v41;
    struct s_14197b3a0_34 *v3, *v40, *v42;
    struct s_14197b3a0_32 *v4;
    float v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v19, v25, v26, v27, v28, v29, v31, v32,
        v35, v36, v37, v38;
    void *v18, *v20, *v21, *v22, *v23, *v24, *v30;
    uint32_t v33;
    uint8_t v34;

    v1 = a1->f0x1_8;
    if (a2->f0x18_8 == 0) {
        return (uint32_t)((v1 + 1) * 9) << 4;
    }
    if (!f32_lessgreater(0.0f, a2->f0x8_f32)) {
        return (uint32_t)((v1 + 1) * 9) << 4;
    }
    a2->f0x0_64 = 0;
    v2 = (struct s_14197b3a0_33 *)a1->f0x8_64;
    v3 = (struct s_14197b3a0_34 *)a1->f0x10_64;
    v4 = (void *)a1 + 72;
    v5 = as_f32(v2->f0x10_32);
    v6 = as_f32(v2->f0x18_32);
    v7 = as_f32(v2->f0x0_32);
    v8 = as_f32(v2->f0x14_32);
    v9 = as_f32(v2->f0x4_32);
    v10 = as_f32(v2->f0x8_32);
    v11 = as_f32(v3->f0x4_32);
    v12 = as_f32(v3->f0x0_32);
    v13 = as_f32(v3->f0x8_32);
    v14 = v1 + 1;
    v15 = v3->f0x10_f32;
    v16 = v3->f0x14_f32;
    v17 = v3->f0x18_f32;
    do {
        sub_14197d1b0((void *)v4 - 72);
        v18 = (void *)v4 - 40;
        v19 = v4->f0x38_f32;
        v20 = (void *)v4 - 36;
        v21 = (void *)v4 - 32;
        v22 = (void *)v4 - 20;
        v23 = (void *)v4 - 24;
        v24 = (void *)v4 - 16;
        v25 = a2->f0x8_f32;
        v26 = as_f32(as_u32((v8 * *(float_u *)((void *)v4 - 4) + v5 * *(float_u *)((void *)v4 - 8) + v6 * v4->f0x0_f32 + (v7 * *(float_u *)v18 + v9 * *(float_u *)v20 + v10 * *(float_u *)v21) - (v16 * v4->f0xc_f32 + v15 * v4->f0x8_f32 + v17 * v4->f0x10_f32 + (v12 * *(float_u *)v23 + v11 * *(float_u *)v22 + v13 * *(float_u *)v24)) + *(float_u *)((void *)v4 - 28)) * *(float_u *)((void *)v4 - 12)) ^ 0x80000000);
        v27 = v19 + v26;
        v28 = as_f32(as_u32(v27) & 0x7fffffff);
        if (v28 > v25 * v4->f0x4_f32) {
            v29 = v25 * v4->f0x14_f32;
            v30 = (void *)v4 - 70;
            *(uint8_t *)v30 = *(uint8_t *)v30 | 4;
            v27 = v27 * (v29 / v28);
            v26 = v27 - v19;
        }
        v4->f0x38_f32 = v27;
        if (!f32_lessgreater(v26, 0.0f)) {
            v31 = v15;
            v32 = v16;
            v33 = as_u32(v17);
        } else {
            v34 = *(uint8_t *)((void *)v4 - 70);
            v35 = as_f32((uint32_t)v_sitof32x4((uint128_t)((v34 >> 4) & 1))) * v26;
            v36 = v35 * *(float_u *)(*(uint64_u *)((void *)v4 - 64) + 44);
            v37 = as_f32((uint32_t)v_sitof32x4((uint128_t)((v34 >> 5) & 1))) * v26;
            v38 = v37 * *(float_u *)(*(uint64_u *)((void *)v4 - 56) + 44);
            v31 = v15 - v37 * v4->f0x28_f32;
            v32 = v16 - v37 * v4->f0x2c_f32;
            v17 = v17 - v37 * v4->f0x30_f32;
            v5 = v5 + v35 * v4->f0x18_f32;
            v6 = v6 + v35 * v4->f0x20_f32;
            v7 = v7 + v36 * *(float_u *)v18;
            v8 = v8 + v35 * v4->f0x1c_f32;
            v9 = v9 + v36 * *(float_u *)v20;
            v10 = v10 + v36 * *(float_u *)v21;
            v11 = v11 - v38 * *(float_u *)v22;
            v12 = v12 - v38 * *(float_u *)v23;
            v13 = v13 - v38 * *(float_u *)v24;
            v33 = as_u32(v17);
            v15 = v31;
            v16 = v32;
        }
        v4 = (void *)v4 + 144;
        v14 = v14 - 1;
    } while (v14 != 0);
    v39 = (struct s_14197b3a0_33 *)a1->f0x8_64;
    v39->f0x0_32 = as_u32(v7);
    v39->f0x4_32 = as_u32(v9);
    v39->f0x8_32 = as_u32(v10);
    v40 = (struct s_14197b3a0_34 *)a1->f0x10_64;
    v40->f0x0_32 = as_u32(v12);
    v40->f0x4_32 = as_u32(v11);
    v40->f0x8_32 = as_u32(v13);
    v41 = (struct s_14197b3a0_33 *)a1->f0x8_64;
    v41->f0x10_32 = as_u32(v5);
    v41->f0x14_32 = as_u32(v8);
    v41->f0x18_32 = as_u32(v6);
    v42 = (struct s_14197b3a0_34 *)a1->f0x10_64;
    v42->f0x10_f32 = v31;
    v42->f0x14_f32 = v32;
    v42->f0x18_32 = v33;
    return (uint32_t)((v1 + 1) * 9) << 4;
}
