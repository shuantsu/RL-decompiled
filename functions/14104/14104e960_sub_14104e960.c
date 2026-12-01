/* sub_14104e960 @ 0x14104e960
 * 41 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104e96f sub_14104e990
 * tail calls:
 *   void AK::MemoryMgr::Free(int, void*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14104e960(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14104e910_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14104e960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104e960_0) == 20, "");

// 0x14104e960 sub_14104e960 (41 bytes)
void sub_14104e960(struct s_14104e960_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x10_32;
    a1->f0x10_32 = v1 - 1;
    if (v1 != 1) {
        return;
    }
    sub_14104e990(a1) /* likely */;
    AK__MemoryMgr__Free(0) /* likely */; return;
}
