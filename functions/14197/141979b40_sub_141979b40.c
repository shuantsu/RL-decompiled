/* sub_141979b40 @ 0x141979b40
 * 923 bytes, 13 blocks, 204 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_141979b40(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141979b40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141979b40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64; /* struct s_141979b40_32 * */
    uint64_t f0x10_64; /* struct s_141979b40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141979b40_0) == 24, "");

struct s_141979b40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141979b40_1) == 12, "");

struct s_141979b40_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141979b40_32) == 28, "");

struct s_141979b40_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t _pad_0x14[4];
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint64_t f0x24_64;
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            union { uint32_t f0x40_32; float f0x40_f32; };
            union { uint32_t f0x44_32; float f0x44_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            union { uint32_t f0x28_32; float f0x28_f32; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141979b40_33) == 72, "");

struct s_141979b40_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141979b40_34) == 28, "");

struct s_141979b40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141979b40_35) == 48, "");

struct s_141979b40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141979b40_36) == 48, "");

// 0x141979b40 sub_141979b40 (923 bytes)
// likely: the result (heuristic)
__regs_t sub_141979b40(struct s_141979b40_0 *a1, struct s_141979b40_1 *a2)
{
    struct s_141979b40_32 *v1, *v38, *v40;
    struct s_141979b40_34 *v2, *v39, *v41;
    float v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v25, v26, v27, v28, v29, v30, v31,
        v33, v34, v35, v36, v37;
    uint64_t v4, v16;
    struct s_141979b40_33 *v6;
    void *v19, *v20, *v21, *v22, *v23, *v24;
    uint8_t v32;

    v1 = (struct s_141979b40_32 *)a1->f0x8_64;
    v2 = (struct s_141979b40_34 *)a1->f0x10_64;
    v3 = v2->f0x14_f32;
    v4 = (uint64_t)a1->f0x1_8 + 1;
    v5 = as_f32(v1->f0x10_32);
    v6 = (void *)a1 + 72;
    v7 = as_f32(v1->f0x18_32);
    v8 = as_f32(v1->f0x0_32);
    v9 = as_f32(v1->f0x14_32);
    v10 = as_f32(v1->f0x4_32);
    v11 = as_f32(v1->f0x8_32);
    v12 = as_f32(v2->f0x10_32);
    v13 = as_f32(v2->f0x4_32);
    v14 = as_f32(v2->f0x0_32);
    v15 = as_f32(v2->f0x8_32);
    v16 = v4;
    v17 = v2->f0x18_f32;
    v18 = v3;
    do {
        v19 = (void *)v6 - 40;
        v20 = (void *)v6 - 36;
        v21 = (void *)v6 - 32;
        v22 = (void *)v6 - 20;
        v23 = (void *)v6 - 24;
        v24 = (void *)v6 - 16;
        v25 = v6->f0x38_f32;
        v26 = (v6->f0x44_f32 - (v9 * *(float_u *)((void *)v6 - 4) + v5 * *(float_u *)((void *)v6 - 8) + v7 * v6->f0x0_f32 + (v8 * *(float_u *)v19 + v10 * *(float_u *)v20 + v11 * *(float_u *)v21) - (v3 * v6->f0xc_f32 + v12 * v6->f0x8_f32 + v17 * v6->f0x10_f32 + (v14 * *(float_u *)v23 + v13 * *(float_u *)v22 + v15 * *(float_u *)v24)))) * *(float_u *)((void *)v6 - 12);
        v27 = v26 - *(float_u *)((void *)v6 - 28) * v6->f0x4_f32;
        v28 = v25 + v27;
        v6->f0x34_f32 = v26 + v6->f0x34_f32;
        v29 = v6->f0x3c_f32;
        if (!(v28 > v29)) {
            v30 = v6->f0x40_f32;
            if (v28 >= v30) {
                v6->f0x38_f32 = v28;
            } else {
                v6->f0x38_f32 = v30;
                v27 = v30 - v25;
            }
        } else {
            v6->f0x38_f32 = v29;
            v27 = v29 - v25;
        }
        if (!f32_lessgreater(v27, 0.0f)) {
            v3 = v18;
            v31 = v17;
        } else {
            v32 = *(uint8_t *)((void *)v6 - 70);
            v33 = as_f32((uint32_t)v_sitof32x4((uint128_t)((v32 >> 4) & 1))) * v27;
            v34 = v33 * *(float_u *)(*(uint64_u *)((void *)v6 - 64) + 44);
            v35 = as_f32((uint32_t)v_sitof32x4((uint128_t)((v32 >> 5) & 1))) * v27;
            v36 = v35 * *(float_u *)(*(uint64_u *)((void *)v6 - 56) + 44);
            v3 = v18 - v35 * v6->f0x2c_f32;
            v31 = v17 - v35 * v6->f0x30_f32;
            v5 = v5 + v33 * v6->f0x18_f32;
            v7 = v7 + v33 * v6->f0x20_f32;
            v8 = v8 + v34 * *(float_u *)v19;
            v9 = v9 + v33 * v6->f0x1c_f32;
            v10 = v10 + v34 * *(float_u *)v20;
            v11 = v11 + v34 * *(float_u *)v21;
            v12 = v12 - v35 * v6->f0x28_f32;
            v13 = v13 - v36 * *(float_u *)v22;
            v14 = v14 - v36 * *(float_u *)v23;
            v15 = v15 - v36 * *(float_u *)v24;
            v17 = v31;
            v18 = v3;
        }
        if (v6->f0x24_64 != a2->f0x0_64) {
            a2->f0x8_32 = 0;
            a2->f0x0_64 = v6->f0x24_64;
        }
        v37 = a2->f0x8_f32 + v6->f0x38_f32;
        a2->f0x8_f32 = v37;
        v6 = (void *)v6 + 144;
        v16 = v16 - 1;
    } while (v16 != 0);
    v38 = (struct s_141979b40_32 *)a1->f0x8_64;
    v38->f0x0_32 = as_u32(v8);
    v38->f0x4_32 = as_u32(v10);
    v38->f0x8_32 = as_u32(v11);
    v39 = (struct s_141979b40_34 *)a1->f0x10_64;
    v39->f0x0_32 = as_u32(v14);
    v39->f0x4_32 = as_u32(v13);
    v39->f0x8_32 = as_u32(v15);
    v40 = (struct s_141979b40_32 *)a1->f0x8_64;
    v40->f0x10_32 = as_u32(v5);
    v40->f0x14_32 = as_u32(v9);
    v40->f0x18_32 = as_u32(v7);
    v41 = (struct s_141979b40_34 *)a1->f0x10_64;
    v41->f0x10_32 = as_u32(v12);
    v41->f0x14_f32 = v3;
    v41->f0x18_f32 = v31;
    return __regs(/*rax*/ (uint32_t)(v4 * 9) << 4, /*xmm0*/ (uint128_t)as_u32(v37));
}
