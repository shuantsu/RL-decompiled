/* sub_1419960a0 @ 0x1419960a0
 * 413 bytes, 9 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1419960a0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r9, xmm2}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419960a0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419960a0_0) == 12, "");

struct s_1419960a0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419960a0_1) == 24, "");

struct s_1419960a0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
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
_Static_assert(sizeof(struct s_1419960a0_3) == 60, "");

// 0x1419960a0 sub_1419960a0 (413 bytes)
// likely: the result (heuristic)
float sub_1419960a0(struct s_1419960a0_0 *a1, struct s_1419960a0_1 *a2, float a3, struct s_1419960a0_3 *a4, uint64_t a5)
{
    void *v1;
    float v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13;
    uint32_t v7;

    v1 = (void *)a5;
    v2 = a1->f0x4_f32;
    v3 = a1->f0x0_f32;
    v4 = a1->f0x8_f32;
    v5 = v2 * a2->f0x4_f32 + v3 * a2->f0x0_f32 + v4 * a2->f0x8_f32;
    v6 = v2 * a2->f0x10_f32 + v3 * a2->f0xc_f32 + v4 * a2->f0x14_f32;
    if (v5 > v6) {
        v7 = as_u32(v5);
        v5 = v6;
        v6 = as_f32(v7);
    }
    v8 = v6 + a3;
    v9 = v5 - a3;
    v10 = v2 * a4->f0x28_f32 + v3 * a4->f0x24_f32 + v4 * a4->f0x2c_f32;
    v11 = as_f32(as_u32(v2 * a4->f0x10_f32 + v3 * a4->f0xc_f32 + v4 * a4->f0x14_f32) & 0x7fffffff) * a4->f0x34_f32 + as_f32(as_u32(v2 * a4->f0x4_f32 + v3 * a4->f0x0_f32 + v4 * a4->f0x8_f32) & 0x7fffffff) * a4->f0x30_f32 + as_f32(as_u32(v2 * a4->f0x1c_f32 + v3 * a4->f0x18_f32 + v4 * a4->f0x20_f32) & 0x7fffffff) * a4->f0x38_f32;
    v12 = v10 - v11;
    v13 = v11 + v10;
    if (v8 >= v12 && v13 >= v9) {
        if (v1 != NULL) {
            *(float_u *)v1 = f32_min_x86(v8 - v12, v13 - v9);
        }
    }
    return v12;
}
