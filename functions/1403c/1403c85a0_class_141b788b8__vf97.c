/* class_141b788b8::vf97 @ 0x1403c85a0
 * name: class_141b788b8::vf97 (vtable); C name class_141b788b8__vf97
 * 46 bytes, 4 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c85b1 (indirect)
 * tail calls:
 *   sub_14030ad50
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b788b8 (slot 97, overrides class_141a8bc00::vf97) [likely]
 * vtable slots:
 *   slot 97 of 0x141b788b8 vtable_141b788b8 [code]
 * interface:
 *   signature: void class_141b788b8__vf97(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14030ad50_0; /* likely: accessed elsewhere (types.h) */

struct class_141b788b8; /* likely: a class, its layout is in types.h */

// 0x1403c85a0 class_141b788b8__vf97 (46 bytes)
// likely: that there is no result (heuristic)
void class_141b788b8__vf97(struct class_141b788b8 *this, struct s_14030ad50_0 *a2, int8_t a3)
{
    if (a3 <= -1) {
        if ((uint32_t)this->vt->vf100(this) /* likely */ == 0) {
            return;
        }
    }
    sub_14030ad50(a2); return;
}
