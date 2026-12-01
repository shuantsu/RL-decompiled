/* sub_141326000 @ 0x141326000
 * 26 bytes, 4 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141ff43b0 g_141ff43b0 addr
 *   0x141ff4480 g_141ff4480 addr
 * interface:
 *   signature: i64@rax sub_141326000(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141326000_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[76];
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141326000_0) == 77, "");

// 0x141326000 sub_141326000 (26 bytes)
// likely: the result (heuristic)
uint64_t sub_141326000(struct s_141326000_0 *a1)
{
    if (a1 != NULL) {
        if ((a1->f0x4c_8 & 1) == 0) {
            return (uint64_t)&g_141ff4480;
        }
    }
    return (uint64_t)&g_141ff43b0;
}
