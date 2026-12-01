/* sub_14105dfa0 @ 0x14105dfa0
 * 84 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105dfbf (indirect)
 *   0x14105dfde void AK::MemoryMgr::Free(int, void*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fea0 g_14238fea0 arg
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1b620 slot 13, class_141f1b6b8 slot 13
 * vtable slots:
 *   slot 13 of 0x141f1b620 vtable_141f1b620 [code]
 *   slot 13 of 0x141f1b6b8 vtable_141f1b6b8 [code]
 * interface:
 *   signature: void sub_14105dfa0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14105dfa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105dfa0_0) == 240, "");

// 0x14105dfa0 sub_14105dfa0 (84 bytes)
// likely: that there is no result (heuristic)
void sub_14105dfa0(struct s_14105dfa0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0xe0_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1, &g_14238fea0) /* likely */;
        a1->f0xe0_64 = 0;
    }
    if (a1->f0xe8_64 != 0) {
        AK__MemoryMgr__Free(5) /* likely */;
        a1->f0xe8_64 = 0;
    }
    return;
}
