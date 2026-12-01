/* sub_1404b3980 @ 0x1404b3980
 * 437 bytes, 14 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b3b16 sub_1404af2c0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141bad930 g_141bad930 read|addr|indexed 8
 *   0x141badbf0 g_141badbf0 read|addr|indexed 2
 * interface:
 *   signature: void sub_1404b3980(f64 a0@xmm0, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1404b3980 sub_1404b3980 (437 bytes)
// likely: that there is no result (heuristic)
void sub_1404b3980(double a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v14, v19, v22, v23, v24, v25, v26;
    uint32_t v3, v13, v17, v18, v20, v21;
    bool v12;
    double v15;
    int32_t v16;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = as_u64(a1);
    v1 = shadow_0;
    v2 = v1 & 0xfffffffffffff;
    v3 = (uint32_t)(v1 >> 52) & 0x7ff;
    if (v3 != 0) {
        v4 = v3 - 1075;
    } else {
        v4 = 0xfffffbce;
    }
    v5 = (uint32_t)(v4 - 1);
    v6 = v3 == 0 ? v2 : v2 + 0x10000000000000;
    v7 = v6 << 1;
    v8 = v7 + 1;
    if ((v8 >> 53) & 1) {
        v9 = v5;
    } else {
        v9 = v5;
        for (;;) {
            v10 = v8 << 1;
            v9 = (uint32_t)v9 - 1;
            if ((v8 >> 52) & 1) {
                v8 = v10;
                break;
            } else {
                v8 = v10;
            }
        }
    }
    v11 = v8 << 10;
    v12 = v6 != 0x10000000000000;
    if (!v12) {
        v5 = (uint32_t)(v4 - 2);
    }
    v13 = v9 - 10;
    v14 = ((v12 ? v7 : 0x40000000000000) - 1) << ((uint8_t)((uint32_t)v5 - v13) & 0x3f);
    v15 = as_f64((uint64_t)v_sitof32to64x2((uint64_t)(0xffffffc3 - v13))) * 0.30102999566398114 + 347.0;
    v16 = f64_to_i32_trunc(v15);
    v17 = ((!(v15 - as_f64((uint64_t)v_sitof32to64x2((uint64_t)(uint32_t)v16)) > 0.0) ? v16 : v16 + 1) >> 3) + 1;
    v18 = v17 << 3;
    *(uint32_u *)a4 = 348 - v18;
    v19 = *(uint64_u *)(g_141bad930 + ((uint64_t)v17 << 3));
    v20 = v6 == 0 ? (uint64_t)v18 : 63 - clz64(v6);
    v21 = *(int16_u *)(g_141badbf0 + ((uint64_t)v17 << 1));
    v22 = v6 << ((uint8_t)(63 - v20) & 0x3f);
    v23 = mulhi_u64(v19, v22);
    if ((int64_t)(v19 * v22) <= -1) {
        v23 = v23 + 1;
    }
    local_28 = v23;
    local_20 = v21 + 1 + ((uint32_t)v4 + v20);
    v24 = mulhi_u64(v19, v11);
    if ((int64_t)(v19 * v11) <= -1) {
        v24 = v24 + 1;
    }
    v25 = mulhi_u64(v19, v14);
    local_30 = v21 + 64 + v13;
    if ((int64_t)(v19 * v14) <= -1) {
        v25 = v25 + 1;
    }
    v26 = v24 - 1;
    local_38 = v26;
    sub_1404af2c0(&local_28, &local_38, v26 - v25 - 1, a2, a3, a4);
    return;
}
