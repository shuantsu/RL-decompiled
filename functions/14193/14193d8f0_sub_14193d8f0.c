/* sub_14193d8f0 @ 0x14193d8f0
 * 269 bytes, 4 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_14193d8f0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r9, xmm2}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14193d8f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
    union { uint32_t f0x1dc_32; float f0x1dc_f32; };
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
    union { uint32_t f0x1e4_32; float f0x1e4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193d8f0_0) == 488, "");

struct s_14193d8f0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193d8f0_1) == 12, "");

struct s_14193d8f0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193d8f0_3) == 12, "");

struct s_14193d8f0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193d8f0_32) == 12, "");

// 0x14193d8f0 sub_14193d8f0 (269 bytes)
// likely: the result (heuristic)
float sub_14193d8f0(struct s_14193d8f0_0 *a1, struct s_14193d8f0_1 *a2, float a3, struct s_14193d8f0_3 *a4, uint64_t a5)
{
    struct s_14193d8f0_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint32_t v11;

    v1 = (struct s_14193d8f0_32 *)a5;
    v2 = a1->f0x1d8_f32;
    v3 = a1->f0x1dc_f32;
    v4 = a1->f0x1e0_f32;
    v5 = a2->f0x0_f32;
    v6 = a2->f0x4_f32;
    v7 = v6 * v3;
    v8 = a2->f0x8_f32;
    v9 = v5 * v2 + v7 + v8 * v4 + a1->f0x1e4_f32;
    if (!(v9 > a3)) {
        v10 = v2 * a3 + (v5 - v2 * v9);
        a4->f0x0_f32 = v10;
        a4->f0x4_f32 = v3 * a3 + (v6 - v3 * v9);
        a4->f0x8_f32 = v4 * a3 + (v8 - v4 * v9);
        v1->f0x0_f32 = v2;
        v1->f0x4_f32 = v3;
        v1->f0x8_f32 = v4;
        v11 = as_u32(v10);
    } else {
        v11 = as_u32(v7);
    }
    return as_f32(v11);
}
