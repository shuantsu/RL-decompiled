/* sub_141070850 @ 0x141070850
 * 594 bytes, 24 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * structure: 12 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * globals:
 *   0x1423a8898 g_1423a8898 read 4
 * interface:
 *   signature: void sub_141070850(i32 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141070850 sub_141070850 (594 bytes)
// likely: that there is no result (heuristic)
void sub_141070850(uint32_t a1, uint32_t a2, void *a3)
{
    uint128_t v1;
    uint32_t v2, v3, v4, v6, v7, v8, v9, v13, v16, v17, v18, v22, v23, v24, v25;
    uint64_t v5, v11, v15, v19, v20, v21, v27;
    void *v10, *v14, *v26;
    bool v12;

    v1 = ((uint128_t)a1 << 96) | (((uint128_t)a1 << 64) | (((uint64_t)a1 << 32) | a1));
    if (((uint8_t)(a2 >> 12) & 8) == 0) {
        if ((uint8_t)a2 == 0) {
            return;
        }
        if ((uint8_t)a2 < 16 || *(int32_u *)&g_1423a8898 < 2) {
            v2 = 0;
        } else {
            v3 = (uint8_t)a2;
            v4 = 0;
            v5 = 8;
            do {
                v6 = v4 + 16;
                *(uint128_u *)(a3 + ((uint64_t)v4 << 2)) = v_mul32x4(v_add32x4(((uint128_t)v4 << 96) | (((uint128_t)v4 << 64) | (((uint64_t)v4 << 32) | v4)), u128(0x300000002, 0x100000000)), v1);
                v7 = v5 - 4;
                *(uint128_u *)(a3 + ((uint64_t)v7 << 2)) = v_mul32x4(v_add32x4(((uint128_t)v7 << 96) | (((uint128_t)v7 << 64) | (((uint64_t)v7 << 32) | v7)), u128(0x300000002, 0x100000000)), v1);
                *(uint128_u *)(a3 + ((uint64_t)(uint32_t)v5 << 2)) = v_mul32x4(v_add32x4(((uint128_t)(uint32_t)v5 << 96) | (((uint128_t)(uint32_t)v5 << 64) | (((uint64_t)(uint32_t)v5 << 32) | (uint32_t)v5)), u128(0x300000002, 0x100000000)), v1);
                v8 = v5 + 4;
                *(uint128_u *)(a3 + ((uint64_t)v8 << 2)) = v_mul32x4(v_add32x4(((uint128_t)v8 << 96) | (((uint128_t)v8 << 64) | (((uint64_t)v8 << 32) | v8)), u128(0x300000002, 0x100000000)), v1);
                v4 = v6;
                v5 = (uint32_t)v5 + 16;
            } while (v4 < (v3 & 0xfffffff0));
            if (v6 >= v3) {
                return;
            }
            v2 = v6;
        }
        v9 = v2 * a1;
        v10 = a3 + ((uint64_t)v2 << 2);
        v11 = (uint8_t)a2 - v2;
        do {
            *(uint32_u *)v10 = v9;
            v9 = v9 + a1;
            v10 = v10 + 4;
            v11 = v11 - 1;
        } while (v11 != 0);
        return;
    }
    v12 = ((a2 >> 12) & 4) != 0;
    v13 = 0;
    v14 = a3;
    v15 = (uint64_t)v12 + 2;
    do {
        *(uint32_u *)v14 = v13;
        v13 = v13 + a1;
        v14 = v14 + 4;
        v15 = v15 - 1;
    } while (v15 != 0);
    v16 = (uint8_t)a2;
    v17 = (uint32_t)v12 + 3;
    *(uint32_u *)(a3 + (v12 ? (uint32_t)12 : 8)) = (uint32_t)((uint64_t)(uint8_t)a2 - 1) * a1;
    v18 = v16 - v17;
    if (v17 >= v16) {
        return;
    }
    if (v18 < 16 || *(int32_u *)&g_1423a8898 < 2) {
        v19 = v17;
    } else {
        v20 = (uint32_t)v12 + 11;
        v21 = v17;
        do {
            v22 = v20 - 4;
            v23 = v20 + 4;
            *(uint128_u *)(a3 + (v21 << 2)) = v_mul32x4(v_add32x4(((uint128_t)(uint32_t)v21 << 96) | (((uint128_t)(uint32_t)v21 << 64) | (((uint64_t)(uint32_t)v21 << 32) | (uint32_t)v21)), u128(0x200000001, 0xffffffff)), v1);
            v24 = (uint32_t)v21 + 16;
            *(uint128_u *)(a3 + ((uint64_t)v22 << 2)) = v_mul32x4(v_add32x4(((uint128_t)v22 << 96) | (((uint128_t)v22 << 64) | (((uint64_t)v22 << 32) | v22)), u128(0x200000001, 0xffffffff)), v1);
            *(uint128_u *)(a3 + (v20 << 2)) = v_mul32x4(v_add32x4(((uint128_t)(uint32_t)v20 << 96) | (((uint128_t)(uint32_t)v20 << 64) | (((uint64_t)(uint32_t)v20 << 32) | (uint32_t)v20)), u128(0x200000001, 0xffffffff)), v1);
            *(uint128_u *)(a3 + ((uint64_t)v23 << 2)) = v_mul32x4(((uint128_t)(((uint64_t)(uint32_t)(v20 + 6) << 32) | (uint32_t)(v20 + 5)) << 64) | (((uint64_t)v23 << 32) | (uint32_t)(v20 + 3)), v1);
            v20 = (uint32_t)v20 + 16;
            v21 = v24;
        } while (v24 < v16 - (v18 & 0xf));
        if (v24 >= v16) {
            return;
        }
        v19 = v24;
    }
    v25 = (uint32_t)(v19 - 1) * a1;
    v26 = a3 + (v19 << 2);
    v27 = v16 - (uint32_t)v19;
    do {
        *(uint32_u *)v26 = v25;
        v25 = v25 + a1;
        v26 = v26 + 4;
        v27 = v27 - 1;
    } while (v27 != 0);
    return;
}
