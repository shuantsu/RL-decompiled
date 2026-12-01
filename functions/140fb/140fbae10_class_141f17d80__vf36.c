/* class_141f17d80::vf36 @ 0x140fbae10
 * name: class_141f17d80::vf36 (vtable); C name class_141f17d80__vf36
 * 51 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbae1b sub_141002ba0
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f17d80 (slot 36, overrides sub_141002ac0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 36 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 36 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: void class_141f17d80__vf36(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0x78_64 */

// 0x140fbae10 class_141f17d80__vf36 (51 bytes)
// likely: that there is no result (heuristic)
void class_141f17d80__vf36(struct class_141f17d80 *this)
{
    void *v1;

    sub_141002ba0(this, 1);
    v1 = (void *)this->f0x78_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 36)(v1, 1) /* likely */; return;
}
