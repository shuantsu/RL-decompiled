/* class_141a625c8::vf2 @ 0x1402be7a0
 * name: class_141a625c8::vf2 (vtable); C name class_141a625c8__vf2
 * 205 bytes, 1 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402be806 (indirect)
 *   0x1402be837 (indirect)
 *   0x1402be849 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a625c8 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141a625c8 vtable_141a625c8 [code]
 * interface:
 *   signature: void class_141a625c8__vf2(i64 a0@rcx, i64 a1@rdx (likely), i32 a2@r8 (likely), i64 a3@r9 (likely), i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a625c8; /* likely: a class, its layout is in types.h */

// 0x1402be7a0 class_141a625c8__vf2 (205 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_141a625c8__vf2(struct class_141a625c8 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5, v6;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    this->vt->vf10(this, a2, a3, a4, v1, v2, v3, v4, v5) /* likely */;
    v6 = (uint32_t)a3;
    this->vt->vf11(this, a2, v6, a4, v1, v2, v3, v4, v5) /* likely */;
    this->vt->vf8(this, a2, v6, v4) /* likely */;
    return;
}
