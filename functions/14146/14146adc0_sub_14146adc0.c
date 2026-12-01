/* sub_14146adc0 @ 0x14146adc0
 * 50 bytes, 1 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14146adc0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14146adc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_14146adc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146adc0_0) == 232, "");

struct s_14146adc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14146adc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146adc0_32) == 24, "");

struct s_14146adc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14146adc0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146adc0_33) == 64, "");

struct s_14146adc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146adc0_34) == 60, "");

// 0x14146adc0 sub_14146adc0 (50 bytes)
// likely: the result (heuristic)
int32_t sub_14146adc0(struct s_14146adc0_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0xe0_64 + 16) + 56) + 56);
    return ((((uint32_t)(uint8_t)(v1 >> 16) << 8) | (uint8_t)(v1 >> 8)) << 8) | (uint8_t)v1;
}
