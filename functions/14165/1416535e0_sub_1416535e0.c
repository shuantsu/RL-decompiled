/* sub_1416535e0 @ 0x1416535e0
 * 89 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141653601 EnterCriticalSection (import)
 *   0x141653615 sub_141621e10
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416535e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416535e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416535e0_0) == 128, "");

// 0x1416535e0 sub_1416535e0 (89 bytes)
// likely: that there is no result (heuristic)
void sub_1416535e0(struct s_1416535e0_0 *a1, void *a2, int32_t a3)
{
    void *v1;

    v1 = (void *)a1 + 80;
    EnterCriticalSection(v1) /* likely */;
    sub_141621e10(a1->f0x78_64 + 16, a2, (int64_t)a3);
    LeaveCriticalSection(v1) /* likely */; return;
}
