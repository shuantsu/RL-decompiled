/* class_141dfe808::vf99 @ 0x140ce0500
 * name: class_141dfe808::vf99 (vtable); C name class_141dfe808__vf99
 * 67 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce0509 sub_140864a10
 *   0x140ce051e sub_140cf5180
 * tail calls:
 *   sub_140cf3270
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dfe808 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141dfe808 vtable_141dfe808 [code]
 * interface:
 *   signature: void class_141dfe808__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfe808; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64 */

// 0x140ce0500 class_141dfe808__vf99 (67 bytes)
// likely: that there is no result (heuristic)
void class_141dfe808__vf99(struct class_141dfe808 *this)
{
    sub_140864a10(this);
    if ((*(uint8_t *)(this->f0xf0_64 + 16) & 1) != 0) {
        sub_140cf5180(this);
    }
    if ((*(uint8_t *)(this->f0xf0_64 + 80) & 1) == 0) {
        return;
    }
    sub_140cf3270(this); return;
}
