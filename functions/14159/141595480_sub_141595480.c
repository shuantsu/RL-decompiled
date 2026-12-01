/* sub_141595480 @ 0x141595480
 * 27 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159548d sub_141557350
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141595480(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141595480_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141557350_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141595480_0) == 24, "");

struct s_141557350_0; /* likely: accessed elsewhere (types.h) */

// 0x141595480 sub_141595480 (27 bytes)
// likely: the result (heuristic)
int32_t sub_141595480(struct s_141595480_0 *a1)
{
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    sub_141557350(a1->f0x10_64, &shadow_0);
    return shadow_0;
}
