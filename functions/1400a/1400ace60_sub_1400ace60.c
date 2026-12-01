/* sub_1400ace60 @ 0x1400ace60
 * 152 bytes, 1 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400a9060; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400acead _Init_thread_abort
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251bcb8 g_14251bcb8 arg
 * interface:
 *   signature: void sub_1400ace60(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400ace60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1056];
    uint64_t f0x420_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ace60_1) == 1064, "");

// 0x1400ace60 sub_1400ace60 (152 bytes)
// likely: that there is no result (heuristic)
void sub_1400ace60(uint64_t a1, struct s_1400ace60_1 *a2)
{
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm6; // = xmm6 at entry

    *(uint128_u *)((void *)a2 + 1136) = xmm10;
    *(uint128_u *)((void *)a2 + 1120) = xmm9;
    *(uint128_u *)((void *)a2 + 1104) = xmm8;
    *(uint128_u *)((void *)a2 + 1088) = xmm7;
    *(uint128_u *)((void *)a2 + 1072) = xmm6;
    _Init_thread_abort(&g_14251bcb8);
    a2->f0x420_64 = 0;
    return;
}
