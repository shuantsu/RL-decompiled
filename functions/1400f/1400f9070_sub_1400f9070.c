/* sub_1400f9070 @ 0x1400f9070
 * 36 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400f9083 sub_1400bf6c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1400f9070(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400f9070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f9070_0) == 16, "");

// 0x1400f9070 sub_1400f9070 (36 bytes)
// likely: the result (heuristic)
int32_t sub_1400f9070(struct s_1400f9070_0 *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_1400bf6c0(a1->f0x8_64) * (2 - (uint32_t)a2) + 1;
    return v1;
}
