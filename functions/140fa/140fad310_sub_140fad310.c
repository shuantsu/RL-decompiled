/* sub_140fad310 @ 0x140fad310
 * 178 bytes, 1 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_140fad310(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fad310_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fad310_1) == 24, "");

struct s_140fad310_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fad310_0) == 120, "");

// 0x140fad310 sub_140fad310 (178 bytes)
// likely: the result (heuristic)
float sub_140fad310(struct s_140fad310_0 *a1, struct s_140fad310_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7;

    *(uint128_u *)&a1->f0x60_32 = *(uint128_u *)a2;
    *(uint128_u *)&a1->f0x70_32 = *(uint128_u *)&a2->f0x10_32;
    *(uint128_u *)((void *)a1 + 128) = *(uint128_u *)((void *)a2 + 32);
    v1 = a2->f0x10_f32;
    v2 = a2->f0xc_f32;
    v3 = a2->f0x14_f32;
    v4 = a2->f0x4_f32;
    v5 = a2->f0x8_f32;
    v6 = a2->f0x0_f32;
    a1->f0x48_32 = a1->f0x6c_32;
    a1->f0x4c_32 = a1->f0x70_32;
    a1->f0x50_32 = a1->f0x74_32;
    a1->f0x54_32 = a1->f0x60_32;
    a1->f0x58_32 = a1->f0x64_32;
    a1->f0x5c_32 = a1->f0x68_32;
    v7 = v2 * v5;
    a1->f0x3c_f32 = v1 * v5 - v3 * v4;
    a1->f0x44_f32 = v2 * v4 - v1 * v6;
    a1->f0x40_f32 = v3 * v6 - v7;
    return v7;
}
