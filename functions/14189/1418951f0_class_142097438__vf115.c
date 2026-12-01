/* class_142097438::vf115 @ 0x1418951f0
 * name: class_142097438::vf115 (vtable); C name class_142097438__vf115
 * 53 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14189520a sub_141872260
 *   0x141895215 class_142093a48::vf115
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142097438 (slot 115, overrides class_142093a48::vf115) [likely]
 * vtable slots:
 *   slot 115 of 0x142097438 vtable_142097438 [code]
 * interface:
 *   signature: void class_142097438__vf115(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142097438; /* likely: a class, its layout is in types.h; fields used here: f0x38_32 */

// 0x1418951f0 class_142097438__vf115 (53 bytes)
// likely: that there is no result (heuristic)
void class_142097438__vf115(struct class_142097438 *this)
{
    if (((uint8_t)(this->f0x38_32 >> 9) & 1) != 0) {
        sub_141872260(this);
        class_142093a48__vf115();
    }
    return;
}
