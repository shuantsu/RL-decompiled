/* class_142038a28::vf22 @ 0x1415b0050
 * name: class_142038a28::vf22 (vtable); C name class_142038a28__vf22
 * 80 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b0065 class_142036b00::vf22
 *   0x1415b0075 sub_141622590
 *   0x1415b0088 sub_141622590
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142038a28 (slot 22, overrides class_142036b00::vf22) [likely]
 * vtable slots:
 *   slot 22 of 0x142038a28 vtable_142038a28 [code]
 * interface:
 *   signature: i64@rax class_142038a28__vf22(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142038a28; /* likely: a class, its layout is in types.h */

// 0x1415b0050 class_142038a28__vf22 (80 bytes)
// likely: the result (heuristic)
void *class_142038a28__vf22(struct class_142038a28 *this, void *a2)
{
    void *v1;

    class_142036b00__vf22((struct class_142036b00 *)this, a2);
    v1 = *(ptr_u *)a2;
    sub_141622590(v1 + 96, (void *)this + 96);
    sub_141622590(v1 + 128, (void *)this + 128);
    return a2;
}
