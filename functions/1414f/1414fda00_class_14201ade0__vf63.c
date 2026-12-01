/* class_14201ade0::vf63 @ 0x1414fda00
 * name: class_14201ade0::vf63 (vtable); C name class_14201ade0__vf63
 * 106 bytes, 1 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414fda2b (indirect)
 *   0x1414fda3c (indirect)
 *   0x1414fda48 sub_141360210
 *   0x1414fda58 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_14201ade0 (slot 63, overrides sub_1402abc70) [likely]
 * vtable slots:
 *   slot 63 of 0x14201ade0 vtable_14201ade0 [code]
 * interface:
 *   signature: i64@rax class_14201ade0__vf63(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201ade0; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

// 0x1414fda00 class_14201ade0__vf63 (106 bytes)
// likely: the result (heuristic)
void *class_14201ade0__vf63(struct class_14201ade0 *this, void *a2, void *a3)
{
    void *v1, *v2;
    uint8_t local_38[16];

    v1 = (void *)this->f0x70_64;
    v2 = *(ptr_u *)v1;
    this->vt->vf17(this) /* likely */;
    sub_141360210(a3, a2, VTCALL(v2, 8)(v1, local_38) /* likely */);
    return a2;
}
