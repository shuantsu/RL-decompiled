/* sub_140c293a0 @ 0x140c293a0
 * 26 bytes, 4 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140c293a0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c293a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[40];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c293a0_0) == 80, "");

// 0x140c293a0 sub_140c293a0 (26 bytes)
// likely: the result (heuristic)
int32_t sub_140c293a0(struct s_140c293a0_0 *a1)
{
    if (a1->f0x8_64 == 0 || (int32_t)(a1->f0x20_32 - a1->f0x4c_32) < 1) {
        return 0;
    }
    return 1;
}
