/* class_141b86258::vf14 @ 0x14042ec60
 * name: class_141b86258::vf14 (vtable); C name class_141b86258__vf14
 * 23 bytes, 3 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b86258 (slot 14, introduced)
 * vtable slots:
 *   slot 14 of 0x141b86258 vtable_141b86258 [code]
 * interface:
 *   signature: i8@rax class_141b86258__vf14(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b86258; /* likely: a class, its layout is in types.h; fields used here: f0xc_8 */

// 0x14042ec60 class_141b86258__vf14 (23 bytes)
// likely: the result (heuristic)
int8_t class_141b86258__vf14(struct class_141b86258 *this, void *a2, void *a3)
{
    if (this->f0xc_8 == 0) {
        return 0;
    }
    *(uint32_u *)a2 = *(uint32_u *)((void *)this + 16);
    *(uint32_u *)a3 = *(uint32_u *)((void *)this + 20);
    return 1;
}
