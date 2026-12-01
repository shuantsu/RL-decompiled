/* sub_1417a3040 @ 0x1417a3040
 * 145 bytes, 1 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a3095 sub_141788780
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417a3040(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a3040_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a3040_0) == 12, "");

struct s_1417a3040_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a3040_1) == 16, "");

struct s_1417a3040_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a3040_32) == 12, "");

// 0x1417a3040 sub_1417a3040 (145 bytes)
// likely: the result (heuristic)
struct s_1417a3040_0 *sub_1417a3040(struct s_1417a3040_0 *a1, struct s_1417a3040_1 *a2)
{
    float v1, v2, v3;
    struct s_1417a3040_32 *v4;
    uint8_t local_48[16];

    v1 = a1->f0x0_f32;
    v2 = a1->f0x4_f32;
    v3 = a1->f0x8_f32;
    v4 = (struct s_1417a3040_32 *)sub_141788780(local_48, v2 * a2->f0x4_f32 + v1 * a2->f0x0_f32 + v3 * a2->f0x8_f32 + a2->f0xc_f32, a2);
    a1->f0x0_f32 = v1 - v4->f0x0_f32;
    a1->f0x4_f32 = v2 - v4->f0x4_f32;
    a1->f0x8_f32 = v3 - v4->f0x8_f32;
    return a1;
}
