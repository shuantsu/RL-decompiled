/* sub_140982ae0 @ 0x140982ae0
 * 792 bytes, 24 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140982b21 sub_14097d8b0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140982ae0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140982ae0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140982ae0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_140982ae0_1) == 60, "");

struct s_140982ae0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140982ae0_0) == 16, "");

struct s_140982ae0_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140982ae0_3) == 12, "");

struct s_14097d8b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140982ae0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140982ae0_32) == 12, "");

struct s_140982ae0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140982ae0_33) == 12, "");

struct s_140982ae0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140982ae0_34) == 12, "");

struct s_140982ae0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140982ae0_35) == 12, "");

// 0x140982ae0 sub_140982ae0 (792 bytes)
// likely: the result (heuristic)
int32_t sub_140982ae0(struct s_140982ae0_0 *a1, struct s_140982ae0_1 *a2, struct s_14097d8b0_0 *a3, struct s_140982ae0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    float v1, v2, v3, v4, v5, v6, v9, v10, v11, v12, v15, v17, v26;
    struct s_140982ae0_32 *v7;
    struct s_140982ae0_33 *v8;
    uint64_t v13;
    uint32_t v14, v16, v18, v19;
    uint128_t v20, v21;
    void *v22, *v24;
    struct s_140982ae0_34 *v23;
    struct s_140982ae0_35 *v25;
    uint8_t local_68[8];
    uint32_t local_60;

    sub_14097d8b0(a3, local_68, a4);
    v1 = a4->f0x0_f32;
    v2 = a4->f0x4_f32;
    v3 = a4->f0x8_f32;
    v4 = *(float_u *)local_68;
    v5 = *(float_u *)&local_68[4];
    v6 = as_f32(as_u32(v2 * a2->f0x1c_f32 + v1 * a2->f0x18_f32 + v3 * a2->f0x20_f32) & 0x7fffffff) * a2->f0x34_f32 + as_f32(as_u32(v2 * a2->f0x10_f32 + v1 * a2->f0xc_f32 + v3 * a2->f0x14_f32) & 0x7fffffff) * a2->f0x30_f32 + as_f32(as_u32(v2 * a2->f0x28_f32 + v1 * a2->f0x24_f32 + v3 * a2->f0x2c_f32) & 0x7fffffff) * a2->f0x38_f32;
    if (local_60 == 0) {
        v4 = v4 - v6;
        v5 = v5 + v6;
    }
    v7 = (struct s_140982ae0_32 *)a5;
    v8 = (struct s_140982ae0_33 *)a6;
    v9 = v2 * v7->f0x4_f32 + v1 * v7->f0x0_f32 + v3 * v7->f0x8_f32;
    v10 = v2 * v8->f0x4_f32 + v1 * v8->f0x0_f32 + v3 * v8->f0x8_f32 - v9;
    v11 = as_f32(as_u32(v10) & 0x7fffffff);
    if (0.01f > v11) {
        if (v4 > v9 && v9 > v4 - 0.01f) {
            a1->f0x4_32 = as_u32(v1) ^ 0x80000000;
            a1->f0x8_32 = as_u32(v2) ^ 0x80000000;
            a1->f0xc_32 = as_u32(v3) ^ 0x80000000;
            a1->f0x0_32 = 1;
        }
        if (v9 > v5 && v5 + 0.01f > v9) {
            a1->f0x4_64 = a4->f0x0_64;
            a1->f0xc_32 = a4->f0x8_32;
            a1->f0x0_32 = 1;
        }
        if (1e-8f > v11) {
            if (v4 > v9 || v9 > v5) {
                return 0;
            }
            return 1;
        }
    }
    v12 = 1.0f / v10;
    if (!(v10 > 0.0f)) {
        v13 = a4->f0x0_64;
        v14 = a4->f0x8_32;
        *(uint64_u *)local_68 = v13;
        v15 = (v5 - v9) * v12;
        v16 = v14;
        v17 = (v4 - v9) * v12;
        v18 = *(uint32_u *)local_68;
        v19 = (uint32_t)(v13 >> 32);
    } else {
        v20 = (uint128_t)a4->f0x0_32 ^ 0x80000000;
        v14 = a4->f0x8_32 ^ 0x80000000;
        v21 = (uint128_t)a4->f0x4_32 ^ 0x80000000;
        v15 = (v4 - v9) * v12;
        v13 = v_shuffle32x4(v20, v21, 0, 4, 1, 5);
        v16 = v14;
        v17 = (v5 - v9) * v12;
        v18 = v20;
        v19 = v21;
    }
    v22 = (void *)a7;
    if (v15 > *(float_u *)v22) {
        v23 = (struct s_140982ae0_34 *)a9;
        *(float_u *)v22 = v15;
        v23->f0x0_64 = v13;
        v23->f0x8_32 = v16;
    }
    v24 = (void *)a8;
    if (*(float_u *)v24 > v17) {
        v25 = (struct s_140982ae0_35 *)a10;
        *(float_u *)v24 = v17;
        v25->f0x0_32 = v18 ^ 0x80000000;
        v25->f0x4_32 = v19 ^ 0x80000000;
        v25->f0x8_32 = v14 ^ 0x80000000;
    }
    v26 = *(float_u *)v24;
    if (*(float_u *)v22 > v26) {
        return 0;
    }
    return (uint32_t)!(0.0f > v26);
}
