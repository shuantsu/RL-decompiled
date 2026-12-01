/* sub_141768f30 @ 0x141768f30
 * 275 bytes, 5 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141768f30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141768f30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141768f30_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141768f30_1) == 16, "");

struct s_141768f30_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141768f30_0) == 16, "");

// 0x141768f30 sub_141768f30 (275 bytes)
// likely: the result (heuristic)
float sub_141768f30(struct s_141768f30_0 *a1, struct s_141768f30_1 *a2, struct s_141768f30_1 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v9, v11, v12, v13, v14;
    struct s_141768f30_1 *v8;
    uint32_t v10;

    v1 = a3->f0x4_f32 - a2->f0x4_f32;
    v2 = a3->f0xc_f32 - a2->f0xc_f32;
    v3 = a3->f0x8_f32 - a2->f0x8_f32;
    v4 = a2->f0x0_f32;
    v5 = a3->f0x0_f32 - v4;
    v6 = v2 * v2;
    v7 = v1 * v1 + v5 * v5 + v3 * v3;
    if (v6 >= v7) {
        v8 = v2 >= 0.0f ? a3 : a2;
        a1->f0x0_32 = v8->f0x0_32;
        a1->f0x4_32 = v8->f0x4_32;
        a1->f0x8_32 = v8->f0x8_32;
        a1->f0xc_32 = v8->f0xc_32;
        return 0.0f;
    }
    a1->f0x0_f32 = v4;
    v9 = f32_sqrt(v7);
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_32 = a2->f0x8_32;
    if (!(v9 > 1.1920929e-7f)) {
        v10 = as_u32(v6);
    } else {
        v11 = 0.5f / v9;
        v12 = (v2 + v9) * v11;
        v13 = v1 * v12 + a1->f0x4_f32;
        v14 = v3 * v12 + a1->f0x8_f32;
        a1->f0x0_f32 = v5 * v12 + v4;
        a1->f0x4_f32 = v13;
        a1->f0x8_f32 = v14;
        v10 = as_u32(v11);
    }
    a1->f0xc_f32 = (v9 + a2->f0xc_f32 + a3->f0xc_f32) * 0.5f;
    return as_f32(v10);
}
