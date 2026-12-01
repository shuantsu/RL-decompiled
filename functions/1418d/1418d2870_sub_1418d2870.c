/* sub_1418d2870 @ 0x1418d2870
 * 90 bytes, 1 blocks, 19 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_1418d2870(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418d2870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d2870_0) == 96, "");

struct s_1418d2870_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d2870_1) == 24, "");

// 0x1418d2870 sub_1418d2870 (90 bytes)
// likely: the result (heuristic)
float sub_1418d2870(struct s_1418d2870_0 *a1, struct s_1418d2870_1 *a2)
{
    float v1, v2, v3, v4;

    v1 = a1->f0x58_f32 - a1->f0x4c_f32;
    v2 = a1->f0x5c_f32 - a1->f0x50_f32;
    a2->f0x0_f32 = a1->f0x54_f32 - a1->f0x48_f32;
    a2->f0x4_f32 = v1;
    a2->f0x8_f32 = v2;
    v3 = a1->f0x58_f32 + a1->f0x4c_f32;
    v4 = a1->f0x50_f32 + a1->f0x5c_f32;
    a2->f0xc_f32 = a1->f0x54_f32 + a1->f0x48_f32;
    a2->f0x10_f32 = v3;
    a2->f0x14_f32 = v4;
    return v4;
}
