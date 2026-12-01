/* class_14201b9f0::vf1 @ 0x1414ee260
 * name: class_14201b9f0::vf1 (vtable); C name class_14201b9f0__vf1
 * 79 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ee282 (indirect)
 *   0x1414ee296 (indirect)
 *   0x1414ee29d sub_1413b8890
 * tail calls:
 *   class_14201a758::vf1
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201b9f0 (slot 1, overrides class_14201b8d8::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x14201b9f0 vtable_14201b9f0 [code]
 * interface:
 *   signature: void class_14201b9f0__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201b9f0; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64 */

// 0x1414ee260 class_14201b9f0__vf1 (79 bytes)
// likely: that there is no result (heuristic)
void class_14201b9f0__vf1(struct class_14201b9f0 *this)
{
    void *v1, *v2, *v3;

    v1 = (void *)this->f0xa8_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, *(uint64_u *)v1) /* likely */;
        v3 = *(ptr_u *)&g_14251f348;
        VCALL(v3, 12)(v3, this->f0xa8_64) /* likely */;
    }
    sub_1413b8890((void *)this + 104);
    class_14201a758__vf1((struct class_14201a758 *)this); return;
}
