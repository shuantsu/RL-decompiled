/* class_14200cf98::vf57 @ 0x14138ed90
 * name: class_14200cf98::vf57 (vtable); C name class_14200cf98__vf57
 * 46 bytes, 6 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200cf98 (slot 57, introduced)
 * vtable slots:
 *   slot 57 of 0x14200cf98 vtable_14200cf98 [code]
 * interface:
 *   signature: i8@rax class_14200cf98__vf57(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x4310_32 */

// 0x14138ed90 class_14200cf98__vf57 (46 bytes)
// likely: the result (heuristic)
int8_t class_14200cf98__vf57(struct class_14200cf98 *this, uint32_t a2, uint64_t a3)
{
    if (a2 > 15) {
        return 0;
    }
    if ((uint32_t)a3 <= 15) {
        *(uint8_t *)((void *)this + a2 + 0x4314) = a3;
        if ((uint32_t)a3 >= this->f0x4310_32) {
            this->f0x4310_32 = a3 + 1;
        }
        return 1;
    }
    return 0;
}
