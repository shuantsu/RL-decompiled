/* sub_1418b74f0 @ 0x1418b74f0
 * 343 bytes, 1 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_1418b74f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418b74f0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b74f0_0) == 24, "");

struct s_1418b74f0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b74f0_1) == 24, "");

struct s_1418b74f0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b74f0_3) == 24, "");

struct s_1418b74f0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b74f0_2) == 24, "");

struct s_1418b74f0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b74f0_32) == 12, "");

// 0x1418b74f0 sub_1418b74f0 (343 bytes)
// likely: the result (heuristic)
__regs_t sub_1418b74f0(struct s_1418b74f0_0 *a1, struct s_1418b74f0_1 *a2, struct s_1418b74f0_2 *a3, struct s_1418b74f0_3 *a4, uint64_t a5)
{
    struct s_1418b74f0_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8;

    v1 = (struct s_1418b74f0_32 *)a5;
    v2 = a1->f0x4_f32;
    v3 = a1->f0x8_f32;
    v4 = a1->f0xc_f32;
    v5 = a1->f0x10_f32;
    v6 = a1->f0x14_f32;
    v7 = a1->f0x0_f32;
    v8 = v6 * a3->f0x0_f32;
    return __regs(/*rax*/ ((v1->f0x8_32 ^ as_u32(v7 * a4->f0x14_f32 - v2 * a4->f0x10_f32 + v3 * a4->f0xc_f32 + v4 * a4->f0x8_f32 - v5 * a4->f0x4_f32 + v6 * a4->f0x0_f32)) >> 31) & ((v1->f0x4_32 ^ as_u32(v7 * a3->f0x14_f32 - v2 * a3->f0x10_f32 + v3 * a3->f0xc_f32 + v4 * a3->f0x8_f32 - v5 * a3->f0x4_f32 + v8)) >> 31) & ((v1->f0x0_32 ^ as_u32(v7 * a2->f0x14_f32 - v2 * a2->f0x10_f32 + v3 * a2->f0xc_f32 + v4 * a2->f0x8_f32 - v5 * a2->f0x4_f32 + v6 * a2->f0x0_f32)) >> 31), /*xmm0*/ (uint128_t)as_u32(v8));
}
