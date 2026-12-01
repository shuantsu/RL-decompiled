/* sub_1419ba010 @ 0x1419ba010
 * 63 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * funclet: catch block of sub_14038cec0; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1419ba030 sub_14030d350
 *   0x1419ba048 _CxxThrowException (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14229c7b8 g_14229c7b8 arg
 *   0x1424f1f80 g_1424f1f80 arg
 * interface:
 *   signature: ? sub_1419ba010(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419ba010_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ba010_1) == 72, "");

// 0x1419ba010 sub_1419ba010 (63 bytes)
void sub_1419ba010(uint64_t a1, struct s_1419ba010_1 *a2)
{
    a2->f0x40_64 = a2->f0x40_64;
    sub_14030d350(&g_1424f1f80, (void *)a2 + 64);
    a2->f0x20_64 = a2->f0x28_64;
    _CxxThrowException((void *)a2 + 32, &g_14229c7b8) /* likely */;
    __trap("bp");
}
