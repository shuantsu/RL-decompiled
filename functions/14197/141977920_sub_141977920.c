/* sub_141977920 @ 0x141977920
 * 54 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: v128@xmm0 sub_141977920(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141977920_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141977920_1) == 28, "");

struct s_141977920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141977920_0) == 48, "");

// 0x141977920 sub_141977920 (54 bytes)
// likely: the result (heuristic)
uint128_t sub_141977920(struct s_141977920_0 *a1, struct s_141977920_1 *a2)
{
    uint128_t v1;
    uint32_t v2, v3, v4;

    v1 = *(uint128_u *)a2;
    v2 = a2->f0x10_32;
    v3 = a2->f0x14_32;
    v4 = a2->f0x18_32;
    *(uint128_u *)((void *)a1 + 20) = v1;
    a1->f0x24_32 = v2;
    a1->f0x28_32 = v3;
    a1->f0x2c_32 = v4;
    return v1;
}
