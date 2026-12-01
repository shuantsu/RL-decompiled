/* class_14205a480::vf10 @ 0x1416b2020
 * name: class_14205a480::vf10 (vtable); C name class_14205a480__vf10
 * 60 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b2035 (indirect)
 *   0x1416b204e sub_141374040
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142012570 "UNKNOWN"
 * class: class_14205a480 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x14205a480 vtable_14205a480 [code]
 * interface:
 *   signature: i64@rax class_14205a480__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205a480; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct class_14205c3f8; /* likely: a class, its layout is in types.h */

// 0x1416b2020 class_14205a480__vf10 (60 bytes)
// likely: the result (heuristic)
void *class_14205a480__vf10(struct class_14205a480 *this, void *a2)
{
    struct class_14205c3f8 *v1;

    v1 = (struct class_14205c3f8 *)this->f0x70_64;
    if (v1 == NULL) {
        sub_141374040(a2, "UNKNOWN");
        return a2;
    }
    v1->vt->vf28(v1) /* likely */;
    return a2;
}
