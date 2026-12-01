/* sub_1419b5c60 @ 0x1419b5c60
 * 282 bytes, 11 blocks, 73 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1419b5c60(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1419b5c60 sub_1419b5c60 (282 bytes)
// likely: the result (heuristic)
__regs_t sub_1419b5c60(void *a1, void *a2)
{
    float v1, v2, v4, v6, v7, v9, v11, v12, v15;
    uint32_t v3, v10, v14;
    uint64_t v5;
    uint16_t v8;
    int64_t v13;

    v1 = as_f32(*(uint32_u *)(a2 + 4) & 0x7fffffff);
    v2 = as_f32(*(uint32_u *)a2 & 0x7fffffff);
    v3 = *(uint32_u *)a1;
    v4 = as_f32((uint32_t)((uint128_t)*(uint32_u *)(a2 + 8) & 0x7fffffff));
    if (!(v1 > v2) || !(v1 > v4)) {
        if (!(v4 > v2)) {
            v5 = 0;
            v6 = 1.0f / v2;
            v7 = 1.0f;
        } else {
            v5 = 2;
            v6 = 1.0f / v4;
            v7 = 1.0f;
        }
    } else {
        v5 = 1;
        v6 = 1.0f / v1;
        v7 = 1.0f;
    }
    v8 = (uint64_t)0x1000201 >> ((uint8_t)(v5 << 3) & 0x3f);
    v9 = (float)(int64_t)(uint64_t)(v3 - 1) * 0.5f;
    v10 = (*(uint32_u *)(a2 + ((uint64_t)(uint32_t)v5 << 2)) >> 31) | (uint32_t)(v5 << 1);
    v11 = (v6 * *(float_u *)(a2 + ((uint64_t)(uint8_t)v8 << 2)) + v7) * v9;
    v12 = (v6 * *(float_u *)(a2 + ((uint64_t)(uint8_t)(v8 >> 8) << 2)) + v7) * v9;
    v13 = f32_to_i64_trunc(v11);
    v14 = f32_to_i64_trunc(v12);
    v15 = (float)(int64_t)(uint64_t)(uint32_t)v13;
    if (v11 - v15 > 0.5f) {
        v13 = (uint32_t)v13 + 1;
    }
    if (v12 - (float)(int64_t)(uint64_t)v14 > 0.5f) {
        v14 = v14 + 1;
    }
    return __regs(/*rax*/ (uint32_t)(v13 + (uint64_t)(v10 * v3)) * v3 + v14, /*xmm0*/ (uint128_t)as_u32(v15));
}
