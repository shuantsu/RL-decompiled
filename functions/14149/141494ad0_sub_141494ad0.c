/* sub_141494ad0 @ 0x141494ad0
 * 99 bytes, 7 blocks, 24 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141494ad0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14148c4e0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141494ad0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141494ad0_1) == 28, "");

struct s_141494ad0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141494ad0_0) == 112, "");

// 0x141494ad0 sub_141494ad0 (99 bytes)
// likely: the result (heuristic)
float sub_141494ad0(struct s_141494ad0_0 *a1, struct s_141494ad0_1 *a2, float a3)
{
    float v1, v2, v3;

    v1 = a2->f0x10_f32;
    v2 = a2->f0x14_f32;
    if (!f32_unordered(v1, 0.0f) && !f32_lessgreater(v1, 0.0f)) {
        v1 = 960.0f;
    }
    if (!f32_unordered(v2, 0.0f) && !f32_lessgreater(v2, 0.0f)) {
        v2 = 64.0f;
    }
    a1->f0x64_f32 = f32_max_x86(a1->f0x64_f32, v1 * a3);
    a1->f0x68_f32 = f32_max_x86(a1->f0x68_f32, v2 * a3);
    v3 = f32_max_x86(a1->f0x6c_f32, a3 * a2->f0x18_f32);
    a1->f0x6c_f32 = v3;
    return v3;
}
