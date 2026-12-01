/* sub_1418bec60 @ 0x1418bec60
 * 107 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418bec73 sub_1417bd820
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1418bec60(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418bec60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
    union { uint32_t f0x1dc_32; float f0x1dc_f32; };
    union { uint32_t f0x1e0_32; float f0x1e0_f32; };
    union { uint32_t f0x1e4_32; float f0x1e4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bec60_0) == 488, "");

struct s_1418bec60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bec60_1) == 476, "");

struct s_1418bec60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bec60_32) == 48, "");

// 0x1418bec60 sub_1418bec60 (107 bytes)
// likely: the result (heuristic)
int8_t sub_1418bec60(struct s_1418bec60_0 *a1, struct s_1418bec60_1 *a2)
{
    struct s_1418bec60_32 *v1;

    v1 = (struct s_1418bec60_32 *)sub_1417bd820(a2);
    return !(v1->f0x28_f32 * a1->f0x1dc_f32 + a1->f0x1d8_f32 * v1->f0x24_f32 + v1->f0x2c_f32 * a1->f0x1e0_f32 + a1->f0x1e4_f32 - a2->f0x1d8_f32 > 0.0f);
}
