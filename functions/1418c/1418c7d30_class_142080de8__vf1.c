/* class_142080de8::vf1 @ 0x1418c7d30
 * name: class_142080de8::vf1 (vtable); C name class_142080de8__vf1
 * 46 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c7d40 sub_1418feab0
 *   0x1418c7d4c sub_1418feab0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142080de8 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x142080de8 vtable_142080de8 [code]
 * interface:
 *   signature: void class_142080de8__vf1(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080de8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32 */

struct s_1418feab0_0; /* likely: accessed elsewhere (types.h) */

// 0x1418c7d30 class_142080de8__vf1 (46 bytes)
// likely: that there is no result (heuristic)
void class_142080de8__vf1(struct class_142080de8 *this)
{
    sub_1418feab0(this->f0x8_64, this);
    sub_1418feab0(this->f0x10_64, this);
    this->f0x18_32 = 0xffffffff;
    return;
}
