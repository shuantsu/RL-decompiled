/* class_141d39b60::vf12 @ 0x140aea470
 * name: class_141d39b60::vf12 (vtable); C name class_141d39b60__vf12
 * 85 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aea49a (indirect)
 *   0x140aea4b4 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d39b60 (slot 12, overrides class_141d30380::vf12) [likely]
 * vtable slots:
 *   slot 12 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: void class_141d39b60__vf12(i64 a0@rcx, v128 a1@xmm1 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm2); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d30380::vf7 at 0x140acd5b1, through class_141d30380::vf12
 * virtual caller (likely): class_141d39798::vf7 at 0x140aea3b2, through class_141d39798::vf12
 */
struct class_141d39b60; /* likely: a class, its layout is in types.h; fields used here: f0x28_32, f0x218_64 */

// 0x140aea470 class_141d39b60__vf12 (85 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_141d39b60__vf12(struct class_141d39b60 *this, uint128_t a2)
{
    void *v1, *v2;

    v1 = (void *)this->f0x218_64;
    if (v1 != NULL) {
        VCALL(v1, 79)(v1, this, this->f0x28_32) /* likely */;
        v2 = (void *)this->f0x218_64;
        VCALL(v2, 110)(v2, this, this->f0x28_32, a2) /* likely */;
    }
    return;
}
