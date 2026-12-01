/* class_141d26d38::vf1 @ 0x140a78530
 * name: class_141d26d38::vf1 (vtable); C name class_141d26d38__vf1
 * 205 bytes, 1 blocks, 55 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d26d38 (slot 1, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 1 of 0x141d26d38 vtable_141d26d38 [code]
 * interface:
 *   signature: i64@rax class_141d26d38__vf1(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d26d38; /* likely: a class, its layout is in types.h; fields used here: f0x54_32, f0x74_32, f0x90_32, f0x2ec_32, f0x30c_32, f0x328_32, f0x33c_32, f0x35c_32, f0x378_32, f0x38c_32, f0x3ac_32, f0x3c8_32, f0x3dc_32, f0x3fc_32, f0x418_32 */

// 0x140a78530 class_141d26d38__vf1 (205 bytes)
// likely: the result (heuristic)
uint64_t class_141d26d38__vf1(struct class_141d26d38 *this)
{
    return (uint64_t)(((uint32_t)((uint32_t)((int32_t)this->f0x74_32 / 32) + ((uint64_t)(this->f0x54_32 * 5) << 1)) + this->f0x90_32) << 2) + 1056 + ((((int32_t)this->f0x3fc_32 / 32 + (this->f0x3dc_32 << 4) + this->f0x418_32) << 2) + (uint64_t)(((uint32_t)((uint32_t)((int32_t)this->f0x3ac_32 / 32) + ((uint64_t)this->f0x38c_32 << 3)) + this->f0x3c8_32) << 2) + (((uint32_t)((uint32_t)((int32_t)this->f0x35c_32 / 32) + ((uint64_t)(this->f0x33c_32 * 3) << 1)) + this->f0x378_32) << 2) + (((uint32_t)((uint32_t)((int32_t)this->f0x30c_32 / 32) + ((uint64_t)this->f0x2ec_32 << 2)) + this->f0x328_32) << 2));
}
