/* class_141f1f3f8::vf8 @ 0x141058970
 * name: class_141f1f3f8::vf8 (vtable); C name class_141f1f3f8__vf8
 * 35 bytes, 5 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141f1f3f8 (slot 8, overrides _purecall) [likely]
 * vtable slots:
 *   slot 8 of 0x141f1f3f8 vtable_141f1f3f8 [code]
 * interface:
 *   signature: i8@rax class_141f1f3f8__vf8(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f3f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32 */

// 0x141058970 class_141f1f3f8__vf8 (35 bytes)
// likely: the result (heuristic)
int8_t class_141f1f3f8__vf8(struct class_141f1f3f8 *this, uint32_t a2)
{
    void *v1, *v2;

    v1 = (void *)this->f0x8_64;
    v2 = v1 + ((uint64_t)this->f0x10_32 << 2);
    for (; v1 != v2; v1 = (uint64_t)v1 + 4) {
        if (*(uint32_u *)v1 == a2) {
            return 1;
        }
    }
    return 0;
}
