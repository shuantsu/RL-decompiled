/* sub_141050370 @ 0x141050370
 * 202 bytes, 1 blocks, 43 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * globals:
 *   0x142517c48 g_142517c48 read|write 8
 * interface:
 *   signature: void sub_141050370(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe3530_1 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_141050370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141050370_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141050370_0) == 32, "");

struct s_141050370_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141050370_1) == 12, "");

struct s_141050370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141050370_32) == 24, "");

// 0x141050370 sub_141050370 (202 bytes)
// likely: that there is no result (heuristic)
void sub_141050370(struct s_141050370_0 *a1, struct s_141050370_1 *a2)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
    *(uint64_u *)&g_142517c48 = v1;
    a2->f0x0_f32 = (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v1 >> 33))) * 9.313226e-10f - 1.0f) * *(float_u *)(a1->f0x18_64 + 12) + a2->f0x0_f32;
    v2 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
    *(uint64_u *)&g_142517c48 = v2;
    a2->f0x8_f32 = (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v2 >> 33))) * 9.313226e-10f - 1.0f) * *(float_u *)(a1->f0x18_64 + 16) + a2->f0x8_f32;
    v3 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
    *(uint64_u *)&g_142517c48 = v3;
    a2->f0x4_f32 = (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v3 >> 33))) * 9.313226e-10f - 1.0f) * *(float_u *)(a1->f0x18_64 + 20) + a2->f0x4_f32;
    return;
}
