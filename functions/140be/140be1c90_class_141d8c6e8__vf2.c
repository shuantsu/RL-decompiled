/* class_141d8c6e8::vf2 @ 0x140be1c90
 * name: class_141d8c6e8::vf2 (vtable); C name class_141d8c6e8__vf2
 * 41 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140be1c99 sub_140c17d00
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d8c6e8 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141d8c6e8 vtable_141d8c6e8 [code]
 * interface:
 *   signature: void class_141d8c6e8__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c6e8; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

// 0x140be1c90 class_141d8c6e8__vf2 (41 bytes)
// likely: that there is no result (heuristic)
void class_141d8c6e8__vf2(struct class_141d8c6e8 *this)
{
    void *v1;

    sub_140c17d00(this);
    v1 = (void *)this->f0x38_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 2)(v1) /* likely */; return;
}
