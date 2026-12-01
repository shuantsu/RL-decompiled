/* class_141d8c8d0::vf1 @ 0x140c17c90
 * name: class_141d8c8d0::vf1 (vtable); C name class_141d8c8d0__vf1
 * 41 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c17c99 sub_140c17d60
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d8c8d0 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141d8c8d0 vtable_141d8c8d0 [code]
 * interface:
 *   signature: void class_141d8c8d0__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c8d0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

// 0x140c17c90 class_141d8c8d0__vf1 (41 bytes)
// likely: that there is no result (heuristic)
void class_141d8c8d0__vf1(struct class_141d8c8d0 *this)
{
    void *v1;

    sub_140c17d60(this);
    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 2)(v1) /* likely */; return;
}
