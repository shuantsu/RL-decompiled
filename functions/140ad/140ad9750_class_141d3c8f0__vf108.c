/* class_141d3c8f0::vf108 @ 0x140ad9750
 * name: class_141d3c8f0::vf108 (vtable); C name class_141d3c8f0__vf108
 * 20 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d3c8f0 (slot 108, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 108 of 0x141d3c8f0 vtable_141d3c8f0 [code]
 *   slot 108 of 0x141d3cc70 vtable_141d3cc70 [code]
 *   slot 108 of 0x141d3cff0 vtable_141d3cff0 [code]
 * interface:
 *   signature: i32@rax class_141d3c8f0__vf108(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d3c8f0; /* likely: a class, its layout is in types.h; fields used here: f0x70_32 */

// 0x140ad9750 class_141d3c8f0__vf108 (20 bytes)
// likely: the result (heuristic)
int32_t class_141d3c8f0__vf108(struct class_141d3c8f0 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    *(uint32_u *)a6 = 0;
    return (this->f0x70_32 >> 1) & 1;
}
