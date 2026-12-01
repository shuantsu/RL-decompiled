/* sub_140fb96b0 @ 0x140fb96b0
 * 36 bytes, 3 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140fb96b0(i64 a0@rcx (unused), i8 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb96b0_2 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb96b0_2) == 8, "");

// 0x140fb96b0 sub_140fb96b0 (36 bytes)
// likely: the result (heuristic)
int32_t sub_140fb96b0(uint64_t a1, uint8_t a2, struct s_140fb96b0_2 *a3)
{
    if (a3->f0x4_32 + 0xfff819ff > 256) {
        return 44;
    }
    return a3->f0x0_8 != a2 ? (uint32_t)10 : 0;
}
