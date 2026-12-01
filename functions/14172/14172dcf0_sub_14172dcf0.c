/* sub_14172dcf0 @ 0x14172dcf0
 * 432 bytes, 9 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172de19 sub_14172d710
 *   0x14172de68 __security_check_cookie
 * structure: 4 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: f32@xmm0 sub_14172dcf0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct PerlinHeightFieldGenerator; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64 */

// 0x14172dcf0 sub_14172dcf0 (432 bytes)
// likely: the result (heuristic)
float sub_14172dcf0(struct PerlinHeightFieldGenerator *a1, float a2, float a3, float a4, uint32_t a5)
{
    float v1, v2, v3, v8, v10, v11, v21;
    void *v4, *v5;
    uint128_t v6, v20;
    uint32_t v7, v9, v14, v18, v19;
    int32_t v12, v13;
    uint64_t v15, v16, v17;
    uint8_t local_d8[64];

    v1 = 1.0f / as_f32(a5);
    v2 = 1.0f / a4;
    v3 = v1 + v1;
    if (v2 >= v3) {
        return 0.0f;
    }
    v4 = (void *)a1->f0x18_64;
    v5 = (void *)a1->f0x20_64;
    v6 = insert128(0x3f800000, as_u32(v2), 0, 32);
    v7 = 0;
    v8 = 0.5f;
    v9 = 0;
    do {
        v10 = as_f32((uint32_t)v6) * a2;
        v11 = as_f32((uint32_t)v6) * a3;
        v12 = f32_to_i32_trunc(v10);
        v13 = f32_to_i32_trunc(v11);
        v14 = 0;
        v15 = (uint64_t)local_d8;
        do {
            v16 = (uint16_t)(*(uint16_u *)(v5 + ((uint64_t)(uint16_t)(*(uint16_u *)(v5 + ((uint64_t)(uint16_t)v7 << 2)) + (uint16_t)v13 + (uint16_t)v14) << 2)) + (uint16_t)v12);
            v17 = 0;
            do {
                v18 = (uint32_t)v17 + 1;
                *(uint32_u *)v15 = *(uint32_u *)(v4 + ((uint64_t)(uint16_t)(v17 + v16) << 2));
                v15 = v15 + 4;
                v17 = v18;
            } while (v18 < 4);
            v19 = v14 + 1;
            v14 = v19;
        } while (v14 < 4);
        v20 = sub_14172d710(__noarg, local_d8, insert128(v6, as_u32(v10 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v12))), 0, 32), v11 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v13)));
        v21 = as_f32((uint32_t)v6) + as_f32((uint32_t)v6);
        v9 = as_u32(as_f32(v9) + as_f32((uint32_t)v20) * v8);
        v6 = insert128(v6, as_u32(v21), 0, 32);
        v7 = v7 + 1;
        v8 = v8 * 0.5f;
    } while (!(v21 >= v3));
    return as_f32(v9);
}
