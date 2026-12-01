/* class_141bd6f10::vf5 @ 0x140506bc0
 * name: class_141bd6f10::vf5 (vtable); C name class_141bd6f10__vf5
 * 7 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bd6f10 (slot 5, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 5 of 0x141bd6f10 vtable_141bd6f10 [code]
 *   slot 5 of 0x141bd6fd0 vtable_141bd6fd0 [code]
 *   slot 5 of 0x141bd7100 vtable_141bd7100 [code]
 * interface:
 *   signature: i32@rax class_141bd6f10__vf5(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6f10; /* likely: a class, its layout is in types.h; fields used here: f0x10c_32 */

// 0x140506bc0 class_141bd6f10__vf5 (7 bytes)
// likely: the result (heuristic)
int32_t class_141bd6f10__vf5(struct class_141bd6f10 *this)
{
    return this->f0x10c_32;
}
