/* class_142088c48::vf46 @ 0x1418375e0
 * name: class_142088c48::vf46 (vtable); C name class_142088c48__vf46
 * 34 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418375f0 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142088c48 (slot 46, introduced)
 * vtable slots:
 *   slot 46 of 0x142088c48 vtable_142088c48 [code]
 * interface:
 *   signature: i64@rax class_142088c48__vf46(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142088c48; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x1418375e0 class_142088c48__vf46 (34 bytes)
// likely: the result (heuristic)
void *class_142088c48__vf46(struct class_142088c48 *this, void *a2)
{
    void *v1;

    v1 = (void *)this->f0x28_64;
    *(uint128_u *)a2 = *(uint128_u *)VCALL(v1, 13)(v1) /* likely */;
    return a2;
}
