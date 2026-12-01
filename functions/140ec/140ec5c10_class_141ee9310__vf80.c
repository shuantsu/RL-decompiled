/* class_141ee9310::vf80 @ 0x140ec5c10
 * name: class_141ee9310::vf80 (vtable); C name class_141ee9310__vf80
 * 100 bytes, 4 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ec5c19 class_141b852b0::vf80
 *   0x140ec5c44 sub_1403a9c70
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517450 g_142517450 read 8
 * class: class_141ee9310 (slot 80, overrides class_141b852b0::vf80; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 80 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 80 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 80 of 0x141ee9f10 vtable_141ee9f10 [code]
 * interface:
 *   signature: void class_141ee9310__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee9310; /* likely: a class, its layout is in types.h; fields used here: f0x300_32 */

// 0x140ec5c10 class_141ee9310__vf80 (100 bytes)
// likely: that there is no result (heuristic)
void class_141ee9310__vf80(struct class_141ee9310 *this)
{
    uint32_t v1;
    uint64_t v2;

    class_141b852b0__vf80((struct class_141b852b0 *)this);
    v1 = this->f0x300_32;
    if (((uint8_t)v1 & 1) != 0) {
        this->f0x300_32 = v1 & 0xfffffffe;
        return;
    }
    v2 = (uint64_t)this->vt->vf67;
    ((fn_t)v2)(this, sub_1403a9c70(this, *(uint64_u *)&g_142517450, 0), 0, 0) /* likely */; return;
}
