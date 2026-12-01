/* class_1420a1c48::vf3 @ 0x141902550
 * name: class_1420a1c48::vf3 (vtable); C name class_1420a1c48__vf3
 * 21 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a1c48 (slot 3, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 3 of 0x1420a1c48 vtable_1420a1c48 [code]
 *   slot 3 of 0x1420a1e28 vtable_1420a1e28 [code]
 *   slot 3 of 0x1420a2008 vtable_1420a2008 [code]
 * interface:
 *   signature: i64@rax class_1420a1c48__vf3(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a1c48; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x141902550 class_1420a1c48__vf3 (21 bytes)
// likely: the result (heuristic)
uint64_t class_1420a1c48__vf3(struct class_1420a1c48 *this)
{
    uint64_t v1;

    v1 = this->f0x8_64;
    return v1 == 0 ? 0 : v1 + 128;
}
