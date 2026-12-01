/* sub_14007ce76 @ 0x14007ce76
 * 67 bytes, 1 blocks, 18 instructions; found by SharedTail (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14007ce76(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rsi, rdi}; writes {rax, rsi, rdi}; preserves {rdx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14007ce76_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14007ce76_32) == 24, "");

struct s_14007ce76_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14007ce76_1) == 16, "");

struct s_14007ce76_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14007ce76_33) == 16, "");

// 0x14007ce76 sub_14007ce76 (67 bytes)
// likely: that there is no result (heuristic)
void sub_14007ce76(uint64_t a1, struct s_14007ce76_1 *a2)
{
    struct s_14007ce76_32 *rdi; // = rdi at entry
    struct s_14007ce76_33 *rsi; // = rsi at entry
    uint64_t v1, v2, v5, v6, v7;
    bool v3, v4;

    v1 = rdi->f0x0_64;
    v2 = rdi->f0x8_64;
    v3 = v1 > 0xfffffffffffffffa;
    v4 = (rdi->f0x10_64 + adc_carry_u64(v2, 0, v3)) >> 2 != 0;
    v5 = v4 ? v1 + 5 : v1;
    v6 = a2->f0x0_64;
    v7 = (v4 ? v2 + v3 : v2) + a2->f0x8_64 + add_carry_u64(v5, v6);
    rsi->f0x0_64 = v5 + v6;
    rsi->f0x8_64 = v7;
    return;
}
