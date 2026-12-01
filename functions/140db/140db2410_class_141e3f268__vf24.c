/* class_141e3f268::vf24 @ 0x140db2410
 * name: class_141e3f268::vf24 (vtable); C name class_141e3f268__vf24
 * 63 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db2443 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e3f268 (slot 24, overrides _purecall) [likely]
 * vtable slots:
 *   slot 24 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: i64@rax class_141e3f268__vf24(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely), i32 a4@stack+0x28, i64 a5@stack+0x30 (unused), i64 a6@stack+0x38)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h */

// 0x140db2410 class_141e3f268__vf24 (63 bytes)
// likely: the result; parameter a3, a4 (heuristic)
uint64_t class_141e3f268__vf24(struct class_141e3f268 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1;

    v1 = a5;
    *(uint32_u *)a7 = 1;
    this->vt->vf23__purecall(this, a2, a3, a4, 0, v1) /* likely */;
    return a2;
}
