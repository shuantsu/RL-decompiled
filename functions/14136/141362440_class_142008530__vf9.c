/* class_142008530::vf9 @ 0x141362440
 * name: class_142008530::vf9 (vtable); C name class_142008530__vf9
 * 42 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136244c (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142008530 (slot 9, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 9 of 0x141dff640 vtable_141dff640 [code]
 *   slot 9 of 0x142008530 vtable_142008530 [code]
 * interface:
 *   signature: void class_142008530__vf9(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008530; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

// 0x141362440 class_142008530__vf9 (42 bytes)
// likely: that there is no result (heuristic)
void class_142008530__vf9(struct class_142008530 *this)
{
    void *v1;

    this->vt->vf8(this) /* likely */;
    v1 = (void *)this->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 1)(v1) /* likely */; return;
}
