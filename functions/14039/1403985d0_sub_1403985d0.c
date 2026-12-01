/* sub_1403985d0 @ 0x1403985d0
 * 34 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403985d8 sub_1403984d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1403985d0(i32 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403985d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[900];
    uint32_t f0x384_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403985d0_32) == 904, "");

// 0x1403985d0 sub_1403985d0 (34 bytes)
// likely: the result (heuristic)
int32_t sub_1403985d0(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_1403984d0() + 900;
    v2 = *(uint32_u *)v1;
    *(uint32_u *)v1 = a1;
    return v2;
}
