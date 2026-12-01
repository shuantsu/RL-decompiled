/* class_141f1b750::vf4 @ 0x14105edd0
 * name: class_141f1b750::vf4 (vtable); C name class_141f1b750__vf4
 * 62 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105edee (indirect)
 *   0x14105edf7 (indirect)
 * tail calls:
 *   class_141f1b588::vf4
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1b750 (slot 4, overrides class_141f1b588::vf4) [likely]
 * vtable slots:
 *   slot 4 of 0x141f1b750 vtable_141f1b750 [code]
 * interface:
 *   signature: void class_141f1b750__vf4(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b750; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64 */

// 0x14105edd0 class_141f1b750__vf4 (62 bytes)
// likely: that there is no result (heuristic)
void class_141f1b750__vf4(struct class_141f1b750 *this, uint32_t a2)
{
    void *v1;

    if (a2 != 2) {
        v1 = (void *)this->f0xe0_64;
        VCALL(v1, 2)(v1) /* likely */;
        this->vt->vf14__purecall(this) /* likely */;
    }
    class_141f1b588__vf4((struct class_141f1b588 *)this, a2); return;
}
