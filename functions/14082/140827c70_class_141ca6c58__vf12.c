/* class_141ca6c58::vf12 @ 0x140827c70
 * name: class_141ca6c58::vf12 (vtable); C name class_141ca6c58__vf12
 * 102 bytes, 6 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140827caf (indirect)
 *   0x140827cc6 (indirect)
 * tail calls:
 *   sub_1403aa140
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ca6c58 (slot 12, overrides sub_1403aa140; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 12 of 0x141ca6c58 vtable_141ca6c58 [code]
 *   slot 12 of 0x141e6a728 vtable_141e6a728 [code]
 *   slot 12 of 0x141ec4a88 vtable_141ec4a88 [code]
 * interface:
 *   signature: void class_141ca6c58__vf12(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct class_141ca6c58; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x40_64, f0xc0_64, f0x108_64 */

struct class_141d26d38; /* likely: a class, its layout is in types.h */

// 0x140827c70 class_141ca6c58__vf12 (102 bytes)
// likely: that there is no result (heuristic)
void class_141ca6c58__vf12(struct class_141ca6c58 *this)
{
    struct class_141ca6c58 *v1;
    uint64_t v2;
    struct class_141d26d38 *v3;

    if ((this->f0x10_32 >> 25) & 1) {
        VCALL(&this->f0xc0_64, 3)((void *)this + 192) /* likely */;
        sub_1403aa140(this); return;
    }
    v1 = this;
    do {
        v2 = v1->f0x10_32;
        if ((v2 & 0x600) != 0) {
            VCALL(&this->f0xc0_64, 3)((void *)this + 192) /* likely */;
            sub_1403aa140(this); return;
        }
        v1 = (struct class_141ca6c58 *)v1->f0x40_64;
    } while (v1 != NULL);
    v3 = (struct class_141d26d38 *)this->f0x108_64;
    v3->vt->vf0__purecall(v3, v2) /* likely */;
    this->f0x108_64 = 0;
    VCALL(&this->f0xc0_64, 3)((void *)this + 192) /* likely */;
    sub_1403aa140(this); return;
}
