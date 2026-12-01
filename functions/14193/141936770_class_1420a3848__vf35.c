/* class_1420a3848::vf35 @ 0x141936770
 * name: class_1420a3848::vf35 (vtable); C name class_1420a3848__vf35
 * 30 bytes, 5 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a3848 (slot 35, overrides _purecall) [likely]
 * vtable slots:
 *   slot 35 of 0x1420a3848 vtable_1420a3848 [code]
 * interface:
 *   signature: i8@rax class_1420a3848__vf35(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a3848; /* likely: a class, its layout is in types.h; fields used here: f0x2230_32, f0x2234_32 */

// 0x141936770 class_1420a3848__vf35 (30 bytes)
// likely: the result (heuristic)
int8_t class_1420a3848__vf35(struct class_1420a3848 *this, void *a2, void *a3)
{
    if (a2 != NULL) {
        *(uint32_u *)a2 = this->f0x2230_32;
    }
    if (a3 != NULL) {
        *(uint32_u *)a3 = this->f0x2234_32;
    }
    return 1;
}
