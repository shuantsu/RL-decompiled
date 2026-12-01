/* sub_140fe1e20 @ 0x140fe1e20
 * 140 bytes, 1 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe1e46 GetCurrentThreadId (import)
 *   0x140fe1e54 ResetEvent (import)
 *   0x140fe1e5e LeaveCriticalSection (import)
 *   0x140fe1e69 (indirect)
 *   0x140fe1e6f EnterCriticalSection (import)
 *   0x140fe1e81 LeaveCriticalSection (import)
 * tail calls:
 *   SetEvent (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fe1e20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe1e20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe1e20_0) == 76, "");

// 0x140fe1e20 sub_140fe1e20 (140 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_140fe1e20(struct s_140fe1e20_0 *a1, fn_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2;
    void *v3;

    v1 = GetCurrentThreadId() /* likely */;
    v2 = a1->f0x40_64;
    a1->f0x48_32 = v1;
    ResetEvent(v2) /* likely */;
    v3 = (void *)a1 + 24;
    LeaveCriticalSection(v3) /* likely */;
    a2(a3, a4) /* likely */;
    EnterCriticalSection(v3) /* likely */;
    a1->f0x48_32 = 0;
    LeaveCriticalSection(v3) /* likely */;
    SetEvent(a1->f0x40_64) /* likely */; return;
}
