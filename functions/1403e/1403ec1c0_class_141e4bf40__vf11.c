/* class_141e4bf40::vf11 @ 0x1403ec1c0
 * name: class_141e4bf40::vf11 (vtable); C name class_141e4bf40__vf11
 * 39 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ec1d3 (indirect)
 *   0x1403ec1dc sub_1403eac40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e4bf40 (slot 11, overrides _purecall) [likely]
 * vtable slots:
 *   slot 11 of 0x141e4bf40 vtable_141e4bf40 [code]
 * interface:
 *   signature: void class_141e4bf40__vf11(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4bf40; /* likely: a class, its layout is in types.h */

// 0x1403ec1c0 class_141e4bf40__vf11 (39 bytes)
// likely: that there is no result (heuristic)
void class_141e4bf40__vf11(struct class_141e4bf40 *this, void *a2)
{
    if (a2 != NULL) {
        sub_1403eac40(this, VCALL(a2, 6)(a2) /* likely */);
    }
    return;
}
