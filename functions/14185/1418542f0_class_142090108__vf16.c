/* class_142090108::vf16 @ 0x1418542f0
 * name: class_142090108::vf16 (vtable); C name class_142090108__vf16
 * 28 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141854300 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142090108 (slot 16, introduced)
 * vtable slots:
 *   slot 16 of 0x142090108 vtable_142090108 [code]
 * interface:
 *   signature: i64@rax class_142090108__vf16(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142090108; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x1418542f0 class_142090108__vf16 (28 bytes)
// likely: the result (heuristic)
uint64_t class_142090108__vf16(struct class_142090108 *this, uint64_t a2)
{
    void *v1;

    v1 = (void *)this->f0x28_64;
    VCALL(v1, 14)(v1) /* likely */;
    return a2;
}
