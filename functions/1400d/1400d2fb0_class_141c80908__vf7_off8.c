/* class_141c80908::vf7_off8 @ 0x1400d2fb0
 * name: class_141c80908::vf7_off8 (vtable); C name class_141c80908__vf7_off8
 * 44 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400d2fc6 (indirect)
 *   0x1400d2fcf (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c80908 (slot 7 of its table at +0x8, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 7 of 0x141c80988 vtable_141c80988 [code]
 * interface:
 *   signature: void class_141c80908__vf7_off8(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c80908::vf14 at 0x1400d2ba4, through class_141c80908::vf7_off8
 */
struct s_1400d2fb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400d2fb0_0) == 41, "");

// 0x1400d2fb0 class_141c80908__vf7_off8 (44 bytes)
// likely: that there is no result (heuristic)
void class_141c80908__vf7_off8(struct s_1400d2fb0_0 *a1)
{
    void *v1, *v2;

    if (a1->f0x28_8 != 0) {
        v1 = (void *)a1 - 8;
        v2 = (void *)VCALL(v1, 15)(v1) /* likely */;
        VCALL(v2, 7)(v2) /* likely */;
        a1->f0x28_8 = 0;
    }
    return;
}
