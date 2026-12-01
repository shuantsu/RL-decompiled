/* sub_140fc0e80 @ 0x140fc0e80
 * 518 bytes, 1 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fc0eb0 sub_140fc1090
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_140fc0e80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rdx, r8, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fc0e80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fc0e80_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc0e80_0) == 24, "");

struct s_140fc0e80_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc0e80_1) == 36, "");

struct s_140fc0e80_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc0e80_2) == 36, "");

// 0x140fc0e80 sub_140fc0e80 (518 bytes)
// likely: the result (heuristic)
float sub_140fc0e80(struct s_140fc0e80_0 *a1, struct s_140fc0e80_1 *a2, struct s_140fc0e80_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    sub_140fc1090((void *)a1 + 24, a2);
    v1 = a1->f0x14_f32;
    v2 = a1->f0x10_f32;
    v3 = a1->f0xc_f32;
    v4 = a1->f0x4_f32;
    v5 = a1->f0x0_f32;
    v6 = a1->f0x8_f32;
    v7 = v2 * v6 - v1 * v4;
    v8 = v1 * v5 - v3 * v6;
    v9 = v3 * v4 - v2 * v5;
    a3->f0x0_f32 = v7 * a2->f0x0_f32 + v8 * a2->f0x4_f32 + v9 * a2->f0x8_f32;
    a3->f0x4_f32 = v8 * a2->f0x10_f32 + v7 * a2->f0xc_f32 + v9 * a2->f0x14_f32;
    a3->f0x8_f32 = v8 * a2->f0x1c_f32 + v7 * a2->f0x18_f32 + v9 * a2->f0x20_f32;
    a3->f0xc_f32 = v3 * a2->f0x0_f32 + v2 * a2->f0x4_f32 + v1 * a2->f0x8_f32;
    a3->f0x10_f32 = v3 * a2->f0xc_f32 + v2 * a2->f0x10_f32 + v1 * a2->f0x14_f32;
    a3->f0x14_f32 = v3 * a2->f0x18_f32 + v2 * a2->f0x1c_f32 + v1 * a2->f0x20_f32;
    a3->f0x18_f32 = v4 * a2->f0x4_f32 + v5 * a2->f0x0_f32 + v6 * a2->f0x8_f32;
    v10 = v4 * a2->f0x10_f32;
    a3->f0x1c_f32 = v5 * a2->f0xc_f32 + v10 + v6 * a2->f0x14_f32;
    a3->f0x20_f32 = v5 * a2->f0x18_f32 + v4 * a2->f0x1c_f32 + v6 * a2->f0x20_f32;
    return v10;
}
