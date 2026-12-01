/* sub_1410149c0 @ 0x1410149c0
 * 65 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410149e7 (indirect)
 *   0x1410149ef void AK::MemoryMgr::Free(int, void*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410149c0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410149c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[180];
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410149c0_0) == 192, "");

// 0x1410149c0 sub_1410149c0 (65 bytes)
// likely: that there is no result (heuristic)
void sub_1410149c0(struct s_1410149c0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0xbc_32;
    a1->f0xbc_32 = v1 - 1;
    if (v1 == 1) {
        VCALL(a1, 2)(a1, 0) /* likely */;
        AK__MemoryMgr__Free(0) /* likely */;
    }
    return;
}
