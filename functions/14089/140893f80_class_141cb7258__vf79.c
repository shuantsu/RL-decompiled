/* class_141cb7258::vf79 @ 0x140893f80
 * name: class_141cb7258::vf79 (vtable); C name class_141cb7258__vf79
 * 413 bytes, 4 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140893fc3 sub_140375a70
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * class: class_141cb7258 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141cb7258 vtable_141cb7258 [code]
 * interface:
 *   signature: void class_141cb7258__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb7258; /* likely: a class, its layout is in types.h; fields used here: f0x114_8 */

// 0x140893f80 class_141cb7258__vf79 (413 bytes)
// likely: that there is no result (heuristic)
void class_141cb7258__vf79(struct class_141cb7258 *this, void *a2)
{
    uint128_t v1, v6;
    void *v2, *v3, *v4, *v5;

    if ((this->f0x114_8 & 1) != 0) {
        v1 = sub_140375a70(0, *(uint128_u *)(a2 + 16), *(uint128_u *)(a2 + 32), *(uint128_u *)(a2 + 48));
        v2 = (void *)this + 288;
        *(uint128_u *)v2 = v1;
        v3 = (void *)this + 304;
        *(uint128_u *)v3 = __clobbered_xmm1;
        v4 = (void *)this + 320;
        *(uint128_u *)v4 = __clobbered_xmm2;
        v5 = (void *)this + 336;
        *(uint128_u *)v5 = __clobbered_xmm3;
        v6 = *(uint128_u *)v2;
        *(uint128_u *)v2 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), 0x3f800000), v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 4, 4), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v6, v6, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
        *(uint128_u *)v3 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5), 0x3f800000), v_fmul32x4(v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 0, 0, 4, 4), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6), 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
        *(uint128_u *)v4 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5), 0x3f800000), v_fmul32x4(v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 0, 0, 4, 4), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6), 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
        *(uint128_u *)v5 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5), 0x3f800000), v_fmul32x4(v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 0, 0, 4, 4), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6), 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    }
    return;
}
