/* class_14201e9e8::vf1_off32 @ 0x1414ff1d0
 * name: class_14201e9e8::vf1_off32 (vtable); C name class_14201e9e8__vf1_off32
 * 23 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x14200d284 "true"
 *   0x14200d28c "false"
 * class: class_14201e9e8 (slot 1 of its table at +0x20, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const)
 * vtable slots:
 *   slot 1 of 0x14201ea30 vtable_14201ea30 [code]
 * interface:
 *   signature: i64@rax class_14201e9e8__vf1_off32(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h */

// 0x1414ff1d0 class_14201e9e8__vf1_off32 (23 bytes)
// likely: the result (heuristic)
uint64_t class_14201e9e8__vf1_off32(struct class_14201a6b0 *this)
{
    return *(uint8_t *)((void *)this + 72) != 0 ? (uint64_t)"true" : (uint64_t)"false";
}
