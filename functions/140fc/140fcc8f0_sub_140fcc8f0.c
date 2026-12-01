/* sub_140fcc8f0 @ 0x140fcc8f0
 * 52 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fcc907 void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   sub_140fc5fb0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fcc8f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbff00_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140fcc8f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fcc8f0_0) == 152, "");

// 0x140fcc8f0 sub_140fcc8f0 (52 bytes)
// likely: that there is no result (heuristic)
void sub_140fcc8f0(struct s_140fcc8f0_0 *a1)
{
    if (a1->f0x90_64 != 0) {
        AK__MemoryMgr__Free(0) /* likely */;
        a1->f0x90_64 = 0;
    }
    sub_140fc5fb0(a1); return;
}
