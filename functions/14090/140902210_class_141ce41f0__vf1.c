/* class_141ce41f0::vf1 @ 0x140902210
 * name: class_141ce41f0::vf1 (vtable); C name class_141ce41f0__vf1
 * 54 bytes, 1 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ce41f0 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141ce41f0 vtable_141ce41f0 [code]
 * interface:
 *   signature: i32@rax class_141ce41f0__vf1(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce41f0; /* likely: a class, its layout is in types.h; fields used here: f0x14_32, f0x3c_32, f0x8c_32, f0x9c_32, f0xb4_32, f0xcc_32, f0xe4_32 */

// 0x140902210 class_141ce41f0__vf1 (54 bytes)
// likely: the result (heuristic)
int32_t class_141ce41f0__vf1(struct class_141ce41f0 *this)
{
    return ((uint32_t)((this->f0xe4_32 + this->f0x9c_32 + this->f0x8c_32) * 3 + ((uint64_t)((uint32_t)(this->f0x3c_32 + ((uint64_t)this->f0x14_32 << 1)) + 15) << 2)) + this->f0xcc_32 + this->f0xb4_32) << 2;
}
