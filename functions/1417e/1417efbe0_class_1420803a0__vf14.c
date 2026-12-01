/* class_1420803a0::vf14 @ 0x1417efbe0
 * name: class_1420803a0::vf14 (vtable); C name class_1420803a0__vf14
 * 57 bytes, 5 blocks, 19 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1417ef9e0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420803a0 (slot 14, introduced)
 * vtable slots:
 *   slot 14 of 0x1420803a0 vtable_1420803a0 [code]
 * interface:
 *   signature: f32@xmm0 class_1420803a0__vf14(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm1, xmm2}; writes {rax, xmm0}; preserves {r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420803a0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32 */

// 0x1417efbe0 class_1420803a0__vf14 (57 bytes)
// likely: the result (heuristic)
float class_1420803a0__vf14(struct class_1420803a0 *this, uint128_t a2, uint128_t a3)
{
    if (!(as_f32((uint32_t)a2) >= 0.0f)) {
        return 0.0f;
    }
    if (as_f32((uint32_t)a3) >= 0.0f) {
        if (!(as_f32((uint32_t)a2) > (float)(int64_t)(uint64_t)(this->f0x10_32 - 1))) {
            if (!(as_f32((uint32_t)a3) > (float)(int64_t)(uint64_t)(this->f0x14_32 - 1))) {
                return sub_1417ef9e0(this, a2, a3);
            }
        }
    }
    return 0.0f;
}
