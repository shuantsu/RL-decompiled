/* class_142086a88::vf71 @ 0x141832330
 * name: class_142086a88::vf71 (vtable); C name class_142086a88__vf71
 * 34 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141832340 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142086a88 (slot 71, introduced)
 * vtable slots:
 *   slot 71 of 0x142086a88 vtable_142086a88 [code]
 * interface:
 *   signature: i64@rax class_142086a88__vf71(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142086a88; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x141832330 class_142086a88__vf71 (34 bytes)
// likely: the result (heuristic)
void *class_142086a88__vf71(struct class_142086a88 *this, void *a2)
{
    void *v1;

    v1 = (void *)this->f0x28_64;
    *(uint128_u *)a2 = *(uint128_u *)VCALL(v1, 13)(v1) /* likely */;
    return a2;
}
