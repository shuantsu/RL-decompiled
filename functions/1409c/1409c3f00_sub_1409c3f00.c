/* sub_1409c3f00 @ 0x1409c3f00
 * 497 bytes, 25 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * globals:
 *   0x1422de600 g_1422de600 read 4
 * interface:
 *   signature: i8@rax sub_1409c3f00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409c3f00_0 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c3f00_0) == 40, "");

struct s_1409c3f00_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c3f00_3) == 8, "");

struct s_1409c3f00_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c3f00_1) == 12, "");

struct s_1409c3f00_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c3f00_32) == 12, "");

// 0x1409c3f00 sub_1409c3f00 (497 bytes)
// likely: the result (heuristic)
int8_t sub_1409c3f00(struct s_1409c3f00_0 *a1, struct s_1409c3f00_1 *a2, uint64_t a3, struct s_1409c3f00_3 *a4, uint64_t a5)
{
    struct s_1409c3f00_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22,
        v23, v24;
    uint32_t v19;

    v1 = (struct s_1409c3f00_32 *)a5;
    v2 = a1->f0x4_f32;
    if (0.0001f > v2) {
        return 0;
    }
    v3 = a4->f0x4_f32;
    v4 = a4->f0x0_f32;
    if (!(v4 > 0.0001f)) {
        v5 = 0.0f;
    } else {
        v5 = 1.0f;
    }
    v6 = *(float_u *)&g_1422de600;
    v7 = a1->f0x8_f32;
    v8 = a1->f0xc_f32 - v7;
    if (!(v6 > as_f32(as_u32(v2) & 0x7fffffff))) {
        v9 = 1.0f / v2;
    } else {
        v9 = 0.0f;
    }
    v10 = v8 * v3 * v9 + v7;
    if (!(v6 > as_f32(as_u32(v10) & 0x7fffffff))) {
        v11 = 1.0f / v10;
    } else {
        v11 = 0.0f;
    }
    v12 = v11 * v4;
    v13 = 1.0f - v12;
    a2->f0x8_f32 = v13 * a1->f0x14_f32 * v5;
    v14 = v1->f0x0_f32;
    v15 = v1->f0x4_f32;
    v16 = v1->f0x8_f32;
    if (a1->f0x1c_8 == 0) {
        v17 = 0.0f;
    } else {
        v17 = 1.0f;
    }
    v18 = a1->f0x10_f32;
    if (!(v14 > 0.0001f) || !(v18 > v15 * v15 + v14 * v14 + v16 * v16)) {
        v19 = 0;
    } else {
        v19 = 1;
    }
    if (v19 == 0) {
        v20 = 0.0f;
    } else {
        v20 = 1.0f;
    }
    a2->f0x0_f32 = (v13 * a1->f0x18_f32 * (1.0f - v17) + v12 * a1->f0x18_f32 * v17 * v20) * v5;
    v21 = a1->f0x20_f32;
    v22 = a1->f0x4_f32 - v21;
    if (*(float_u *)&g_1422de600 > as_f32(as_u32(v22) & 0x7fffffff)) {
        v23 = 0.0f;
    } else {
        v23 = 1.0f / v22;
    }
    if (v3 > v21) {
        v24 = 1.0f - (v3 - v21) * v23;
    } else {
        v24 = 1.0f;
    }
    a2->f0x4_f32 = v24 * a1->f0x24_f32;
    return 1;
}
