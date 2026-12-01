/* class_141e7a3a0::vf85 @ 0x140e51dc0
 * name: class_141e7a3a0::vf85 (vtable); C name class_141e7a3a0__vf85
 * 50 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e51ddd (indirect)
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e7a3a0 (slot 85, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 85 of 0x141e7a3a0 vtable_141e7a3a0 [code]
 *   slot 85 of 0x141e7a6d0 vtable_141e7a6d0 [code]
 * interface:
 *   signature: void class_141e7a3a0__vf85(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e7a3a0::vf84 at 0x140e52454, through class_141e7a3a0::vf85
 */
struct class_141e7a3a0; /* likely: a class, its layout is in types.h */

// 0x140e51dc0 class_141e7a3a0__vf85 (50 bytes)
// likely: that there is no result (heuristic)
void class_141e7a3a0__vf85(struct class_141e7a3a0 *this)
{
    do {
    } while ((uint32_t)this->vt->vf88(this, (void *)this + 136) /* likely */ != 0);
    return;
}
