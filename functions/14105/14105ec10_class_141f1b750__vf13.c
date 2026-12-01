/* class_141f1b750::vf13 @ 0x14105ec10
 * name: class_141f1b750::vf13 (vtable); C name class_141f1b750__vf13
 * 51 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105ec2f (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fea0 g_14238fea0 arg
 * class: class_141f1b750 (slot 13, overrides _purecall) [likely]
 * vtable slots:
 *   slot 13 of 0x141f1b750 vtable_141f1b750 [code]
 * interface:
 *   signature: void class_141f1b750__vf13(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1b750::vf12 at 0x14105ece0, through class_141f1b750::vf13 (vf13__purecall)
 */
struct class_141f1b750; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64 */

// 0x14105ec10 class_141f1b750__vf13 (51 bytes)
// likely: that there is no result (heuristic)
void class_141f1b750__vf13(struct class_141f1b750 *this)
{
    void *v1;

    v1 = (void *)this->f0xe0_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1, &g_14238fea0) /* likely */;
        this->f0xe0_64 = 0;
    }
    return;
}
