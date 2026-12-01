/* sub_14029fcc0 @ 0x14029fcc0
 * 598 bytes, 13 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14029fcc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14029fcc0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029fcc0_3) == 12, "");

struct s_14029fcc0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029fcc0_2) == 12, "");

struct s_14029fcc0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029fcc0_1) == 44, "");

struct s_14029fcc0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029fcc0_0) == 44, "");

struct s_14029fcc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t _pad_0x8c[4];
    union { uint32_t f0x90_32; float f0x90_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029fcc0_32) == 148, "");

struct s_14029fcc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint32_t f0x84_32;
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t _pad_0x8c[4];
    union { uint32_t f0x90_32; float f0x90_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029fcc0_33) == 148, "");

// 0x14029fcc0 sub_14029fcc0 (598 bytes)
// likely: the result (heuristic)
__regs_t sub_14029fcc0(struct s_14029fcc0_0 *a1, struct s_14029fcc0_1 *a2, struct s_14029fcc0_2 *a3, struct s_14029fcc0_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    float v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21;
    struct s_14029fcc0_33 *v2;
    struct s_14029fcc0_32 *v3;
    uint128_t v18;

    v1 = as_f32(a7);
    v2 = (struct s_14029fcc0_33 *)a6;
    v3 = (struct s_14029fcc0_32 *)a5;
    v4 = a4->f0x0_f32;
    v5 = a4->f0x8_f32;
    v6 = a4->f0x4_f32;
    v7 = v6 * a3->f0x4_f32 + v4 * a3->f0x0_f32 + v5 * a3->f0x8_f32;
    v8 = v4 * a1->f0x0_f32 + v6 * a1->f0x10_f32 + v5 * a1->f0x20_f32;
    v9 = v6 * a1->f0x14_f32 + v4 * a1->f0x4_f32 + v5 * a1->f0x24_f32;
    v10 = v6 * a1->f0x18_f32 + v4 * a1->f0x8_f32 + v5 * a1->f0x28_f32;
    v11 = v4 * a2->f0x0_f32 + v6 * a2->f0x10_f32 + v5 * a2->f0x20_f32;
    v12 = v3->f0x80_f32;
    v13 = v6 * a2->f0x18_f32 + v4 * a2->f0x8_f32 + v5 * a2->f0x28_f32;
    v14 = v6 * a2->f0x14_f32 + v4 * a2->f0x4_f32 + v5 * a2->f0x24_f32;
    if (0.0f > v8) {
        v12 = as_f32(as_u32(v12) ^ 0x80000000);
    }
    v15 = v3->f0x84_f32;
    if (0.0f > v9) {
        v15 = as_f32(as_u32(v15) ^ 0x80000000);
    }
    v16 = v3->f0x88_f32;
    if (0.0f > v10) {
        v16 = as_f32(as_u32(v16) ^ 0x80000000);
    }
    v17 = v2->f0x80_f32;
    if (0.0f > v11) {
        v17 = as_f32(as_u32(v17) ^ 0x80000000);
    }
    v18 = v2->f0x84_32;
    if (0.0f > v14) {
        v18 = v18 ^ 0x80000000;
    }
    v19 = v2->f0x88_f32;
    if (0.0f > v13) {
        v19 = as_f32(as_u32(v19) ^ 0x80000000);
    }
    v20 = f32_max_x86(as_f32((uint32_t)v18) * v14 + v11 * v17 + v19 * v13, v2->f0x90_f32) + f32_max_x86(v9 * v15 + v12 * v8 + v10 * v16, v3->f0x90_f32);
    v21 = f32_min_x86(v20 + v7, v20 - v7);
    return __regs(/*rax*/ ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)!(v21 > v1), /*xmm0*/ insert128(v18, as_u32(v21), 0, 32));
}
