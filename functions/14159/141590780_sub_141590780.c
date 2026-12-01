/* sub_141590780 @ 0x141590780
 * 90 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415907ba sub_1416202b0
 *   0x1415907c1 sub_141620270
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141590780(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141590780_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141590780_1) == 36, "");

struct s_141590780_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141590780_0) == 36, "");

// 0x141590780 sub_141590780 (90 bytes)
// likely: the result (heuristic)
struct s_141590780_0 *sub_141590780(struct s_141590780_0 *a1, struct s_141590780_1 *a2)
{
    uint32_t v1;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x8_64 = a2->f0x8_64;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)((void *)a2 + 16);
    v1 = a2->f0x0_32;
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) == 0) {
            sub_141620270(a2);
        } else {
            sub_1416202b0(a2);
        }
    }
    a1->f0x20_32 = a2->f0x20_32;
    return a1;
}
