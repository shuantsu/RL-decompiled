/* sub_140fd3900 @ 0x140fd3900
 * 51 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd3914 EnterCriticalSection (import)
 *   0x140fd3920 LeaveCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fd3900(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd3900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd3900_0) == 20, "");

// 0x140fd3900 sub_140fd3900 (51 bytes)
// likely: the result (heuristic)
int32_t sub_140fd3900(struct s_140fd3900_0 *a1)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a1 + 56;
    EnterCriticalSection(v1) /* likely */;
    v2 = a1->f0x10_32;
    LeaveCriticalSection(v1) /* likely */;
    return v2;
}
