/* class_141d51d18::vf18 @ 0x140b51660
 * name: class_141d51d18::vf18 (vtable); C name class_141d51d18__vf18
 * 32 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b5166e sub_140b56840
 * tail calls:
 *   sub_1405d54c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d51d18 (slot 18, overrides class_141b842f8::vf18; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 18 of 0x141d51d18 vtable_141d51d18 [code]
 *   slot 18 of 0x141e69c10 vtable_141e69c10 [code]
 * interface:
 *   signature: void class_141d51d18__vf18(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d51d18; /* likely: a class, its layout is in types.h */

// 0x140b51660 class_141d51d18__vf18 (32 bytes)
// likely: that there is no result (heuristic)
void class_141d51d18__vf18(struct class_141d51d18 *this)
{
    sub_140b56840(this, 1);
    sub_1405d54c0(this); return;
}
