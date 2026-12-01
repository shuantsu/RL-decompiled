/* class_1420159c0::vf62 @ 0x141469940
 * name: class_1420159c0::vf62 (vtable); C name class_1420159c0__vf62
 * 56 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141469957 sub_141492790
 *   0x141469965 sub_141360210
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420159c0 (slot 62, overrides sub_1402abc70) [likely]
 * vtable slots:
 *   slot 62 of 0x1420159c0 vtable_1420159c0 [code]
 * interface:
 *   signature: i64@rax class_1420159c0__vf62(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420107d0::vf48 at 0x1413cbc0c, through class_1420107d0::vf62
 * virtual caller (likely): class_1420107d0::vf46 at 0x1413cc7cc, through class_1420107d0::vf62
 * virtual caller (likely): class_1420107d0::vf47 at 0x1413ce2a0, through class_1420107d0::vf62
 * virtual caller (likely): class_1420107d0::vf45 at 0x1413cfee7, through class_1420107d0::vf62
 * virtual caller (likely): class_142010d80::vf94 at 0x1413d2128, through class_142010d80::vf62
 * virtual caller (likely): class_1420159c0::vf91 at 0x14146be84, through class_1420159c0::vf62
 */
struct class_1420159c0; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64 */

struct s_141492790_0; /* likely: accessed elsewhere (types.h) */

// 0x141469940 class_1420159c0__vf62 (56 bytes)
// likely: the result (heuristic)
void *class_1420159c0__vf62(struct class_1420159c0 *this, void *a2, void *a3)
{
    sub_141360210(a3, a2, sub_141492790(this->f0xe0_64));
    return a2;
}
