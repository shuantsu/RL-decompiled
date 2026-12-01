/* class_141be7d60::vf16 @ 0x14053f870
 * name: class_141be7d60::vf16 (vtable); C name class_141be7d60__vf16
 * 325 bytes, 1 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * class: class_141be7d60 (slot 16, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 16 of 0x141be7d60 vtable_141be7d60 [code]
 * interface:
 *   signature: void class_141be7d60__vf16(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be7d60; /* likely: a class, its layout is in types.h */

// 0x14053f870 class_141be7d60__vf16 (325 bytes)
// likely: that there is no result (heuristic)
void class_141be7d60__vf16(struct class_141be7d60 *this)
{
    void *v1, *v3, *v5, *v9;
    uint128_t v2, v4, v6, v7, v8, v10, v11, v12, v13;

    v1 = (void *)this + 32;
    v2 = *(uint128_u *)v1;
    v3 = (void *)this + 48;
    v4 = *(uint128_u *)v3;
    v5 = (void *)this + 64;
    v6 = *(uint128_u *)v5;
    v7 = v_fmul32x4(0, v4);
    v8 = v_fmul32x4(0, v6);
    v9 = (void *)this + 80;
    v10 = *(uint128_u *)v9;
    v11 = v_fmul32x4(0, v10);
    v12 = v_fmul32x4(0, v2);
    *(uint128_u *)v1 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x4180000041800000, 0x4180000041800000), v2), v7), v8), v11);
    v13 = v_fadd32x4(v12, v7);
    *(uint128_u *)v3 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v12, v_fmul32x4(u128(0x4180000041800000, 0x4180000041800000), v4)), v8), v11);
    *(uint128_u *)v5 = v_fadd32x4(v_fadd32x4(v13, v_fmul32x4(u128(0x4180000041800000, 0x4180000041800000), v6)), v11);
    *(uint128_u *)v9 = v_fadd32x4(v_fadd32x4(v13, v8), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v10));
    return;
}
