/* class_142086a88::vf57 @ 0x141831730
 * name: class_142086a88::vf57 (vtable); C name class_142086a88__vf57
 * 37 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14183173f (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142086a88 (slot 57, introduced)
 * vtable slots:
 *   slot 57 of 0x142086a88 vtable_142086a88 [code]
 * interface:
 *   signature: i8@rax class_142086a88__vf57(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142086a88; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x141831730 class_142086a88__vf57 (37 bytes)
// likely: the result (heuristic)
int8_t class_142086a88__vf57(struct class_142086a88 *this, uint32_t a2)
{
    void *v1;
    bool v2;

    v1 = (void *)this->f0x28_64;
    v2 = (a2 & (uint32_t)VCALL(v1, 67)(v1) /* likely */) != 0;
    return v2;
}
