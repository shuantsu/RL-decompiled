/* sub_141087de0 @ 0x141087de0
 * 22 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1410883e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141087de0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141087de0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141087de0_0) == 16, "");

// 0x141087de0 sub_141087de0 (22 bytes)
// likely: that there is no result (heuristic)
void sub_141087de0(struct s_141087de0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t stack_arg_0; // in the caller's frame: entry sp + 40

    stack_arg_0 = a4;
    sub_1410883e0(a1->f0x8_32, a1->f0xc_32, a2, a3); return;
}
