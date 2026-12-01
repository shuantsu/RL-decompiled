/* sub_14105df50 @ 0x14105df50
 * 75 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105df6a void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1b620 slot 2, class_141f1b6b8 slot 2
 * vtable slots:
 *   slot 2 of 0x141f1b620 vtable_141f1b620 [code]
 *   slot 2 of 0x141f1b6b8 vtable_141f1b6b8 [code]
 * interface:
 *   signature: void sub_14105df50(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14105df50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[216];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105df50_0) == 240, "");

// 0x14105df50 sub_14105df50 (75 bytes)
void sub_14105df50(struct s_14105df50_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0xe8_64;
    if (v1 != 0) {
        AK__MemoryMgr__Free(5) /* likely */;
        a1->f0xe8_64 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    VCALL(v2, 2)(v2, v1) /* likely */; return;
}
