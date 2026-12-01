/* class_142025148::vf4 @ 0x14163e420
 * name: class_142025148::vf4 (vtable); C name class_142025148__vf4
 * 31 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163e433 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142025148 (slot 4, overrides _purecall; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 4 of 0x142025148 vtable_142025148 [code]
 *   slot 4 of 0x142027c40 vtable_142027c40 [code]
 *   slot 4 of 0x142027e90 vtable_142027e90 [code]
 *   slot 4 of 0x142028088 vtable_142028088 [code]
 *   slot 4 of 0x142028518 vtable_142028518 [code]
 *   slot 4 of 0x142028648 vtable_142028648 [code]
 *   slot 4 of 0x142028778 vtable_142028778 [code]
 *   slot 4 of 0x1420288a8 vtable_1420288a8 [code]
 *   slot 4 of 0x1420289d8 vtable_1420289d8 [code]
 *   slot 4 of 0x14202a460 vtable_14202a460 [code]
 *   slot 4 of 0x142055f58 vtable_142055f58 [code]
 * interface:
 *   signature: i64@rax class_142025148__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142025148; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct class_142051d18; /* likely: a class, its layout is in types.h */

// 0x14163e420 class_142025148__vf4 (31 bytes)
// likely: the result (heuristic)
uint64_t class_142025148__vf4(struct class_142025148 *this, uint64_t a2)
{
    struct class_142051d18 *v1;

    v1 = (struct class_142051d18 *)this->f0xc8_64;
    v1->vt->vf4__purecall(v1) /* likely */;
    return a2;
}
