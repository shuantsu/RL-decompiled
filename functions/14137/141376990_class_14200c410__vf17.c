/* class_14200c410::vf17 @ 0x141376990
 * name: class_14200c410::vf17 (vtable); C name class_14200c410__vf17
 * 46 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137699f sub_141376b30
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200c410 (slot 17, overrides sub_1413769c0) [likely]
 * vtable slots:
 *   slot 17 of 0x14200c410 vtable_14200c410 [code]
 * interface:
 *   signature: void class_14200c410__vf17(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c410; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x141376990 class_14200c410__vf17 (46 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_14200c410__vf17(struct class_14200c410 *this, uint32_t a2)
{
    void *v1;

    sub_141376b30(this);
    v1 = (void *)this->f0x10_64;
    VCALL(v1, 17)(v1, a2) /* likely */; return;
}
