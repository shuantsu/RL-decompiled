/* class_141f1f390::vf12 @ 0x1410588c0
 * name: class_141f1f390::vf12 (vtable); C name class_141f1f390__vf12
 * 31 bytes, 3 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141f1f390 (slot 12, introduced)
 * vtable slots:
 *   slot 12 of 0x141f1f390 vtable_141f1f390 [code]
 * interface:
 *   signature: i32@rax class_141f1f390__vf12(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f390; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32 */

// 0x1410588c0 class_141f1f390__vf12 (31 bytes)
// likely: the result (heuristic)
int32_t class_141f1f390__vf12(struct class_141f1f390 *this)
{
    void *v1, *v2;
    uint32_t v3;

    v1 = (void *)this->f0x8_64;
    v2 = v1 + ((uint64_t)this->f0x10_32 << 3);
    v3 = 0;
    while (v1 != v2) {
        v3 = v3 + *(uint32_u *)(v1 + 4);
        v1 = v1 + 8;
    }
    return v3;
}
