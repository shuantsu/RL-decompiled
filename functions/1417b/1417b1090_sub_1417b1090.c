/* sub_1417b1090 @ 0x1417b1090
 * 50 bytes, 1 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1417b1090(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_1417b1090_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b1090_1) == 12, "");

struct s_1417b1090_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b1090_0) == 12, "");

// 0x1417b1090 sub_1417b1090 (50 bytes)
// likely: the result (heuristic)
struct s_1417b1090_1 *sub_1417b1090(struct s_1417b1090_0 *a1, struct s_1417b1090_1 *a2, float a3)
{
    float v1, v2, v3;

    v1 = 1.0f / a3;
    v2 = v1 * a1->f0x4_f32;
    v3 = v1 * a1->f0x8_f32;
    a2->f0x0_f32 = v1 * a1->f0x0_f32;
    a2->f0x4_f32 = v2;
    a2->f0x8_f32 = v3;
    return a2;
}
