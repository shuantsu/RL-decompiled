/* class_141cb6f60::vf82 @ 0x14086f140
 * name: class_141cb6f60::vf82 (vtable); C name class_141cb6f60__vf82
 * 56 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086f161 (indirect)
 * tail calls:
 *   class_141b84018::vf82
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cb6f60 (slot 82, overrides class_141b84018::vf82; also inherited by 5 classes) [likely]
 * vtable slots:
 *   slot 82 of 0x141cb6f60 vtable_141cb6f60 [code]
 *   slot 82 of 0x141cb7258 vtable_141cb7258 [code]
 *   slot 82 of 0x141cb7550 vtable_141cb7550 [code]
 *   slot 82 of 0x141cb7848 vtable_141cb7848 [code]
 *   slot 82 of 0x141cb7b48 vtable_141cb7b48 [code]
 *   slot 82 of 0x141cb7e40 vtable_141cb7e40 [code]
 * interface:
 *   signature: void class_141cb6f60__vf82(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb6f60; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

// 0x14086f140 class_141cb6f60__vf82 (56 bytes)
// likely: that there is no result (heuristic)
void class_141cb6f60__vf82(struct class_141cb6f60 *this)
{
    void *v1;

    v1 = (void *)this->f0x88_64;
    if (v1 != NULL) {
        VCALL(v1, 10)(v1, this) /* likely */;
    }
    class_141b84018__vf82((struct class_141b84018 *)this); return;
}
