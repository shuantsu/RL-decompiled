/* class_141b7eaa0::vf77 @ 0x1404081d0
 * name: class_141b7eaa0::vf77 (vtable); C name class_141b7eaa0__vf77
 * 13 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b7eaa0 (slot 77, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 263 classes) [likely]
 * vtable slots:
 *   slot 77 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 77 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 77 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 77 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 77 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 77 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 77 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 77 of 0x141b99500 vtable_141b99500 [code]
 *   slot 77 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 77 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 77 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 77 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 77 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 77 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 77 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 77 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: i32@rax class_141b7eaa0__vf77(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0xfc_32 */

// 0x1404081d0 class_141b7eaa0__vf77 (13 bytes)
// likely: the result (heuristic)
int32_t class_141b7eaa0__vf77(struct class_141b7eaa0 *this)
{
    return (this->f0xfc_32 >> 6) & 1;
}
