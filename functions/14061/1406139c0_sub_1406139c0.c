/* sub_1406139c0 @ 0x1406139c0
 * 190 bytes, 13 blocks, 47 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1406139c0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c2eb30; /* likely: a class, its layout is in types.h; fields used here: f0x198_32, f0x1fc_32, f0x200_32, f0x204_32, f0x208_32 */

// 0x1406139c0 sub_1406139c0 (190 bytes)
// likely: the result (heuristic)
uint128_t sub_1406139c0(struct class_141c2eb30 *a1)
{
    float v1, v2, v4, v5, v6, v7, v8, v10, v11, v12;
    uint32_t v3;
    uint128_t v9;

    v1 = a1->f0x200_f32;
    v2 = a1->f0x198_f32;
    if (!(v1 >= v2)) {
        if (!(v2 > v1)) {
            return 0x3f800000;
        }
        v3 = a1->f0x204_32;
        a1->f0x208_32 = v3;
        return v3;
    }
    v4 = a1->f0x208_f32;
    v5 = a1->f0x204_f32;
    if (v4 > v5) {
        v6 = a1->f0x1fc_f32;
        v7 = (v2 - v6) / (v1 - v6) * (v4 - v5);
        if (0.0f > v7) {
            v8 = 0.0f;
        } else {
            v8 = f32_min_x86(v7, 1.0f);
        }
        return (uint128_t)as_u32(v4 - v8);
    }
    if (!(v5 > v4)) {
        v9 = (uint128_t)as_u32(v4);
    } else {
        v10 = a1->f0x1fc_f32;
        v11 = (v2 - v10) / (v1 - v10) * (v5 - v4);
        if (0.0f > v11) {
            v12 = 0.0f;
        } else {
            v12 = f32_min_x86(v11, 1.0f);
        }
        v9 = (uint128_t)as_u32(v4 + v12);
    }
    return v9;
}
