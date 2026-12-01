/* class_141c795d8::vf78 @ 0x1406e28f0
 * name: class_141c795d8::vf78 (vtable); C name class_141c795d8__vf78
 * 57 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e28f9 sub_1406e4d60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c795d8 (slot 78, overrides class_141c79330::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141c795d8 vtable_141c795d8 [code]
 * interface:
 *   signature: void class_141c795d8__vf78(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c795d8; /* likely: a class, its layout is in types.h; fields used here: f0x1c0_64, f0x1c8_32 */

// 0x1406e28f0 class_141c795d8__vf78 (57 bytes)
// likely: that there is no result (heuristic)
void class_141c795d8__vf78(struct class_141c795d8 *this, uint128_t a2)
{
    uint64_t v1;

    v1 = sub_1406e4d60(this, a2);
    if ((int32_t)v1 >= (int32_t)this->f0x1c8_32) {
        return;
    }
    return;
}
