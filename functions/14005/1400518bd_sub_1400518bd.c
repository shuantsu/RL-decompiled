/* sub_1400518bd @ 0x1400518bd
 * 207 bytes, 1 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14005192e sub_140051540
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1400518bd(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, rsi, rdi, xmm0}; preserves {r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400518bd_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400518bd_2) == 244, "");

// 0x1400518bd sub_1400518bd (207 bytes)
// likely: the result (heuristic)
int32_t sub_1400518bd(uint64_t a1, uint64_t a2, struct s_1400518bd_2 *a3)
{
    a3->f0xf0_32 = ((uint32_t)a2 >> 5) + 5;
    sub_140051540(0, a3, 48);
    return 0;
}
