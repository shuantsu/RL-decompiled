/* sub_1418918d0 @ 0x1418918d0
 * 203 bytes, 1 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141891913 sub_1417bd820
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418918d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418918d0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418918d0_1) == 12, "");

struct class_1420968c8; /* likely: a class, its layout is in types.h; fields used here: f0x1f8_32, f0x1fc_32, f0x200_32 */

struct s_1418918d0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418918d0_2) == 12, "");

struct s_1418918d0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1418918d0_32) == 36, "");

// 0x1418918d0 sub_1418918d0 (203 bytes)
// likely: the result (heuristic)
struct s_1418918d0_1 *sub_1418918d0(struct class_1420968c8 *a1, struct s_1418918d0_1 *a2, struct s_1418918d0_2 *a3)
{
    float v1, v2, v3, v5, v6, v7;
    struct s_1418918d0_32 *v4;

    v1 = a1->f0x200_f32 * a3->f0x4_f32;
    v2 = a1->f0x1fc_f32 * a3->f0x8_f32;
    v3 = a1->f0x1f8_f32 * a3->f0x0_f32;
    v4 = (struct s_1418918d0_32 *)sub_1417bd820(a1);
    v5 = v2 * v4->f0x14_f32;
    v6 = v3 * v4->f0xc_f32 + v1 * v4->f0x10_f32;
    v7 = v3 * v4->f0x18_f32 + v1 * v4->f0x1c_f32 + v2 * v4->f0x20_f32;
    a2->f0x0_f32 = v1 * v4->f0x4_f32 + v3 * v4->f0x0_f32 + v2 * v4->f0x8_f32;
    a2->f0x8_f32 = v7;
    a2->f0x4_f32 = v6 + v5;
    return a2;
}
