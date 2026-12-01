/* sub_140ffd890 @ 0x140ffd890
 * 168 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffd8ae (indirect)
 *   0x140ffd8c5 (indirect)
 *   0x140ffd8cf void AK::MemoryMgr::Free(int, void*)
 *   0x140ffd8e2 sub_140ffb2e0
 *   0x140ffd8fc (indirect)
 *   0x140ffd913 (indirect)
 *   0x140ffd91d void AK::MemoryMgr::Free(int, void*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ffd890(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ffd890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[119];
    uint64_t f0xd8_64; /* pointer */
    uint64_t f0xe0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffd890_0) == 232, "");

// 0x140ffd890 sub_140ffd890 (168 bytes)
// likely: that there is no result (heuristic)
void sub_140ffd890(struct s_140ffd890_0 *a1)
{
    void *v1, *v2, *v3, *v4;

    v1 = (void *)a1->f0xd8_64;
    if (v1 != NULL) {
        VCALL(v1, 11)(v1, 0) /* likely */;
        v2 = (void *)a1->f0xd8_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 0) /* likely */;
            AK__MemoryMgr__Free(5) /* likely */;
        }
        a1->f0xd8_64 = 0;
    }
    sub_140ffb2e0(a1);
    a1->f0x60_8 = a1->f0x60_8 | 1;
    v3 = (void *)a1->f0xe0_64;
    if (v3 != NULL) {
        VCALL(v3, 11)(v3, 0) /* likely */;
        v4 = (void *)a1->f0xe0_64;
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 0) /* likely */;
            AK__MemoryMgr__Free(5) /* likely */;
        }
        a1->f0xe0_64 = 0;
    }
    return;
}
