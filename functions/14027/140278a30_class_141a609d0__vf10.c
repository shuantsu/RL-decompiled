/* class_141a609d0::vf10 @ 0x140278a30
 * name: class_141a609d0::vf10 (vtable); C name class_141a609d0__vf10
 * 101 bytes, 7 blocks, 30 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a609d0 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x141a609d0 vtable_141a609d0 [code]
 * interface:
 *   signature: void class_141a609d0__vf10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a609d0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x68_64 */

// 0x140278a30 class_141a609d0__vf10 (101 bytes)
// likely: that there is no result (heuristic)
void class_141a609d0__vf10(struct class_141a609d0 *this, void *a2, void *a3)
{
    void *v1, *v2;
    uint128_t v3, v4, v5;

    v1 = (void *)this->f0x8_64;
    v2 = (void *)this->f0x68_64;
    if (v1 == NULL) {
        if (v2 == NULL) {
            *(uint128_u *)a2 = 0;
            *(uint128_u *)a3 = 0;
            return;
        }
        v3 = *(uint128_u *)(v2 + 16);
        *(uint128_u *)a2 = *(uint128_u *)v2;
        *(uint128_u *)a3 = v3;
        return;
    }
    if (v2 == NULL) {
        v4 = *(uint128_u *)(v1 + 16);
        *(uint128_u *)a2 = *(uint128_u *)v1;
        *(uint128_u *)a3 = v4;
        return;
    }
    v5 = v_fmax_x86_32x4(*(uint128_u *)(v1 + 16), *(uint128_u *)(v2 + 16));
    *(uint128_u *)a2 = v_fmin_x86_32x4(*(uint128_u *)v1, *(uint128_u *)v2);
    *(uint128_u *)a3 = v5;
    return;
}
