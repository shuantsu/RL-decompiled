/* class_141c7ff30::vf111 @ 0x14071fa30
 * name: class_141c7ff30::vf111 (vtable); C name class_141c7ff30__vf111
 * 78 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071fa41 class_141b7eaa0::vf111
 *   0x14071fa6d (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c7ff30 (slot 111, overrides class_141b7eaa0::vf111) [likely]
 * vtable slots:
 *   slot 111 of 0x141c7ff30 vtable_141c7ff30 [code]
 * interface:
 *   signature: void class_141c7ff30__vf111(i64 a0@rcx, v128 a1@xmm1 (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759e31, through class_141b7eaa0::vf111
 */
struct class_141c7ff30; /* likely: a class, its layout is in types.h; fields used here: f0xcb_8, f0x268_64, f0x270_8 */

// 0x14071fa30 class_141c7ff30__vf111 (78 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_141c7ff30__vf111(struct class_141c7ff30 *this, uint128_t a2)
{
    void *v1;

    class_141b7eaa0__vf111((struct class_141b7eaa0 *)this);
    if (this->f0xcb_8 <= 2 && (this->f0x270_8 & 1) != 0) {
        v1 = (void *)this->f0x268_64;
        if (v1 != NULL) {
            VCALL(v1, 106)(v1, a2, 0) /* likely */;
        }
    }
    return;
}
