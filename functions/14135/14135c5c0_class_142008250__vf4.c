/* class_142008250::vf4 @ 0x14135c5c0
 * name: class_142008250::vf4 (vtable); C name class_142008250__vf4
 * 23 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135c5cd sub_141396780
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142008250 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x142008250 vtable_142008250 [code]
 * interface:
 *   signature: void class_142008250__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008250; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_141396780_0; /* likely: accessed elsewhere (types.h) */

// 0x14135c5c0 class_142008250__vf4 (23 bytes)
// likely: that there is no result (heuristic)
void class_142008250__vf4(struct class_142008250 *this, uint64_t a2, uint64_t a3)
{
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    sub_141396780(this->f0x18_64, a2, a3, shadow_0);
    return;
}
