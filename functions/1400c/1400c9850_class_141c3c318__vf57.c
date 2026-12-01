/* class_141c3c318::vf57 @ 0x1400c9850
 * name: class_141c3c318::vf57 (vtable); C name class_141c3c318__vf57
 * 79 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400c9870 (indirect)
 *   0x1400c9879 (indirect)
 *   0x1400c9893 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c3c318 (slot 57, overrides class_141c3c118::vf57) [likely]
 * vtable slots:
 *   slot 57 of 0x141c3c318 vtable_141c3c318 [code]
 * interface:
 *   signature: void class_141c3c318__vf57(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3c318; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64 */

// 0x1400c9850 class_141c3c318__vf57 (79 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void class_141c3c318__vf57(struct class_141c3c318 *this, uint64_t a2, uint64_t a3)
{
    void *v1, *v2;

    v1 = (void *)this->f0xc0_64;
    VCALL(v1, 8)(v1, a2, a2, a3) /* likely */;
    v2 = (void *)this->vt->vf42(this) /* likely */;
    VCALL(v2, 7)(v2, a2, a3, 0, 1) /* likely */;
    return;
}
