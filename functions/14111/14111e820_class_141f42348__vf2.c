/* class_141f42348::vf2 @ 0x14111e820
 * name: class_141f42348::vf2 (vtable); C name class_141f42348__vf2
 * 77 bytes, 3 blocks, 16 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141f42348 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141f42348 vtable_141f42348 [code]
 * interface:
 *   signature: i32@rax class_141f42348__vf2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f42348; /* likely: a class, its layout is in types.h */

// 0x14111e820 class_141f42348__vf2 (77 bytes)
// likely: the result (heuristic)
int32_t class_141f42348__vf2(struct class_141f42348 *this)
{
    void *v1;
    uint64_t v2;

    *(uint128_u *)((void *)this + 528) = 0;
    *(uint128_u *)((void *)this + 672) = 0;
    *(uint128_u *)((void *)this + 176) = 0;
    *(uint128_u *)((void *)this + 320) = 0;
    v1 = (void *)this + 1024;
    v2 = 10;
    do {
        *(uint128_u *)(v1 - 144) = 0;
        *(uint128_u *)v1 = 0;
        v1 = v1 + 352;
        v2 = v2 - 1;
    } while (v2 != 0);
    return 1;
}
