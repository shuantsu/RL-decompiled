/* class_141bd75b8::vf5 @ 0x1405060f0
 * name: class_141bd75b8::vf5 (vtable); C name class_141bd75b8__vf5
 * 70 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140506100 (indirect)
 *   0x14050610e (indirect)
 *   0x14050611c (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd75b8 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141bd75b8 vtable_141bd75b8 [code]
 * interface:
 *   signature: i32@rax class_141bd75b8__vf5(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd75b8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64 */

// 0x1405060f0 class_141bd75b8__vf5 (70 bytes)
// likely: the result (heuristic)
int32_t class_141bd75b8__vf5(struct class_141bd75b8 *this)
{
    void *v1, *v2, *v3;

    v1 = (void *)this->f0x10_64;
    if ((uint32_t)VCALL(v1, 5)(v1) /* likely */ != 0) {
        v2 = (void *)this->f0x18_64;
        if ((uint32_t)VCALL(v2, 5)(v2) /* likely */ != 0) {
            v3 = (void *)this->f0x20_64;
            if ((uint32_t)VCALL(v3, 5)(v3) /* likely */ != 0) {
                return 1;
            }
        }
    }
    return 0;
}
