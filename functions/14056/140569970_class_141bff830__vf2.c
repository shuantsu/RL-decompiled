/* class_141bff830::vf2 @ 0x140569970
 * name: class_141bff830::vf2 (vtable); C name class_141bff830__vf2
 * 158 bytes, 1 blocks, 28 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bff830 (slot 2, overrides class_141b90b88::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141bff830 vtable_141bff830 [code]
 * interface:
 *   signature: v128@xmm0 class_141bff830__vf2(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, r8}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bff830; /* likely: a class, its layout is in types.h */

// 0x140569970 class_141bff830__vf2 (158 bytes)
// likely: the result (heuristic)
uint128_t class_141bff830__vf2(struct class_141bff830 *this, uint64_t a2, void *a3)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8;
    uint128_t v9;

    *(uint128_u *)a3 = v_fadd32x4(*(uint128_u *)a3, *(uint128_u *)((void *)this + 880));
    v1 = a3 + 16;
    *(uint128_u *)v1 = v_fadd32x4(*(uint128_u *)((void *)this + 896), *(uint128_u *)v1);
    v2 = a3 + 32;
    *(uint128_u *)v2 = v_fadd32x4(*(uint128_u *)((void *)this + 912), *(uint128_u *)v2);
    v3 = a3 + 48;
    *(uint128_u *)v3 = v_fadd32x4(*(uint128_u *)((void *)this + 928), *(uint128_u *)v3);
    v4 = a3 + 64;
    *(uint128_u *)v4 = v_fadd32x4(*(uint128_u *)((void *)this + 944), *(uint128_u *)v4);
    v5 = a3 + 80;
    *(uint128_u *)v5 = v_fadd32x4(*(uint128_u *)((void *)this + 960), *(uint128_u *)v5);
    v6 = a3 + 96;
    *(uint128_u *)v6 = v_fadd32x4(*(uint128_u *)((void *)this + 976), *(uint128_u *)v6);
    v7 = a3 + 112;
    *(uint128_u *)v7 = v_fadd32x4(*(uint128_u *)((void *)this + 992), *(uint128_u *)v7);
    v8 = a3 + 128;
    v9 = v_fadd32x4(*(uint128_u *)((void *)this + 1008), *(uint128_u *)v8);
    *(uint128_u *)v8 = v9;
    return v9;
}
