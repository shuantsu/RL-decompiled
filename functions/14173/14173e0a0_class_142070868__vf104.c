/* class_142070868::vf104 @ 0x14173e0a0
 * name: class_142070868::vf104 (vtable); C name class_142070868__vf104
 * 48 bytes, 4 blocks, 17 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142070868 (slot 104, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 104 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: i32@rax class_142070868__vf104(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070868; /* likely: a class, its layout is in types.h; fields used here: f0x6a_8, f0xb8_8 */

// 0x14173e0a0 class_142070868__vf104 (48 bytes)
// likely: the result (heuristic)
int32_t class_142070868__vf104(struct class_142070868 *this, uint8_t a2)
{
    if ((this->f0xb8_8 & 0xc) != 0 || (~(this->f0x6a_8 >> 6) & 1) == 0) {
        return a2 != 0 ? (uint32_t)0xffffffff : 0;
    }
    return a2 == 0;
}
