/* class_141ee9310::vf82 @ 0x140ee7800
 * name: class_141ee9310::vf82 (vtable); C name class_141ee9310__vf82
 * 114 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee780f class_141b842f8::vf82
 *   0x140ee783f sub_1403a9c70
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425169a8 g_1425169a8 read 8
 * class: class_141ee9310 (slot 82, overrides class_141b842f8::vf82; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 82 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 82 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 82 of 0x141ee9f10 vtable_141ee9f10 [code]
 * interface:
 *   signature: void class_141ee9310__vf82(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee9310; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x300_32 */

// 0x140ee7800 class_141ee9310__vf82 (114 bytes)
// likely: that there is no result (heuristic)
void class_141ee9310__vf82(struct class_141ee9310 *this, uint64_t a2)
{
    uint64_t v1;

    class_141b842f8__vf82((struct class_141b842f8 *)this, a2);
    if ((uint32_t)a2 != 0) {
        this->f0x300_32 = this->f0x300_32 | 1;
    } else if ((this->f0x10_64 & 0x200000000) == 0) {
        v1 = (uint64_t)this->vt->vf67;
        ((fn_t)v1)(this, sub_1403a9c70(this, *(uint64_u *)&g_1425169a8, 0), 0, 0) /* likely */; return;
    }
    return;
}
