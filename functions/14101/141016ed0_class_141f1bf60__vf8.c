/* class_141f1bf60::vf8 @ 0x141016ed0
 * name: class_141f1bf60::vf8 (vtable); C name class_141f1bf60__vf8
 * 84 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141016f1a sub_141017220
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1bf60 (slot 8, overrides _purecall) [likely]
 * vtable slots:
 *   slot 8 of 0x141f1bf60 vtable_141f1bf60 [code]
 * interface:
 *   signature: void class_141f1bf60__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1bf60; /* likely: a class, its layout is in types.h; fields used here: f0xd4_32, f0xf8_32, f0x110_32 */

// 0x141016ed0 class_141f1bf60__vf8 (84 bytes)
// likely: that there is no result (heuristic)
void class_141f1bf60__vf8(struct class_141f1bf60 *this)
{
    uint32_t v1;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (this->f0xd4_32 == 0) {
        v1 = this->f0xf8_32;
        sub_141017220((void *)this + 280, (void *)this + 200, 1, v1, v1, this->f0x110_32, shadow_0) /* likely */;
    }
    return;
}
