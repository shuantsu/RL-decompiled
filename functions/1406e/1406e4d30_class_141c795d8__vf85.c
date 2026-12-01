/* class_141c795d8::vf85 @ 0x1406e4d30
 * name: class_141c795d8::vf85 (vtable); C name class_141c795d8__vf85
 * 43 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e4d39 sub_1406e4d60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c795d8 (slot 85, introduced)
 * vtable slots:
 *   slot 85 of 0x141c795d8 vtable_141c795d8 [code]
 * interface:
 *   signature: i32@rax class_141c795d8__vf85(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c795d8; /* likely: a class, its layout is in types.h; fields used here: f0x198_32, f0x1c8_32 */

// 0x1406e4d30 class_141c795d8__vf85 (43 bytes)
// likely: the result (heuristic)
int32_t class_141c795d8__vf85(struct class_141c795d8 *this, uint128_t a2)
{
    int32_t v1;

    v1 = (uint32_t)sub_1406e4d60(this, a2);
    if (v1 >= (int32_t)this->f0x1c8_32) {
        return 0;
    }
    return v1 * this->f0x198_32;
}
