/* class_141b90638::vf18 @ 0x1404566b0
 * name: class_141b90638::vf18 (vtable); C name class_141b90638__vf18
 * 54 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404566cb (indirect)
 * tail calls:
 *   class_141b8e7e0::vf18
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b90638 (slot 18, overrides class_141b8e7e0::vf18) [likely]
 * vtable slots:
 *   slot 18 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: void class_141b90638__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90638; /* likely: a class, its layout is in types.h */

struct s_1404e9300_1; /* likely: accessed elsewhere (types.h) */

// 0x1404566b0 class_141b90638__vf18 (54 bytes)
// likely: that there is no result (heuristic)
void class_141b90638__vf18(struct class_141b90638 *this, struct s_1404e9300_1 *a2)
{
    this->vt->vf102(this, 11, 0) /* likely */;
    class_141b8e7e0__vf18((struct class_141b8e7e0 *)this, a2); return;
}
