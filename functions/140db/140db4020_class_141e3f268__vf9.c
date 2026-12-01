/* class_141e3f268::vf9 @ 0x140db4020
 * name: class_141e3f268::vf9 (vtable); C name class_141e3f268__vf9
 * 24 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db402c (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e3f268 (slot 9, overrides _purecall) [likely]
 * vtable slots:
 *   slot 9 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: i64@rax class_141e3f268__vf9(i64 a0@rcx, i64 a1@rdx)  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h */

// 0x140db4020 class_141e3f268__vf9 (24 bytes)
// likely: the result (heuristic)
uint64_t class_141e3f268__vf9(struct class_141e3f268 *this, uint64_t a2)
{
    uint64_t r8; // = r8 at entry

    this->vt->vf10__purecall(this, a2, r8) /* likely */;
    return a2;
}
