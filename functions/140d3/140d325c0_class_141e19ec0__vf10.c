/* class_141e19ec0::vf10 @ 0x140d325c0
 * name: class_141e19ec0::vf10 (vtable); C name class_141e19ec0__vf10
 * 33 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d325cb (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e19ec0 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x141e19ec0 vtable_141e19ec0 [code]
 * interface:
 *   signature: i8@rax class_141e19ec0__vf10(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e19ec0; /* likely: a class, its layout is in types.h */

// 0x140d325c0 class_141e19ec0__vf10 (33 bytes)
// likely: the result (heuristic)
int8_t class_141e19ec0__vf10(struct class_141e19ec0 *this, uint32_t a2)
{
    bool v1;

    v1 = ((a2 << 1) & (uint32_t)this->vt->vf12__purecall(this) /* likely */) != 0;
    return v1;
}
