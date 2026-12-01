/* class_14201cf28::vf1 @ 0x1414ee8b0
 * name: class_14201cf28::vf1 (vtable); C name class_14201cf28__vf1
 * 49 bytes, 4 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ee8d1 (indirect)
 * tail calls:
 *   class_14201a758::vf1
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201cf28 (slot 1, overrides class_14201a758::vf1; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 1 of 0x14201b668 vtable_14201b668 [code]
 *   slot 1 of 0x14201c5f8 vtable_14201c5f8 [code]
 *   slot 1 of 0x14201cf28 vtable_14201cf28 [code]
 * interface:
 *   signature: void class_14201cf28__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201cf28; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

// 0x1414ee8b0 class_14201cf28__vf1 (49 bytes)
// likely: that there is no result (heuristic)
void class_14201cf28__vf1(struct class_14201cf28 *this)
{
    void *v1, *v3;
    uint32_t v2;

    v1 = (void *)this->f0x68_64;
    if (v1 != NULL) {
        v2 = *(uint32_u *)v1;
        *(uint32_u *)v1 = v2 - 1;
        if (v2 == 1) {
            v3 = *(ptr_u *)&g_14251f348;
            VCALL(v3, 12)(v3, v1) /* likely */;
        }
    }
    class_14201a758__vf1((struct class_14201a758 *)this); return;
}
