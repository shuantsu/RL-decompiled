/* class_141a8c1a8::vf108 @ 0x1403cf500
 * name: class_141a8c1a8::vf108 (vtable); C name class_141a8c1a8__vf108
 * 43 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403cf50c (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a8c1a8 (slot 108, overrides class_141a8bc00::vf108) [likely]
 * vtable slots:
 *   slot 108 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 * interface:
 *   signature: i32@rax class_141a8c1a8__vf108(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8c1a8; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x74_32 */

// 0x1403cf500 class_141a8c1a8__vf108 (43 bytes)
// likely: the result (heuristic)
int32_t class_141a8c1a8__vf108(struct class_141a8c1a8 *this)
{
    if ((uint32_t)this->vt->vf81(this) /* likely */ == 0) {
        return this->f0x74_32 * this->f0x70_32;
    }
    return 0;
}
