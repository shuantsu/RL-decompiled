/* class_141f21100::vf14 @ 0x1410869d0
 * name: class_141f21100::vf14 (vtable); C name class_141f21100__vf14
 * 45 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410869e5 (indirect)
 * tail calls:
 *   class_141f20fe0::vf14
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f21100 (slot 14, overrides class_141f20fe0::vf14) [likely]
 * vtable slots:
 *   slot 14 of 0x141f21100 vtable_141f21100 [code]
 * interface:
 *   signature: void class_141f21100__vf14(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1d9b0::vf11 at 0x141049921, through class_141f1d9b0::vf14 (vf14__purecall)
 */
struct class_141f21100; /* likely: a class, its layout is in types.h; fields used here: f0x58_64 */

// 0x1410869d0 class_141f21100__vf14 (45 bytes)
// likely: that there is no result (heuristic)
void class_141f21100__vf14(struct class_141f21100 *this)
{
    void *v1;

    v1 = (void *)this->f0x58_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1) /* likely */;
        this->f0x58_64 = 0;
    }
    class_141f20fe0__vf14((struct class_141f20fe0 *)this); return;
}
