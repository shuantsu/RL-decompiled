/* sub_141653640 @ 0x141653640
 * 84 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141653659 EnterCriticalSection (import)
 *   0x141653677 (indirect)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141653640(i64 a0@rcx, f64 a1@xmm1)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141653640_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141653640_0) == 128, "");

// 0x141653640 sub_141653640 (84 bytes)
// likely: that there is no result (heuristic)
void sub_141653640(struct s_141653640_0 *a1, double a2)
{
    void *v1, *v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1 + 80;
    EnterCriticalSection(v1) /* likely */;
    v2 = (void *)a1->f0x78_64;
    shadow_0 = as_u64(a2);
    VCALL(v2, 9)(v2, &shadow_0, 8) /* likely */;
    LeaveCriticalSection(v1) /* likely */; return;
}
