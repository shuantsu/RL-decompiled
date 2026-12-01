/* class_141f42120::vf2 @ 0x14111cf00
 * name: class_141f42120::vf2 (vtable); C name class_141f42120__vf2
 * 91 bytes, 6 blocks, 21 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * class: class_141f42120 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141f42120 vtable_141f42120 [code]
 * interface:
 *   signature: i32@rax class_141f42120__vf2(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f42120; /* likely: a class, its layout is in types.h */

// 0x14111cf00 class_141f42120__vf2 (91 bytes)
// likely: the result (heuristic)
int32_t class_141f42120__vf2(struct class_141f42120 *this)
{
    void *v1, *v2, *v3;

    v1 = (void *)this + 80;
    v2 = (void *)this + 656;
    while (v1 != v2) {
        *(uint128_u *)(v1 + 128) = 0;
        v1 = v1 + 144;
    }
    v3 = (void *)this + 1232;
    while (v2 != v3) {
        *(uint128_u *)(v2 + 128) = 0;
        v2 = v2 + 144;
    }
    return 1;
}
