/* class_141d61468::vf8 @ 0x140b9a4d0
 * name: class_141d61468::vf8 (vtable); C name class_141d61468__vf8
 * 116 bytes, 11 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9a4d9 class_141b842f8::vf8
 *   0x140b9a4ed (indirect)
 *   0x140b9a4ff (indirect)
 *   0x140b9a511 (indirect)
 *   0x140b9a523 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d61468 (slot 8, overrides class_141b842f8::vf8) [likely]
 * vtable slots:
 *   slot 8 of 0x141d61468 vtable_141d61468 [code]
 * interface:
 *   signature: void class_141d61468__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d61468; /* likely: a class, its layout is in types.h; fields used here: f0x2c0_64, f0x2c8_64, f0x2d0_64, f0x2d8_64, f0x2e0_64 */

// 0x140b9a4d0 class_141d61468__vf8 (116 bytes)
// likely: that there is no result (heuristic)
void class_141d61468__vf8(struct class_141d61468 *this)
{
    void *v1, *v2, *v3, *v4, *v5;

    class_141b842f8__vf8((struct class_141b842f8 *)this);
    v1 = (void *)this->f0x2c0_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1) /* likely */;
    }
    v2 = (void *)this->f0x2c8_64;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2) /* likely */;
    }
    v3 = (void *)this->f0x2d0_64;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3) /* likely */;
    }
    v4 = (void *)this->f0x2d8_64;
    if (v4 != NULL) {
        VCALL(v4, 4)(v4) /* likely */;
    }
    v5 = (void *)this->f0x2e0_64;
    if (v5 == NULL) {
        return;
    }
    VCALL(v5, 4)(v5) /* likely */; return;
}
