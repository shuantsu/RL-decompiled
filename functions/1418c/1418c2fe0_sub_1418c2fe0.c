/* sub_1418c2fe0 @ 0x1418c2fe0
 * 101 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c2ff5 sub_1417bd9d0
 *   0x1418c3002 sub_1417bd9d0
 *   0x1418c301b sub_141900060
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1418c2fe0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c2fe0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c2fe0_1) == 476, "");

struct s_1418c2fe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c2fe0_0) == 476, "");

// 0x1418c2fe0 sub_1418c2fe0 (101 bytes)
// likely: the result (heuristic)
int8_t sub_1418c2fe0(struct s_1418c2fe0_0 *a1, struct s_1418c2fe0_1 *a2)
{
    uint128_t v1;
    float v2;
    uint8_t local_38[24];
    uint8_t local_20[24];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    sub_1417bd9d0(a1, local_20);
    sub_1417bd9d0(a2, local_38);
    v1 = sub_141900060(local_20, local_38, shadow_1, shadow_0);
    v2 = a1->f0x1d8_f32 + a2->f0x1d8_f32;
    return v2 * v2 > as_f32((uint32_t)v1);
}
