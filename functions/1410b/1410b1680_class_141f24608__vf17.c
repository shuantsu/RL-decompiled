/* class_141f24608::vf17 @ 0x1410b1680
 * name: class_141f24608::vf17 (vtable); C name class_141f24608__vf17
 * 18 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141f20fe0::vf17
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f24608 (slot 17, overrides class_141f20fe0::vf17) [likely]
 * vtable slots:
 *   slot 17 of 0x141f24608 vtable_141f24608 [code]
 * interface:
 *   signature: i32@rax class_141f24608__vf17(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f24608; /* likely: a class, its layout is in types.h; fields used here: f0xac_32, f0xde_16 */

// 0x1410b1680 class_141f24608__vf17 (18 bytes)
// likely: the result (heuristic)
int32_t class_141f24608__vf17(struct class_141f24608 *this)
{
    this->f0xac_32 = this->f0xde_16;
    return class_141f20fe0__vf17((struct class_141f20fe0 *)this);
}
