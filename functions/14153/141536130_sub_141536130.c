/* sub_141536130 @ 0x141536130
 * 142 bytes, 3 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153617c sub_141460a80
 * tail calls:
 *   sub_141536080
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420214a0 g_1420214a0 stored
 * interface:
 *   signature: void sub_141536130(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141536130_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141536130_0) == 32, "");

// 0x141536130 sub_141536130 (142 bytes)
// likely: that there is no result (heuristic)
void sub_141536130(struct s_141536130_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    void *v1;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint64_t stack_arg_0; // in the caller's frame: entry sp + 40

    if (((uint8_t)a4 & 2) != 0) {
        v1 = (void *)(a1->f0x18_64 + 216);
        local_28 = (uint64_t)&g_1420214a0;
        local_20 = a3;
        local_18 = a4;
        sub_141460a80(v1, &local_28);
    }
    stack_arg_0 = (uint64_t)a1 == 8 ? 0 : (uint64_t)a1;
    sub_141536080((struct class_14201a6b0 *)a1, a2, a3, a4) /* likely */; return;
}
