/* class_141c07340::vf17 @ 0x140595fa0
 * name: class_141c07340::vf17 (vtable); C name class_141c07340__vf17
 * 83 bytes, 5 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140595fa9 sub_1403b2570
 *   0x140595fba sub_140553660
 *   0x140595fd3 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c07340 (slot 17, overrides sub_1403b2570; also inherited by 15 classes) [likely]
 * vtable slots:
 *   slot 17 of 0x141c07340 vtable_141c07340 [code]
 *   slot 17 of 0x141c076c0 vtable_141c076c0 [code]
 *   slot 17 of 0x141c079d0 vtable_141c079d0 [code]
 *   slot 17 of 0x141c07d28 vtable_141c07d28 [code]
 *   slot 17 of 0x141c08038 vtable_141c08038 [code]
 *   slot 17 of 0x141c08348 vtable_141c08348 [code]
 *   slot 17 of 0x141c08968 vtable_141c08968 [code]
 *   slot 17 of 0x141c08c78 vtable_141c08c78 [code]
 *   slot 17 of 0x141c08f88 vtable_141c08f88 [code]
 *   slot 17 of 0x141c1f050 vtable_141c1f050 [code]
 *   slot 17 of 0x141c94ce8 vtable_141c94ce8 [code]
 *   slot 17 of 0x141cd6df0 vtable_141cd6df0 [code]
 *   slot 17 of 0x141d5eb78 vtable_141d5eb78 [code]
 *   slot 17 of 0x141e62a90 vtable_141e62a90 [code]
 *   slot 17 of 0x141ebdd50 vtable_141ebdd50 [code]
 *   slot 17 of 0x141eea510 vtable_141eea510 [code]
 * interface:
 *   signature: void class_141c07340__vf17(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c07340; /* likely: a class, its layout is in types.h; fields used here: f0xe2_8, f0xe3_8, f0x118_64 */

// 0x140595fa0 class_141c07340__vf17 (83 bytes)
// likely: that there is no result (heuristic)
void class_141c07340__vf17(struct class_141c07340 *this)
{
    void *v1, *v2;

    sub_1403b2570(this);
    v1 = (void *)this->f0x118_64;
    if (v1 != NULL) {
        sub_140553660(v1);
        v2 = (void *)this->f0x118_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1) /* likely */;
        }
        this->f0x118_64 = 0;
    }
    this->f0xe3_8 = this->f0xe2_8;
    return;
}
