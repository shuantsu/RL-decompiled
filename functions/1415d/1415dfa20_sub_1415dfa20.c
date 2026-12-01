/* sub_1415dfa20 @ 0x1415dfa20
 * 12 bytes, 1 blocks, 3 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_141653e90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1415dfa20(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters proven; result proven]
 *   summary: reads {rcx, r8}; writes {}; preserves {rax, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415dfa20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_141653e90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dfa20_0) == 96, "");

struct s_141653e90_0; /* likely: accessed elsewhere (types.h) */

// 0x1415dfa20 sub_1415dfa20 (12 bytes)
void sub_1415dfa20(struct s_1415dfa20_0 *a1, uint64_t a2, uint32_t a3)
{
    sub_141653e90(a1->f0x58_64, a3); return;
}
