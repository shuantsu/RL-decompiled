/* sub_141755d80 @ 0x141755d80
 * 49 bytes, 1 blocks, 11 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141755d80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141755d80_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141755d80_1) == 12, "");

struct s_141755d80_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141755d80_0) == 12, "");

struct s_141755d80_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141755d80_2) == 12, "");

// 0x141755d80 sub_141755d80 (49 bytes)
// likely: the result (heuristic)
struct s_141755d80_0 *sub_141755d80(struct s_141755d80_0 *a1, struct s_141755d80_1 *a2, struct s_141755d80_2 *a3)
{
    float v1, v2;

    v1 = f32_max_x86(a2->f0x4_f32, a3->f0x4_f32);
    a1->f0x0_f32 = f32_max_x86(a2->f0x0_f32, a3->f0x0_f32);
    v2 = f32_max_x86(a2->f0x8_f32, a3->f0x8_f32);
    a1->f0x4_f32 = v1;
    a1->f0x8_f32 = v2;
    return a1;
}
