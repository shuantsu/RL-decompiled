/* sub_1402b1ce0 @ 0x1402b1ce0
 * 217 bytes, 1 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_1402b1ce0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402b1ce0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b1ce0_1) == 12, "");

struct s_1402b1ce0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    union { uint32_t f0x130_32; float f0x130_f32; };
    union { uint32_t f0x134_32; float f0x134_f32; };
    union { uint32_t f0x138_32; float f0x138_f32; };
    uint8_t _pad_0x13c[4];
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    uint8_t _pad_0x14c[4];
    union { uint32_t f0x150_32; float f0x150_f32; };
    union { uint32_t f0x154_32; float f0x154_f32; };
    union { uint32_t f0x158_32; float f0x158_f32; };
    uint8_t _pad_0x15c[20];
    union { uint32_t f0x170_32; float f0x170_f32; };
    union { uint32_t f0x174_32; float f0x174_f32; };
    union { uint32_t f0x178_32; float f0x178_f32; };
    uint8_t _pad_0x17c[532];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b1ce0_0) == 924, "");

// 0x1402b1ce0 sub_1402b1ce0 (217 bytes)
// likely: the result (heuristic)
float sub_1402b1ce0(struct s_1402b1ce0_0 *a1, struct s_1402b1ce0_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7;

    v1 = a2->f0x4_f32;
    v2 = a2->f0x0_f32;
    v3 = a2->f0x8_f32;
    v4 = v2 * a1->f0x150_f32;
    v5 = (v1 * a1->f0x134_f32 + v2 * a1->f0x130_f32 + v3 * a1->f0x138_f32) * a1->f0x390_f32;
    v6 = (v1 * a1->f0x154_f32 + v4 + v3 * a1->f0x158_f32) * a1->f0x398_f32 + a1->f0x178_f32;
    a1->f0x174_f32 = (v1 * a1->f0x144_f32 + v2 * a1->f0x140_f32 + v3 * a1->f0x148_f32) * a1->f0x394_f32 + a1->f0x174_f32;
    v7 = v5 + a1->f0x170_f32;
    a1->f0x178_f32 = v6;
    a1->f0x170_f32 = v7;
    return v4;
}
