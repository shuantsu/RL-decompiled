/* sub_141791ab0 @ 0x141791ab0
 * 61 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141791adf sub_14179ea50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141791ab0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141791ab0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141791ab0_0) == 12, "");

struct s_14179ea50_0; /* likely: accessed elsewhere (types.h) */

// 0x141791ab0 sub_141791ab0 (61 bytes)
// likely: the result (heuristic)
struct s_14179ea50_0 *sub_141791ab0(struct s_141791ab0_0 *a1, struct s_14179ea50_0 *a2, void *a3)
{
    sub_14179ea50(a2, a3 + (uint64_t)a1->f0x0_32 * 12, a3 + (uint64_t)a1->f0x4_32 * 12, a3 + (uint64_t)a1->f0x8_32 * 12);
    return a2;
}
