/* sub_140b99020 @ 0x140b99020
 * 1078 bytes, 21 blocks, 229 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_140b99020(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b99460_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140b99020_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140b99020_2) == 12, "");

struct s_140b99020_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* struct s_140b99020_33 * */
    uint8_t _pad_0xa8[20];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    union { uint32_t f0xdc_32; float f0xdc_f32; };
    uint8_t _pad_0xe0[28];
    uint64_t f0xfc_64;
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b99020_1) == 264, "");

struct s_140b99020_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b99020_3) == 12, "");

struct s_140b99020_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b99020_32) == 12, "");

struct s_140b99020_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b99020_33) == 56, "");

struct s_140b99020_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b99020_34) == 12, "");

struct s_140b99020_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b99020_35) == 12, "");

// 0x140b99020 sub_140b99020 (1078 bytes)
// likely: the result (heuristic)
uint128_t sub_140b99020(uint64_t a1, struct s_140b99020_1 *a2, struct s_140b99020_2 *a3, struct s_140b99020_3 *a4, uint64_t a5)
{
    struct s_140b99020_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v29, v30, v31, v36, v37, v38, v39, v40, v41, v42;
    uint64_t v16, v18, v28;
    uint32_t v17;
    int32_t v32;
    int64_t v33;
    struct s_140b99020_34 *v34;
    struct s_140b99020_35 *v35;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint64_t local_b8;

    v1 = (struct s_140b99020_32 *)a5;
    v2 = a3->f0x8_f32 - v1->f0x8_f32;
    v3 = a3->f0x4_f32 - v1->f0x4_f32;
    v4 = a3->f0x0_f32 - v1->f0x0_f32;
    v5 = a4->f0x0_f32 - v1->f0x0_f32;
    v6 = a4->f0x4_f32 - v1->f0x4_f32;
    v7 = a4->f0x8_f32 - v1->f0x8_f32;
    v8 = v2 * v6 - v3 * v7;
    v9 = v4 * v7 - v2 * v5;
    v10 = v3 * v5 - v4 * v6;
    v11 = v9 * v9 + v8 * v8 + v10 * v10;
    if (f32_unordered(v11, 1.0f) || f32_lessgreater(v11, 1.0f)) {
        if (!(1e-8f > v11)) {
            v12 = 1.0f / f32_sqrt(v11);
            v8 = v12 * v8;
            v9 = v12 * v9;
            v10 = v12 * v10;
            v13 = v9;
            v14 = v10;
            v15 = v8;
            v16 = v_shuffle32x4(insert128(0x3f800000, as_u32(v8), 0, 32), insert128(0x3f800000, as_u32(v9), 0, 32), 0, 4, 1, 5);
            v17 = as_u32(v10);
        } else {
            v9 = 0.0f;
            v8 = 0.0f;
            v10 = 0.0f;
            v13 = 0.0f;
            v14 = 0.0f;
            v15 = 0.0f;
            v16 = 0;
            v17 = 0;
        }
    } else {
        v16 = ((uint64_t)as_u32(v9) << 32) | as_u32(v8);
        *(uint64_u *)local_c8 = v16;
        v13 = v9;
        v14 = v10;
        v15 = *(float_u *)local_c8;
        v17 = as_u32(v10);
    }
    v18 = a3->f0x0_64;
    v19 = a2->f0xbc_f32;
    v20 = a2->f0xc4_f32;
    v21 = a2->f0xc0_f32 * v9;
    v22 = v9 * a2->f0xcc_f32;
    *(uint64_u *)local_c8 = v18;
    v23 = as_f32((uint32_t)v18) * v8 + as_f32((uint32_t)(v18 >> 32)) * v9 + a3->f0x8_f32 * v10;
    v24 = v19 * v8;
    v25 = v21 + v24 + v20 * v10 - v23;
    v26 = v22 + v8 * a2->f0xc8_f32 + v10 * a2->f0xd0_f32 - v23;
    if (!f32_unordered(v25, v26) && !f32_lessgreater(v25, v26)) {
        return (uint128_t)as_u32(v24);
    }
    if (-0.001f > v25 && -0.001f > v26) {
        return 0xba83126f;
    }
    if (v25 > 0.001f && v26 > 0.001f) {
        return 0x3a83126f;
    }
    v27 = as_f32(as_u32(v25) ^ 0x80000000) / (v26 - v25);
    if (0.0f > v27) {
        return 0x3a83126f;
    }
    v28 = a2->f0xa0_64 + 40;
    if (v27 >= *(float_u *)v28) {
        return 0x3a83126f;
    }
    *(ptr_u *)local_c8 = a3;
    v29 = v27 * a2->f0xdc_f32;
    local_c0 = (uint64_t)a4;
    v30 = v27 * a2->f0xd4_f32;
    local_b8 = (uint64_t)v1;
    v31 = v27 * a2->f0xd8_f32 + a2->f0xc0_f32;
    *(float_u *)&a5 = v29 + v20;
    v32 = 1;
    v33 = 0;
    do {
        v34 = *(ptr_u *)(local_c8 + ((int64_t)(v32 % 3) << 3));
        v35 = *(ptr_u *)(local_c8 + (v33 << 3));
        v36 = v34->f0x0_f32 - v35->f0x0_f32;
        v37 = v34->f0x4_f32 - v35->f0x4_f32;
        v38 = v34->f0x8_f32 - v35->f0x8_f32;
        v39 = v38 * v13 - v37 * v14;
        v40 = v36 * v14 - v38 * v15;
        v41 = v37 * v15 - v36 * v13;
        v42 = v39 * (v30 + v19);
        if (v40 * v31 + v42 + v41 * as_f32((uint32_t)a5) - (v40 * v35->f0x4_f32 + v39 * v35->f0x0_f32 + v41 * v35->f0x8_f32) >= 0.001f) {
            return (uint128_t)as_u32(v42);
        }
        v33 = v33 + 1;
        v32 = v32 + 1;
    } while (v33 < 3);
    a2->f0xfc_64 = v16;
    a2->f0x104_32 = v17;
    *(float_u *)v28 = v27;
    *(uint64_u *)(a2->f0xa0_64 + 48) = 0;
    return (uint128_t)as_u32(v42);
}
