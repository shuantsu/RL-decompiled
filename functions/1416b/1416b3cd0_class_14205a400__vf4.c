/* class_14205a400::vf4 @ 0x1416b3cd0
 * name: class_14205a400::vf4 (vtable); C name class_14205a400__vf4
 * 70 bytes, 6 blocks, 19 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_14205a400 (slot 4, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 4 of 0x14205a400 vtable_14205a400 [code]
 *   slot 4 of 0x14205a5d0 vtable_14205a5d0 [code]
 *   slot 4 of 0x14205c9a0 vtable_14205c9a0 [code]
 * interface:
 *   signature: i64@rax class_14205a400__vf4(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14205a400::vf7 at 0x1416b4397, through class_14205a400::vf4
 * virtual caller (likely): class_14205c9a0::vf12 at 0x1416bea8a, through class_14205c9a0::vf4
 * virtual caller (likely): class_14205a5d0::vf12 at 0x1416bfdda, through class_14205a5d0::vf4
 */
struct class_14205a400; /* likely: a class, its layout is in types.h; fields used here: f0x80_32, f0x90_64 */

// 0x1416b3cd0 class_14205a400__vf4 (70 bytes)
// likely: the result (heuristic)
uint64_t class_14205a400__vf4(struct class_14205a400 *this, uint32_t a2)
{
    uint32_t v1, v3, v5;
    void *v2;
    uint64_t v4;

    v1 = this->f0x80_32;
    if (v1 == 0) {
        return 0x1000000;
    }
    v2 = (void *)this->f0x90_64;
    v3 = 0;
    for (;;) {
        v4 = ((uint64_t)v3 << 5) + (uint64_t)v2;
        if (a2 == *(uint32_u *)(v4 + 24)) break;
        v5 = v3 + 1;
        if (v5 >= v1) {
            return 0x1000000;
        }
        v3 = v5;
    }
    return *(uint32_u *)(v4 + 16);
}
