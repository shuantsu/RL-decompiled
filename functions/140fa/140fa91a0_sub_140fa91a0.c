/* sub_140fa91a0 @ 0x140fa91a0
 * 708 bytes, 13 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 21 loads from read-only memory folded
 * interface:
 *   signature: void sub_140fa91a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r8, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa91a0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    union { uint64_t f0x18_64; double f0x18_f64; };
    union { uint64_t f0x20_64; double f0x20_f64; };
    union { uint64_t f0x28_64; double f0x28_f64; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[36];
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa91a0_2) == 100, "");

struct s_140fa91a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fa91a0_36 * */
    uint8_t _pad_0x10[104];
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa91a0_1) == 124, "");

struct s_140fa91a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fa91a0_35 * */
    uint8_t _pad_0x10[80];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[12];
    union { uint64_t f0x78_64; double f0x78_f64; };
    union { uint64_t f0x80_64; double f0x80_f64; };
    union { uint64_t f0x88_64; double f0x88_f64; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64; /* struct s_140fa91a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa91a0_0) == 160, "");

struct s_140fa91a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fa91a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa91a0_32) == 16, "");

struct s_140fa91a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140fa91a0_34 * */
    uint8_t _pad_0x28[16];
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa91a0_33) == 58, "");

struct s_140fa91a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint64_t f0x28_64; double f0x28_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa91a0_34) == 48, "");

struct s_140fa91a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa91a0_35) == 96, "");

struct s_140fa91a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa91a0_36) == 96, "");

// 0x140fa91a0 sub_140fa91a0 (708 bytes)
// likely: that there is no result (heuristic)
void sub_140fa91a0(struct s_140fa91a0_0 *a1, struct s_140fa91a0_1 *a2, struct s_140fa91a0_2 *a3)
{
    double v1, v2, v4, v12;
    struct s_140fa91a0_32 *v3;
    float v5, v6, v7, v8, v9, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    struct s_140fa91a0_33 *v10;
    uint128_t v11;
    struct s_140fa91a0_34 *v13;

    v1 = a3->f0x18_f64;
    v2 = a3->f0x20_f64;
    v3 = (struct s_140fa91a0_32 *)a1->f0x98_64;
    v4 = a3->f0x28_f64;
    v5 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(v2 - a1->f0x80_f64)));
    v6 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(v1 - a1->f0x78_f64)));
    v7 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(v4 - a1->f0x88_f64)));
    v8 = f32_sqrt(v5 * v5 + v6 * v6 + v7 * v7);
    if (v3 == NULL) {
        v9 = v8;
    } else {
        v10 = (struct s_140fa91a0_33 *)v3->f0x8_64;
        if (v10->f0x38_16 == 0) {
            v11 = *(uint128_u *)&a1->f0x78_64;
            v12 = a1->f0x88_f64;
        } else {
            v13 = (struct s_140fa91a0_34 *)v10->f0x20_64;
            v11 = *(uint128_u *)((void *)v13 + 24);
            v12 = v13->f0x28_f64;
        }
        v14 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(v2 - as_f64((uint64_t)v_shuffle64x2(v11, v11, 1, 3)))));
        v15 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(v1 - as_f64((uint64_t)v11))));
        v16 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(v4 - v12)));
        v9 = f32_sqrt(v14 * v14 + v15 * v15 + v16 * v16);
    }
    if (!(v8 > 0.0f)) {
        a3->f0x34_32 = 0;
        v17 = 0.0f;
    } else {
        v18 = f32_max_x86(f32_min_x86(as_f32(as_u32((v5 * a3->f0x4_f32 + v6 * a3->f0x0_f32 + v7 * a3->f0x8_f32) / v8) ^ 0x80000000), 1.0f), -1.0f);
        v19 = as_f32(as_u32(v18) & 0x7fffffff);
        v20 = 1.5379527f - (((((v19 * 84.31466f - 242.71996f) * v19 + 262.81305f) * v19 - 131.11235f) * v19 + 29.66154f) * v19 - 1.4518384f) * v19;
        if (!(v18 >= 0.0f)) {
            v20 = 3.1415927f - v20;
        }
        a3->f0x34_f32 = v20;
        v21 = f32_max_x86(f32_min_x86((v5 * a1->f0x64_f32 + v6 * a1->f0x60_f32 + v7 * a1->f0x68_f32) / v8, 1.0f), -1.0f);
        v22 = as_f32(as_u32(v21) & 0x7fffffff);
        v17 = 1.5379527f - (((((v22 * 84.31466f - 242.71996f) * v22 + 262.81305f) * v22 - 131.11235f) * v22 + 29.66154f) * v22 - 1.4518384f) * v22;
        if (!(v21 >= 0.0f)) {
            v17 = 3.1415927f - v17;
        }
    }
    a3->f0x38_f32 = v17;
    v23 = a1->f0x90_f32;
    if (*(uint64_u *)(a2->f0x8_64 + 88) != *(uint64_u *)(a1->f0x8_64 + 88)) {
        v23 = v23 * a2->f0x78_f32;
    }
    a3->f0x60_f32 = v23;
    a3->f0x30_f32 = v9 / v23;
    return;
}
