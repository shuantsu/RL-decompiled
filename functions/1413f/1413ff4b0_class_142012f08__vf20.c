/* class_142012f08::vf20 @ 0x1413ff4b0
 * name: class_142012f08::vf20 (vtable); C name class_142012f08__vf20
 * 31 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ff4c0 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142012f08 (slot 20, overrides sub_141394a10) [likely]
 * vtable slots:
 *   slot 20 of 0x142012f08 vtable_142012f08 [code]
 * interface:
 *   signature: i64@rax class_142012f08__vf20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012f08; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

// 0x1413ff4b0 class_142012f08__vf20 (31 bytes)
// likely: the result (heuristic)
uint64_t class_142012f08__vf20(struct class_142012f08 *this, uint64_t a2)
{
    struct class_142012f08 *v1;

    v1 = (struct class_142012f08 *)this->f0x38_64;
    v1->vt->vf20(v1) /* likely */;
    return a2;
}
