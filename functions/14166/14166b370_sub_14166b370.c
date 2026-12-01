/* sub_14166b370 @ 0x14166b370
 * 84 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14166b3a6 sub_14160dfd0
 *   0x14166b3b6 sub_14160dfb0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb stored
 * interface:
 *   signature: i64@rax sub_14166b370(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14166b370_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166b370_1) == 16, "");

// 0x14166b370 sub_14166b370 (84 bytes)
// likely: the result (heuristic)
struct s_14166b370_1 *sub_14166b370(void *a1, struct s_14166b370_1 *a2)
{
    uint64_t v1;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(uint64_u *)a1;
    shadow_0 = v1;
    if (v1 != 0) {
        sub_14160dfb0(a2, &shadow_0, (int64_t)(int32_t)sub_14160dfd0(&shadow_0));
        return a2;
    }
    a2->f0x8_64 = 0;
    a2->f0x0_64 = (uint64_t)&g_141f45ceb;
    return a2;
}
