/* class_141c53a00::vf80 @ 0x1406554b0
 * name: class_141c53a00::vf80 (vtable); C name class_141c53a00__vf80
 * 63 bytes, 10 blocks, 22 instructions; found by Pointer (Medium confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c53a00 (slot 80, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 80 of 0x141c53a00 vtable_141c53a00 [code]
 * interface:
 *   signature: i32@rax class_141c53a00__vf80(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c53a00; /* likely: a class, its layout is in types.h */

// 0x1406554b0 class_141c53a00__vf80 (63 bytes)
// likely: the result (heuristic)
int32_t class_141c53a00__vf80(struct class_141c53a00 *this, uint32_t a2)
{
    uint8_t v1;

    if (a2 > 1) {
        return 0;
    }
    v1 = *(uint8_t *)((void *)this + (int32_t)a2 + 156);
    if (v1 == 1) {
        return 1;
    }
    if (v1 == 2) {
        return 2;
    }
    if (v1 == 3) {
        return 3;
    }
    if (v1 == 4) {
        return 4;
    }
    return 0;
}
