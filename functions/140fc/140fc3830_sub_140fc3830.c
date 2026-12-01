/* sub_140fc3830 @ 0x140fc3830
 * 346 bytes, 15 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_140fc3830(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fc3830 sub_140fc3830 (346 bytes)
// likely: that there is no result (heuristic)
void sub_140fc3830(void *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v9, v11, v12, v13, v14, v20;
    uint32_t v6, v10, v15;
    void *v16, *v17, *v18, *v19;

    if ((uint32_t)a2 == 0) {
        return;
    }
    if ((uint32_t)a2 < 16) {
        v1 = 0;
    } else {
        v2 = (uint64_t)(uint32_t)(a2 - 1) << 2;
        if ((uint64_t)a3 > (uint64_t)a1 + v2 || (uint64_t)a3 + v2 < (uint64_t)a1) {
            v3 = 0;
            v4 = 8;
            do {
                v5 = v3 << 2;
                *(uint128_u *)(a3 + v5) = v_fmul32x4(*(uint128_u *)(a1 + v5), u128(0x3c8efa363c8efa36, 0x3c8efa363c8efa36));
                v6 = (uint32_t)v3 + 16;
                v7 = (uint64_t)(uint32_t)(v4 - 4) << 2;
                *(uint128_u *)(a3 + v7) = v_fmul32x4(*(uint128_u *)(a1 + v7), u128(0x3c8efa363c8efa36, 0x3c8efa363c8efa36));
                v8 = (uint64_t)(uint32_t)v4 << 2;
                *(uint128_u *)(a3 + v8) = v_fmul32x4(*(uint128_u *)(a1 + v8), u128(0x3c8efa363c8efa36, 0x3c8efa363c8efa36));
                v9 = (uint64_t)(uint32_t)(v4 + 4) << 2;
                *(uint128_u *)(a3 + v9) = v_fmul32x4(*(uint128_u *)(a1 + v9), u128(0x3c8efa363c8efa36, 0x3c8efa363c8efa36));
                v3 = v6;
                v4 = (uint32_t)v4 + 16;
            } while (v6 < ((uint32_t)a2 & 0xfffffff0));
            v1 = v6;
        } else {
            v1 = 0;
        }
    }
    if ((uint32_t)v1 >= (uint32_t)a2) {
        return;
    }
    v10 = (uint32_t)a2 - (uint32_t)v1;
    v11 = (uint32_t)v1;
    v12 = (uint64_t)a1 - (uint64_t)a3;
    if (v10 >= 4) {
        v13 = ((v10 - 4) >> 2) + 1;
        v14 = v13 << 2;
        v15 = v1 + v14;
        v16 = a3 + 4 + (v1 << 2);
        do {
            v17 = v16 + 16;
            *(float_u *)(v16 - 4) = *(float_u *)(v16 + v12 - 4) * 0.017453294f;
            v18 = v17 + v12;
            *(float_u *)v16 = *(float_u *)(v18 - 16) * 0.017453294f;
            *(float_u *)(v16 + 4) = *(float_u *)(v18 - 12) * 0.017453294f;
            *(float_u *)(v16 + 8) = *(float_u *)(v18 - 8) * 0.017453294f;
            v16 = v17;
            v13 = v13 - 1;
        } while (v13 != 0);
        if (v15 >= (uint32_t)a2) {
            return;
        }
        v1 = v15;
        v11 = v11 + v14;
    }
    v19 = a3 + (v11 << 2);
    v20 = (uint32_t)a2 - (uint32_t)v1;
    do {
        *(float_u *)v19 = *(float_u *)(v19 + v12) * 0.017453294f;
        v19 = v19 + 4;
        v20 = v20 - 1;
    } while (v20 != 0);
    return;
}
