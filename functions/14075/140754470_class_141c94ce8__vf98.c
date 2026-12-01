/* class_141c94ce8::vf98 @ 0x140754470
 * name: class_141c94ce8::vf98 (vtable); C name class_141c94ce8__vf98
 * 27 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140754479 sub_1405938e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c94ce8 (slot 98, introduced)
 * vtable slots:
 *   slot 98 of 0x141c94ce8 vtable_141c94ce8 [code]
 * interface:
 *   signature: void class_141c94ce8__vf98(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c94ce8; /* likely: a class, its layout is in types.h; fields used here: f0xe2_8 */

// 0x140754470 class_141c94ce8__vf98 (27 bytes)
// likely: that there is no result (heuristic)
void class_141c94ce8__vf98(struct class_141c94ce8 *this)
{
    sub_1405938e0(this);
    this->f0xe2_8 = 17;
    return;
}
