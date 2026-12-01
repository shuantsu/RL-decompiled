/* class_141c4b9c0::vf39 @ 0x14063ce80
 * name: class_141c4b9c0::vf39 (vtable); C name class_141c4b9c0__vf39
 * 67 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14063ce91 (indirect)
 *   0x14063cea4 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c4b9c0 (slot 39, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 39 of 0x141c4b9c0 vtable_141c4b9c0 [code]
 *   slot 39 of 0x141c4ef18 vtable_141c4ef18 [code]
 *   slot 39 of 0x141e422a8 vtable_141e422a8 [code]
 * interface:
 *   signature: f32@xmm0 class_141c4b9c0__vf39(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b9c0; /* likely: a class, its layout is in types.h */

// 0x14063ce80 class_141c4b9c0__vf39 (67 bytes)
// likely: the result (heuristic)
float class_141c4b9c0__vf39(struct class_141c4b9c0 *this)
{
    float v1, v2;

    v1 = (float)(int64_t)(uint64_t)(uint32_t)this->vt->vf2__purecall(this) /* likely */;
    v2 = v1 / (float)(int64_t)(uint64_t)(uint32_t)this->vt->vf3__purecall(this) /* likely */;
    return v2;
}
