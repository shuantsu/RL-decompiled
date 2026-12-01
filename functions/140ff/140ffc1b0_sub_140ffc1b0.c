/* sub_140ffc1b0 @ 0x140ffc1b0
 * 101 bytes, 6 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffc1cd (indirect)
 *   0x140ffc1e4 (indirect)
 *   0x140ffc1ee void AK::MemoryMgr::Free(int, void*)
 *   0x140ffc206 sub_140ffb2e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ffc1b0(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ffc1b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[119];
    uint64_t f0xd8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffc1b0_0) == 224, "");

// 0x140ffc1b0 sub_140ffc1b0 (101 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_140ffc1b0(struct s_140ffc1b0_0 *a1, uint64_t a2)
{
    void *v1, *v2;

    v1 = (void *)a1->f0xd8_64;
    if (v1 != NULL) {
        VCALL(v1, 11)(v1, a2) /* likely */;
        v2 = (void *)a1->f0xd8_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 0) /* likely */;
            AK__MemoryMgr__Free(5) /* likely */;
        }
        a1->f0xd8_64 = 0;
    }
    sub_140ffb2e0(a1);
    a1->f0x60_8 = a1->f0x60_8 | 1;
    return;
}
