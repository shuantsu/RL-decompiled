/* sub_14039fd80 @ 0x14039fd80
 * 106 bytes, 10 blocks, 31 instructions; found by CallTarget (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_14039fd80(v128 a0@xmm0, f32 a1@xmm1, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {xmm0, xmm1, xmm2}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14039fd80 sub_14039fd80 (106 bytes)
// likely: the result (heuristic)
uint128_t sub_14039fd80(uint128_t a1, float a2, float a3)
{
    float v1;

    if (!(a2 > a3)) {
        if (!(0.001f > as_f32(as_u32(a2 - a3) & 0x7fffffff))) {
            v1 = as_f32((uint32_t)a1) * a2;
            if (!(-1.0f > v1)) {
                return insert128(a1, as_u32(f32_min_x86(v1, 1.0f)), 0, 32);
            }
            return 0xbf800000;
        }
    }
    if (as_f32((uint32_t)a1) > 0.0f) {
        a1 = 0x3f800000;
        v1 = as_f32((uint32_t)a1) * a2;
        if (!(-1.0f > v1)) {
            return insert128(a1, as_u32(f32_min_x86(v1, 1.0f)), 0, 32);
        }
        return 0xbf800000;
    }
    if (!(0.0f > as_f32((uint32_t)a1))) {
        a1 = 0;
        v1 = as_f32((uint32_t)a1) * a2;
        if (!(-1.0f > v1)) {
            return insert128(a1, as_u32(f32_min_x86(v1, 1.0f)), 0, 32);
        }
        return 0xbf800000;
    }
    a1 = 0xbf800000;
    v1 = as_f32((uint32_t)a1) * a2;
    if (!(-1.0f > v1)) {
        return insert128(a1, as_u32(f32_min_x86(v1, 1.0f)), 0, 32);
    }
    return 0xbf800000;
}
