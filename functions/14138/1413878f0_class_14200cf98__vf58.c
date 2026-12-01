/* class_14200cf98::vf58 @ 0x1413878f0
 * name: class_14200cf98::vf58 (vtable); C name class_14200cf98__vf58
 * 19 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200cf98 (slot 58, introduced)
 * vtable slots:
 *   slot 58 of 0x14200cf98 vtable_14200cf98 [code]
 * interface:
 *   signature: i32@rax class_14200cf98__vf58(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h */

// 0x1413878f0 class_14200cf98__vf58 (19 bytes)
// likely: the result (heuristic)
int32_t class_14200cf98__vf58(struct class_14200cf98 *this, uint32_t a2)
{
    if (a2 < 16) {
        return *(uint8_t *)((void *)this + a2 + 0x4314);
    }
    return 0;
}
