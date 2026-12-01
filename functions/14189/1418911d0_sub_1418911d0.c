/* sub_1418911d0 @ 0x1418911d0
 * 139 bytes, 1 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14189121a sub_141890fd0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418911d0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420968c8; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64, f0x1f8_32, f0x1fc_32, f0x200_32 */

struct s_1418911d0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418911d0_1) == 12, "");

struct s_141890fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418911d0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418911d0_32) == 12, "");

// 0x1418911d0 sub_1418911d0 (139 bytes)
// likely: the result (heuristic)
struct s_1418911d0_1 *sub_1418911d0(struct class_1420968c8 *a1, struct s_1418911d0_1 *a2, float a3, float a4)
{
    float v1, v2, v4, v5;
    struct s_1418911d0_32 *v3;
    uint8_t local_38[16];

    v1 = a1->f0x1f8_f32;
    v2 = a1->f0x1fc_f32;
    v3 = (struct s_1418911d0_32 *)sub_141890fd0(a1->f0x1d8_64, local_38, v1 * a3, v2 * a4);
    v4 = v2 * v3->f0x8_f32;
    v5 = a1->f0x200_f32 * v3->f0x4_f32;
    a2->f0x0_f32 = v1 * v3->f0x0_f32;
    a2->f0x8_f32 = v4;
    a2->f0x4_f32 = v5;
    return a2;
}
