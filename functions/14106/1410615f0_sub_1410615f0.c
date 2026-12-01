/* sub_1410615f0 @ 0x1410615f0
 * 50 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141061606 sub_141061080
 *   0x141061610 void AK::MemoryMgr::Free(int, void*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410615f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410615f0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410615f0_0) == 4, "");

// 0x1410615f0 sub_1410615f0 (50 bytes)
// likely: that there is no result (heuristic)
void sub_1410615f0(struct s_1410615f0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x0_32;
    a1->f0x0_32 = v1 - 1;
    if (v1 == 1) {
        sub_141061080(a1);
        AK__MemoryMgr__Free(0) /* likely */;
    }
    return;
}
