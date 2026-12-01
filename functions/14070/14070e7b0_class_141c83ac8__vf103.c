/* class_141c83ac8::vf103 @ 0x14070e7b0
 * name: class_141c83ac8::vf103 (vtable); C name class_141c83ac8__vf103
 * 16 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c83ac8 (slot 103, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 103 of 0x141c83ac8 vtable_141c83ac8 [code]
 * interface:
 *   signature: i32@rax class_141c83ac8__vf103(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c83ac8; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64 */

// 0x14070e7b0 class_141c83ac8__vf103 (16 bytes)
// likely: the result (heuristic)
int32_t class_141c83ac8__vf103(struct class_141c83ac8 *this, void *a2)
{
    *(uint64_u *)a2 = this->f0xd8_64;
    return 1;
}
