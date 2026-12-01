/* sub_14137b2b0 @ 0x14137b2b0
 * 106 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137b2cd EnterCriticalSection (import)
 *   0x14137b2e1 sub_141374610
 *   0x14137b2f2 sub_14137a1c0
 *   0x14137b2fb sub_14135d250
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14137b2b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14137b2b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137b2b0_0) == 28, "");

// 0x14137b2b0 sub_14137b2b0 (106 bytes)
// likely: that there is no result (heuristic)
void sub_14137b2b0(struct s_14137b2b0_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = a1->f0x10_64 + 24;
    EnterCriticalSection(v1) /* likely */;
    a1->f0x18_32 = 2;
    sub_141374610((void *)a1 + 56, a2);
    sub_14137a1c0(a1->f0x10_64 + 64, (void *)a1 + 40);
    sub_14135d250((void *)a1 + 64);
    LeaveCriticalSection(v1) /* likely */; return;
}
