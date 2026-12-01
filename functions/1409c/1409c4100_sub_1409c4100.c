/* sub_1409c4100 @ 0x1409c4100
 * 564 bytes, 28 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * globals:
 *   0x1422de600 g_1422de600 read 4
 * interface:
 *   signature: i8@rax sub_1409c4100(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, r8, r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409c4100_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c4100_0) == 44, "");

struct s_1409c4100_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c4100_1) == 12, "");

struct s_1409c4100_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c4100_3) == 8, "");

struct s_1409c4100_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c4100_2) == 12, "");

struct s_1409c4100_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c4100_32) == 12, "");

// 0x1409c4100 sub_1409c4100 (564 bytes)
// likely: the result (heuristic)
int8_t sub_1409c4100(struct s_1409c4100_0 *a1, struct s_1409c4100_1 *a2, struct s_1409c4100_2 *a3, struct s_1409c4100_3 *a4, uint64_t a5)
{
    struct s_1409c4100_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v21, v22, v23,
        v24, v25, v26, v27;
    bool v17;
    uint32_t v18;

    v1 = (struct s_1409c4100_32 *)a5;
    v2 = a1->f0x4_f32;
    if (0.0001f > v2) {
        return 0;
    }
    v3 = a4->f0x0_f32;
    if (!(v3 > 0.0001f)) {
        v4 = 0.0f;
    } else {
        v4 = 1.0f;
    }
    v5 = *(float_u *)&g_1422de600;
    v6 = a1->f0x8_f32;
    v7 = a1->f0xc_f32 - v6;
    if (!(v5 > as_f32(as_u32(v2) & 0x7fffffff))) {
        v8 = 1.0f / v2;
    } else {
        v8 = 0.0f;
    }
    v9 = v7 * a4->f0x4_f32 * v8 + v6;
    if (!(v5 > as_f32(as_u32(v9) & 0x7fffffff))) {
        v10 = 1.0f / v9;
    } else {
        v10 = 0.0f;
    }
    v11 = v3 * v10;
    v12 = 1.0f - v11;
    a2->f0x8_f32 = v12 * a1->f0x14_f32 * v4;
    if (a1->f0x1c_8 == 0) {
        v13 = 0.0f;
    } else {
        v13 = 1.0f;
    }
    v14 = v1->f0x0_f32;
    v15 = v1->f0x4_f32;
    v16 = v1->f0x8_f32;
    v17 = a1->f0x10_f32 > v15 * v15 + v14 * v14 + v16 * v16;
    if (!(v14 > 0.0001f)) {
        v18 = 0;
    } else if (v17) {
        v18 = 1;
    } else {
        v18 = 0;
    }
    if (v18 == 0) {
        v19 = 0.0f;
    } else {
        v19 = 1.0f;
    }
    a2->f0x0_f32 = (v12 * a1->f0x18_f32 * (1.0f - v13) + v11 * a1->f0x18_f32 * v13 * v19) * v4;
    v20 = a1->f0x20_f32;
    v21 = a1->f0x4_f32 - v20;
    if (!(*(float_u *)&g_1422de600 > as_f32(as_u32(v21) & 0x7fffffff))) {
        v22 = 1.0f / v21;
    } else {
        v22 = 0.0f;
    }
    v23 = a4->f0x4_f32;
    if (v23 > v20) {
        v24 = 1.0f - (v23 - v20) * v22;
    } else {
        v24 = 1.0f;
    }
    a2->f0x4_f32 = v24 * a1->f0x24_f32;
    a3->f0x0_32 = 0;
    v25 = a4->f0x0_f32;
    if (*(float_u *)&g_1422de600 > as_f32(as_u32(v25) & 0x7fffffff)) {
        v26 = 0.0f;
    } else {
        v26 = 1.0f / v25;
    }
    v27 = v26 * v1->f0x8_f32 * a1->f0x28_f32;
    a3->f0x8_32 = 0;
    a3->f0x4_f32 = v27;
    return 1;
}
