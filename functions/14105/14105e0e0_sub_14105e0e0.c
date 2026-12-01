/* sub_14105e0e0 @ 0x14105e0e0
 * 53 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105e0fe (indirect)
 * tail calls:
 *   class_141f1b588::vf4
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1b620 slot 4, class_141f1b6b8 slot 4
 * vtable slots:
 *   slot 4 of 0x141f1b620 vtable_141f1b620 [code]
 *   slot 4 of 0x141f1b6b8 vtable_141f1b6b8 [code]
 * interface:
 *   signature: void sub_14105e0e0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14105e0e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105e0e0_0) == 232, "");

// 0x14105e0e0 sub_14105e0e0 (53 bytes)
// likely: that there is no result (heuristic)
void sub_14105e0e0(struct s_14105e0e0_0 *a1, uint32_t a2)
{
    void *v1;

    if (a2 != 2) {
        v1 = (void *)a1->f0xe0_64;
        VCALL(v1, 2)(v1) /* likely */;
    }
    class_141f1b588__vf4((struct class_141f1b588 *)a1, a2); return;
}
