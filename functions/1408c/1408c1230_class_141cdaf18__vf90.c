/* class_141cdaf18::vf90 @ 0x1408c1230
 * name: class_141cdaf18::vf90 (vtable); C name class_141cdaf18__vf90
 * 713 bytes, 15 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408c14df __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * globals:
 *   0x141b62688 g_141b62688 read|addr|indexed 4
 *   0x1422b4be0 g_1422b4be0 read 16
 *   0x1422b4bf0 g_1422b4bf0 read|addr|indexed 4
 *   0x1422b4bf4 g_1422b4bf4 read 4
 *   0x1422b4bf8 g_1422b4bf8 read 4
 *   0x1422b4c00 g_1422b4c00 read 4
 *   0x1422b4c04 g_1422b4c04 read 4
 *   0x1422b4c08 g_1422b4c08 read 4
 *   0x1422b4c10 g_1422b4c10 read 4
 *   0x1422b4c14 g_1422b4c14 read 4
 *   0x1422b4c18 g_1422b4c18 read 4
 *   0x1422b4c20 g_1422b4c20 read 16
 *   0x1424ff6c0 g_1424ff6c0 read 16
 *   0x1424ff6d0 g_1424ff6d0 read 16
 * class: class_141cdaf18 (slot 90, introduced; also inherited by 5 classes)
 * vtable slots:
 *   slot 90 of 0x141cdaf18 vtable_141cdaf18 [code]
 *   slot 90 of 0x141cdb508 vtable_141cdb508 [code]
 *   slot 90 of 0x141cdb800 vtable_141cdb800 [code]
 *   slot 90 of 0x141cdccd8 vtable_141cdccd8 [code]
 *   slot 90 of 0x141cdcfd0 vtable_141cdcfd0 [code]
 *   slot 90 of 0x141ee3fe8 vtable_141ee3fe8 [code]
 * interface:
 *   signature: i64@rax class_141cdaf18__vf90(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1408c1230 class_141cdaf18__vf90 (713 bytes)
// likely: the result (heuristic)
void *class_141cdaf18__vf90(uint64_t a1, void *a2)
{
    float v1, v2, v3, v4, v5, v6, v14, v15, v17, v18, v19, v20, v21;
    bool v7;
    uint64_t v8, v9, v10, v11, v12, v13;
    uint128_t v16, v22;
    uint8_t local_68[16];
    uint8_t local_58[16];

    *(uint128_u *)a2 = 0;
    v1 = *(float_u *)&g_1422b4c18;
    v2 = *(float_u *)&g_1422b4c10;
    v3 = *(float_u *)&g_1422b4c08;
    v4 = *(float_u *)&g_1422b4c04;
    v5 = *(float_u *)&g_1422b4bf4;
    if (!(0.0001f > as_f32(*(uint32_u *)g_1422b4bf0 & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v5) & 0x7fffffff)) || !(0.0001f > as_f32(*(uint32_u *)&g_1422b4bf8 & 0x7fffffff)) || !(0.0001f > as_f32(*(uint32_u *)&g_1422b4c00 & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v4) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v3) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v2) & 0x7fffffff)) || !(0.0001f > as_f32(*(uint32_u *)&g_1422b4c14 & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v1) & 0x7fffffff))) {
        v6 = v4 + *(float_u *)g_1422b4bf0 + v1;
        if (!(v6 > 0.0f)) {
            v7 = v4 > *(float_u *)g_1422b4bf0;
            v8 = v1 > *(float_u *)(g_1422b4bf0 + (uint64_t)v7 * 20) ? 2 : (uint32_t)v7;
            v9 = v8 << 2;
            v10 = *(int32_u *)(g_141b62688 + v9);
            v11 = v10 << 2;
            v12 = *(int32_u *)(g_141b62688 + v11);
            v13 = v12 << 2;
            v14 = 1.0f / f32_sqrt(*(float_u *)(g_1422b4bf0 + v8 * 20) - *(float_u *)(g_1422b4bf0 + v10 * 20) - *(float_u *)(g_1422b4bf0 + v12 * 20) + 1.0f);
            v15 = v14 * 0.5f;
            *(float_u *)(local_68 + v9 + 16) = 0.5f / v14;
            *(float_u *)&local_58[12] = (*(float_u *)(g_1422b4bf0 + ((v12 + v11) << 2)) - *(float_u *)(g_1422b4bf0 + ((v10 + v13) << 2))) * v15;
            *(float_u *)(local_68 + v11 + 16) = (*(float_u *)(g_1422b4bf0 + ((v10 + v9) << 2)) + *(float_u *)(g_1422b4bf0 + ((v8 + v11) << 2))) * v15;
            *(float_u *)(local_68 + v13 + 16) = (*(float_u *)(g_1422b4bf0 + ((v12 + v9) << 2)) + *(float_u *)(g_1422b4bf0 + ((v8 + v13) << 2))) * v15;
            v16 = *(uint128_u *)local_58;
            *(uint128_u *)local_68 = v16;
        } else {
            v17 = v3 - *(float_u *)&g_1422b4c14;
            v18 = v2 - *(float_u *)&g_1422b4bf8;
            v19 = v5 - *(float_u *)&g_1422b4c00;
            v20 = 1.0f / f32_sqrt(v6 + 1.0f);
            v21 = v20 * 0.5f;
            *(float_u *)&local_68[12] = 0.5f / v20;
            *(float_u *)local_68 = v17 * v21;
            *(float_u *)&local_68[4] = v18 * v21;
            *(float_u *)&local_68[8] = v19 * v21;
        }
    } else {
        v22 = *(uint128_u *)&g_1422b4be0;
        *(uint128_u *)local_68 = v22;
    }
    *(uint128_u *)a2 = *(uint128_u *)local_68;
    *(uint128_u *)(a2 + 16) = ((*(uint128_u *)&g_1424ff6c0 ^ *(uint128_u *)&g_1422b4c20) & *(uint128_u *)&g_1424ff6d0) ^ *(uint128_u *)&g_1424ff6c0;
    return a2;
}
