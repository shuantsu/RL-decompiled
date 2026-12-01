/* sub_1413bc740 @ 0x1413bc740
 * 57 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bc757 EnterCriticalSection (import)
 *   0x1413bc766 LeaveCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413bc740(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413bc740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint32_t f0x1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bc740_0) == 476, "");

// 0x1413bc740 sub_1413bc740 (57 bytes)
// likely: the result (heuristic)
int32_t sub_1413bc740(struct s_1413bc740_0 *a1)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a1 + 400;
    EnterCriticalSection(v1) /* likely */;
    v2 = a1->f0x1d8_32;
    LeaveCriticalSection(v1) /* likely */;
    return v2;
}
