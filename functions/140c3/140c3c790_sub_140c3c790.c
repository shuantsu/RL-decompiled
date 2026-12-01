/* sub_140c3c790 @ 0x140c3c790
 * 38 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3c79b ordinal_8 (import)
 *   0x140c3c7a6 ordinal_9 (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140c3c790(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c3c790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3c790_0) == 8, "");

// 0x140c3c790 sub_140c3c790 (38 bytes)
// likely: that there is no result (heuristic)
void sub_140c3c790(struct s_140c3c790_0 *a1)
{
    a1->f0x4_32 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be38)(0) /* likely */;
    a1->f0x2_16 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)(0) /* likely */;
    return;
}
