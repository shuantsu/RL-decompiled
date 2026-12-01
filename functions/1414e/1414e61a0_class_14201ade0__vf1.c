/* class_14201ade0::vf1 @ 0x1414e61a0
 * name: class_14201ade0::vf1 (vtable); C name class_14201ade0__vf1
 * 70 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e61bc (indirect)
 *   0x1414e61ce sub_1414567c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201ade0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x14201ade0 vtable_14201ade0 [code]
 * interface:
 *   signature: i64@rax class_14201ade0__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201ade0; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct s_1414567c0_2; /* likely: accessed elsewhere (types.h) */

struct s_1414567c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414567c0_3; /* likely: accessed elsewhere (types.h) */

// 0x1414e61a0 class_14201ade0__vf1 (70 bytes)
// likely: the result (heuristic)
void *class_14201ade0__vf1(struct class_14201ade0 *this, void *a2, struct s_1414567c0_2 *a3)
{
    struct s_1414567c0_0 *v1;

    v1 = (struct s_1414567c0_0 *)this->f0x70_64;
    sub_1414567c0(v1, a2, a3, this->vt->vf67(this) /* likely */);
    return a2;
}
