/* class_141dff7e8::vf7 @ 0x140ce7c40
 * name: class_141dff7e8::vf7 (vtable); C name class_141dff7e8__vf7
 * 24 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce7c47 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141dff7e8 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x141dff7e8 vtable_141dff7e8 [code]
 * interface:
 *   signature: i8@rax class_141dff7e8__vf7(i64 a0@rcx)  [parameters likely, at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dff7e8; /* likely: a class, its layout is in types.h */

// 0x140ce7c40 class_141dff7e8__vf7 (24 bytes)
// likely: the result (heuristic)
int8_t class_141dff7e8__vf7(struct class_141dff7e8 *this)
{
    uint64_t rdx; // = rdx at entry
    bool v1;

    v1 = (uint32_t)this->vt->vf8__purecall(this, rdx) /* likely */ == 0;
    return v1;
}
