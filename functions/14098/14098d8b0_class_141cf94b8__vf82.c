/* class_141cf94b8::vf82 @ 0x14098d8b0
 * name: class_141cf94b8::vf82 (vtable); C name class_141cf94b8__vf82
 * 142 bytes, 9 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14098d8c9 sub_14099cfe0
 *   0x14098d8de sub_14096d9f0
 *   0x14098d902 (indirect)
 *   0x14098d912 (indirect)
 * tail calls:
 *   class_141b84018::vf82
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cf94b8 (slot 82, overrides class_141b84018::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141cf94b8 vtable_141cf94b8 [code]
 * interface:
 *   signature: void class_141cf94b8__vf82(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cf94b8; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xb0_32, f0xb8_64, f0xc0_64 */

// 0x14098d8b0 class_141cf94b8__vf82 (142 bytes)
// likely: that there is no result (heuristic)
void class_141cf94b8__vf82(struct class_141cf94b8 *this)
{
    uint64_t v1;
    void *v2;

    if (this->f0xa0_64 != 0) {
        sub_14099cfe0(this);
    }
    if (this->f0xb8_64 == 0) {
        class_141b84018__vf82((struct class_141b84018 *)this); return;
    }
    v1 = sub_14096d9f0(this->f0xb0_32);
    if (v1 != 0) {
        v2 = *(ptr_u *)v1;
        if (v2 != NULL) {
            VCALL(v2, 10)(v2, this->f0xb8_64) /* likely */;
            VCALL(v2, 8)(v2, this->f0xc0_64) /* likely */;
        }
    }
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    class_141b84018__vf82((struct class_141b84018 *)this); return;
}
