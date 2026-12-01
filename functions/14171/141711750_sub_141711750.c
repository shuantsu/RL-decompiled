/* sub_141711750 @ 0x141711750
 * 32 bytes, 4 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141711765 (indirect)
 *   0x141711769 ExitProcess (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_141711750(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141711750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141711750_0) == 264, "");

// 0x141711750 sub_141711750 (32 bytes)
// likely: parameter a2 (heuristic)
void sub_141711750(struct s_141711750_0 *a1, uint64_t a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = a1->f0x100_64;
        if (v1 != 0) {
            ((fn_t)v1)(a1, a2) /* likely */;
        }
    }
    ExitProcess(0) /* likely */;
    __trap("bp");
}
