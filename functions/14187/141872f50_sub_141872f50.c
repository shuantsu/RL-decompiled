/* sub_141872f50 @ 0x141872f50
 * 130 bytes, 10 blocks, 36 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_141872f50(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142093ef8; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x74_32, f0x78_32, f0x7c_32, f0x80_32 */

// 0x141872f50 sub_141872f50 (130 bytes)
// likely: the result (heuristic)
uint128_t sub_141872f50(struct class_142093ef8 *a1, float a2)
{
    float v1, v2, v4, v5, v6, v7;
    uint128_t v3, v8;

    v1 = a1->f0x74_f32;
    if (!(a2 > v1)) {
        v2 = a1->f0x7c_f32;
        if (!(v2 > 0.0f)) {
            v3 = 0;
        } else {
            v4 = a1->f0x70_f32;
            if (!(a2 > v4)) {
                v3 = (uint128_t)as_u32(v2);
            } else {
                v5 = 1.0f / (v4 - v1);
                v3 = (uint128_t)as_u32(v2 * a2 * v5 - v2 * v1 * v5);
            }
        }
        return v3;
    }
    v6 = a1->f0x80_f32;
    if (!(v6 > 0.0f)) {
        return 0;
    }
    v7 = a1->f0x78_f32;
    if (a2 >= v7) {
        v8 = (uint128_t)as_u32(v6);
    } else {
        v8 = (uint128_t)as_u32(v6 / (v7 - v1) * (a2 - v1));
    }
    return v8 ^ u128(0x8000000080000000, 0x8000000080000000);
}
