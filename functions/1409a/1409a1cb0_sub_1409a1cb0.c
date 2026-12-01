/* sub_1409a1cb0 @ 0x1409a1cb0
 * 125 bytes, 1 blocks, 20 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1409a1cb0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409a1cb0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1409a1cb0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[180];
            uint32_t f0xb4_32;
            uint8_t _pad_0xb8[56];
            union { uint32_t f0xf0_32; float f0xf0_f32; };
            union { uint32_t f0xf4_32; float f0xf4_f32; };
            union { uint32_t f0xf8_32; float f0xf8_f32; };
            union { uint32_t f0xfc_32; float f0xfc_f32; };
            union { uint32_t f0x100_32; float f0x100_f32; };
            union { uint32_t f0x104_32; float f0x104_f32; };
            union { uint32_t f0x108_32; float f0x108_f32; };
            union { uint32_t f0x10c_32; float f0x10c_f32; };
            union { uint32_t f0x110_32; float f0x110_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[240];
            uint64_t f0xf0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a1cb0_0) == 276, "");

struct s_1409a1cb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a1cb0_1) == 12, "");

// 0x1409a1cb0 sub_1409a1cb0 (125 bytes)
// likely: the result (heuristic)
float sub_1409a1cb0(struct s_1409a1cb0_0 *a1, struct s_1409a1cb0_1 *a2, float a3)
{
    uint32_t v1;
    float v2, v3, v4, v5;

    a1->f0xb4_32 = a1->f0xb4_32 | 4;
    v1 = a2->f0x8_32;
    a1->f0xf0_64 = a2->f0x0_64;
    a1->f0xf8_32 = v1;
    v2 = a1->f0xf8_f32 - a1->f0x110_f32;
    v3 = 1.0f / a3;
    v4 = (a1->f0xf0_f32 - a1->f0x108_f32) * v3;
    v5 = (a1->f0xf4_f32 - a1->f0x10c_f32) * v3;
    a1->f0xfc_f32 = v4;
    a1->f0x100_f32 = v5;
    a1->f0x104_f32 = v2 * v3;
    return v4;
}
