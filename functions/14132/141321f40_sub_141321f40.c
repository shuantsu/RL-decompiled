/* sub_141321f40 @ 0x141321f40
 * 26 bytes, 4 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141ff33a8 g_141ff33a8 addr
 *   0x141ff33d0 g_141ff33d0 addr
 * interface:
 *   signature: i64@rax sub_141321f40(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141321f40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141321f40_0) == 25, "");

// 0x141321f40 sub_141321f40 (26 bytes)
// likely: the result (heuristic)
uint64_t sub_141321f40(struct s_141321f40_0 *a1)
{
    if (a1 != NULL) {
        if ((a1->f0x18_8 & 1) == 0) {
            return (uint64_t)&g_141ff33a8;
        }
    }
    return (uint64_t)&g_141ff33d0;
}
