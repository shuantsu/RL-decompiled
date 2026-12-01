/* class_141d26d38::vf0 @ 0x140a56280
 * name: class_141d26d38::vf0 (vtable); C name class_141d26d38__vf0
 * 127 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a5629a sub_140550b30
 *   0x140a562b4 sub_14054ace0
 *   0x140a562e4 (indirect)
 * tail calls:
 *   sub_14083cee0
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d26d38 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x141d26d38 vtable_141d26d38 [code]
 * interface:
 *   signature: void class_141d26d38__vf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d26d38; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64 */

// 0x140a56280 class_141d26d38__vf0 (127 bytes)
// likely: that there is no result (heuristic)
void class_141d26d38__vf0(struct class_141d26d38 *this)
{
    bool v1;

    if ((uint32_t)sub_140550b30() == 0) {
        VCALL(&this->f0x20_64, 7)((void *)this + 32) /* likely */;
        VCALL(&this->f0x18_64, 0)((void *)this + 24) /* likely */; return;
    }
    v1 = this == NULL;
    sub_14054ace0(v1 ? 0 : (uint64_t)&this->f0x20_64);
    sub_14083cee0(v1 ? 0 : (uint64_t)&this->f0x18_64, 0); return;
}
