/* class_141b900a8::vf138 @ 0x14044e850
 * name: class_141b900a8::vf138 (vtable); C name class_141b900a8__vf138
 * 15 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b900a8 (slot 138, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 138 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 138 of 0x141eb1d00 vtable_141eb1d00 [code]
 * interface:
 *   signature: i64@rax class_141b900a8__vf138(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b900a8; /* likely: a class, its layout is in types.h; fields used here: f0x260_64 */

// 0x14044e850 class_141b900a8__vf138 (15 bytes)
// likely: the result (heuristic)
uint64_t class_141b900a8__vf138(struct class_141b900a8 *this, uint32_t a2)
{
    if (a2 != 0) {
        return 0;
    }
    return this->f0x260_64;
}
