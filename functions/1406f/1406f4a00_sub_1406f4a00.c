/* sub_1406f4a00 @ 0x1406f4a00
 * 422 bytes, 9 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1406f4a00(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0}; preserves {rcx, rdx, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406e1150_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1406f4a00_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1406f4a00_33 * */
    uint64_t f0x20_64; /* struct s_1406f4a00_32 * */
    uint64_t f0x28_64; /* struct s_1406f4a00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f4a00_0) == 48, "");

struct s_1406f4a00_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f4a00_1) == 12, "");

struct s_1406f4a00_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f4a00_32) == 12, "");

struct s_1406f4a00_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f4a00_33) == 12, "");

struct s_1406f4a00_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f4a00_34) == 12, "");

// 0x1406f4a00 sub_1406f4a00 (422 bytes)
// likely: the result (heuristic)
float sub_1406f4a00(struct s_1406f4a00_0 *a1, struct s_1406f4a00_1 *a2, uint128_t a3, float a4)
{
    struct s_1406f4a00_32 *v1;
    struct s_1406f4a00_33 *v2;
    float v3, v4, v5, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v20, v21, v22, v23;
    struct s_1406f4a00_34 *v6;
    uint32_t v13, v19;

    v1 = (struct s_1406f4a00_32 *)a1->f0x20_64;
    v2 = (struct s_1406f4a00_33 *)a1->f0x18_64;
    v3 = a2->f0x4_f32;
    v4 = a2->f0x0_f32;
    v5 = a2->f0x8_f32;
    v6 = (struct s_1406f4a00_34 *)a1->f0x28_64;
    v7 = v3 * v1->f0x4_f32 + v4 * v1->f0x0_f32 + v5 * v1->f0x8_f32;
    v8 = v3 * v6->f0x4_f32 + v4 * v6->f0x0_f32 + v5 * v6->f0x8_f32;
    v9 = f32_min_x86(v7, v8);
    v10 = v3 * v2->f0x4_f32 + v4 * v2->f0x0_f32 + v5 * v2->f0x8_f32;
    v11 = f32_min_x86(v10, v9) - a4;
    v12 = f32_max_x86(v10, f32_max_x86(v7, v8)) + a4;
    if (!(as_f32((uint32_t)a3) >= v11) || !(v12 >= as_f32((uint32_t)a3))) {
        v13 = as_u32(v9);
    } else {
        v14 = v12 - as_f32((uint32_t)a3);
        v15 = 1.0f / f32_sqrt(v3 * v3 + v4 * v4 + v5 * v5);
        v16 = a1->f0xc_f32 / v15;
        v17 = as_f32((uint32_t)a3) - v11;
        if (!(v16 > v17)) {
            v13 = as_u32(v17);
        } else {
            a1->f0xc_f32 = v17 * v15;
            v18 = as_f32((uint32_t)((uint128_t)a2->f0x0_32 ^ 0x80000000));
            v19 = a2->f0x8_32;
            v20 = v18 * v15;
            v21 = as_f32(a2->f0x4_32 ^ 0x80000000) * v15;
            a1->f0x0_f32 = v20;
            a1->f0x4_f32 = v21;
            a1->f0x8_f32 = as_f32(v19 ^ 0x80000000) * v15;
            v13 = as_u32(v20);
        }
        if (v16 > v14) {
            a1->f0xc_f32 = v14 * v15;
            v22 = v15 * a2->f0x4_f32;
            v23 = v15 * a2->f0x8_f32;
            a1->f0x0_f32 = v15 * a2->f0x0_f32;
            a1->f0x4_f32 = v22;
            a1->f0x8_f32 = v23;
            v13 = as_u32(v23);
        }
    }
    return as_f32(v13);
}
