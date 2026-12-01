/* class_141dff7e8::vf12 @ 0x140ce7910
 * name: class_141dff7e8::vf12 (vtable); C name class_141dff7e8__vf12
 * 74 bytes, 4 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce7929 sub_14135e0c0
 *   0x140ce793b (indirect)
 *   0x140ce7947 sub_14135e760
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dff7e8 (slot 12, overrides _purecall) [likely]
 * vtable slots:
 *   slot 12 of 0x141dff7e8 vtable_141dff7e8 [code]
 * interface:
 *   signature: i32@rax class_141dff7e8__vf12(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dff7e8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

// 0x140ce7910 class_141dff7e8__vf12 (74 bytes)
// likely: the result (heuristic)
int32_t class_141dff7e8__vf12(struct class_141dff7e8 *this)
{
    void *v1, *v2;
    uint32_t v3;

    v1 = (void *)this + 80;
    sub_14135e0c0(v1);
    v2 = (void *)this->f0x40_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (uint32_t)VCALL(v2, 2)(v2) /* likely */;
    }
    sub_14135e760(v1);
    return v3;
}
