/* class_141d302f0::vf10 @ 0x140abda80
 * name: class_141d302f0::vf10 (vtable); C name class_141d302f0__vf10
 * 21 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d302f0 (slot 10, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 10 of 0x141d302f0 vtable_141d302f0 [code]
 * interface:
 *   signature: i32@rax class_141d302f0__vf10(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d301d8::vf5 at 0x140b3379c, through class_141d301d8::vf10 (vf10_Bytes)
 */
struct class_141d302f0; /* likely: a class, its layout is in types.h; fields used here: f0xa8_8 */

// 0x140abda80 class_141d302f0__vf10 (21 bytes)
// likely: the result (heuristic)
int32_t class_141d302f0__vf10(struct class_141d302f0 *this)
{
    return (this->f0xa8_8 & 1) == 0 ? (uint32_t)92 : 108;
}
