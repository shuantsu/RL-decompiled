/* class_14200c410::vf13 @ 0x141376b10
 * name: class_14200c410::vf13 (vtable); C name class_14200c410__vf13
 * 30 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141376b19 sub_141376b30
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200c410 (slot 13, overrides sub_1413643b0) [likely]
 * vtable slots:
 *   slot 13 of 0x14200c410 vtable_14200c410 [code]
 * interface:
 *   signature: void class_14200c410__vf13(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c410; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x141376b10 class_14200c410__vf13 (30 bytes)
// likely: that there is no result (heuristic)
void class_14200c410__vf13(struct class_14200c410 *this)
{
    void *v1;

    sub_141376b30(this);
    v1 = (void *)this->f0x10_64;
    VCALL(v1, 13)(v1) /* likely */; return;
}
