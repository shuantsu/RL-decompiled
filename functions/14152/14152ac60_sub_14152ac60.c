/* sub_14152ac60 @ 0x14152ac60
 * 85 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152ac88 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201c340 slot 10, class_14201c9c8 slot 10
 * vtable slots:
 *   slot 10 of 0x14201c480 vtable_14201c480 [code]
 *   slot 10 of 0x14201cb08 vtable_14201cb08 [code]
 * interface:
 *   signature: void sub_14152ac60(i64 a0@rcx)  [parameters at least these (an indirect call or a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142020dd8::vf3_off32 at 0x14152830a, through class_14201a6b0::vf10 (vf10__purecall)
 * virtual caller (likely): sub_141528a50 at 0x141528d94, through class_14201a6b0::vf10 (vf10__purecall)
 * virtual caller (likely): sub_14152f950 at 0x14152f995, through class_14201a6b0::vf10 (vf10__purecall)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h */

// 0x14152ac60 sub_14152ac60 (85 bytes)
// likely: that there is no result (heuristic)
void sub_14152ac60(struct class_14201a6b0 *this)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)(uint64_t)this->vt;
    v2 = (void *)this - 8;
    v3 = VCALL(v2, 30)(v2) /* likely */;
    ((struct class_14201a6b0_vtbl *)v1)->vf3__purecall(this, v3) /* likely */; return;
}
