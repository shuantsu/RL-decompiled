/* class_142052058::vf1 @ 0x141628b70
 * name: class_142052058::vf1 (vtable); C name class_142052058__vf1
 * 73 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141628b8f (indirect)
 *   0x141628ba1 sub_1414567c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142052058 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x142052058 vtable_142052058 [code]
 * interface:
 *   signature: i64@rax class_142052058__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142052058; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_1414567c0_2; /* likely: accessed elsewhere (types.h) */

struct s_1414567c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414567c0_3; /* likely: accessed elsewhere (types.h) */

// 0x141628b70 class_142052058__vf1 (73 bytes)
// likely: the result (heuristic)
void *class_142052058__vf1(struct class_142052058 *this, void *a2, struct s_1414567c0_2 *a3)
{
    struct s_1414567c0_0 *v1;

    v1 = (struct s_1414567c0_0 *)this->f0xc8_64;
    sub_1414567c0(v1, a2, a3, this->vt->vf67(this) /* likely */);
    return a2;
}
