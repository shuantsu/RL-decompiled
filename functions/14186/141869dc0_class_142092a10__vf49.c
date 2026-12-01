/* class_142092a10::vf49 @ 0x141869dc0
 * name: class_142092a10::vf49 (vtable); C name class_142092a10__vf49
 * 64 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141869ddf sub_14185ff40
 * tail calls:
 *   sub_141866570
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142092a10 (slot 49, introduced)
 * vtable slots:
 *   slot 49 of 0x142092a10 vtable_142092a10 [code]
 * interface:
 *   signature: void class_142092a10__vf49(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142092a10; /* likely: a class, its layout is in types.h; fields used here: f0x154_32, f0x294_32 */

// 0x141869dc0 class_142092a10__vf49 (64 bytes)
// likely: that there is no result (heuristic)
void class_142092a10__vf49(struct class_142092a10 *this, float a2)
{
    this->f0x294_32 = as_u32(a2);
    sub_14185ff40(this->f0x154_32, 11);
    sub_141866570((void *)this + 8, 2, 0, sub_1417eaef0); return;
}
