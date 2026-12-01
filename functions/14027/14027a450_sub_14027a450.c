/* sub_14027a450 @ 0x14027a450
 * 506 bytes, 20 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027a61b memcpy (import)
 *   0x14027a62a __security_check_cookie
 * structure: 10 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_14027a450(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14027a450 sub_14027a450 (506 bytes)
// likely: the result (heuristic)
int32_t sub_14027a450(void *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v6, v14, v19;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v15, v20;
    float v13, v16, v17, v18;
    int32_t v21, v22, v23;
    uint32_t local_98;
    uint64_t local_90;
    uint8_t local_88[64];

    local_90 = a3;
    local_98 = 0;
    v1 = 4;
    v2 = 0;
    v3 = 0;
    v4 = 4;
    v5 = a3;
    for (;;) {
        v6 = 0xffffffff;
        v7 = a2;
        a2 = a3;
        for (;;) {
            if ((int32_t)v1 < 1) {
                v8 = 0;
                goto continue_b13;
            }
            v9 = v2 + v7;
            v10 = a2 - v2 + 4;
            v11 = a2;
            v8 = 0;
            do {
                v12 = v2 + (uint64_t)a1;
                v13 = as_f32((uint32_t)v_sitof32x4((uint128_t)v6));
                if (*(float_u *)v12 > v13 * *(float_u *)v9) {
                    *(uint32_u *)v11 = *(uint32_u *)(v3 + v9);
                    v14 = (uint32_t)v8 + 1;
                    *(uint32_u *)(v11 + 4) = *(uint32_u *)(v4 + v9);
                    if (((uint8_t)v14 & 8) != 0) {
                        v8 = v14;
                        v5 = local_90;
                        goto break_b17;
                    }
                    v8 = v14;
                    v10 = v10 + 8;
                    v11 = v11 + 8;
                }
                if (v1 < 2) {
                    v15 = v7;
                } else {
                    v15 = v9 + 4 + v4;
                }
                v16 = *(float_u *)v12;
                v17 = *(float_u *)(v2 + v15);
                v18 = *(float_u *)v9;
                if (!((v16 > v17 * v13) ^ (v16 > v18 * v13))) goto continue_b11;
                v19 = (uint32_t)v8 + 1;
                v20 = v4 + v3 + v9;
                *(float_u *)v10 = (*(float_u *)(v15 - v2 + 4) - *(float_u *)v20) / (v17 - v18) * (v16 * v13 - v18) + *(float_u *)v20;
                *(float_u *)(v2 + v11) = v13 * *(float_u *)v12;
                if (((uint8_t)v19 & 8) != 0) {
                    v8 = v19;
                    v5 = local_90;
                    goto break_b17;
                }
                v10 = v10 + 8;
                v11 = v11 + 8;
                v8 = v19;
            continue_b11:
                v21 = v1 - 1;
                v9 = v9 + 8;
                v1 = v21;
            } while ((int32_t)v1 > 0);
            v5 = local_90;
        continue_b13:
            v1 = v8;
            a3 = a2 != v5 ? v5 : (uint64_t)local_88;
            v22 = v6 + 2;
            if (v22 < 2) {
                v6 = v22;
                v7 = a2;
                a2 = a3;
            } else {
                break;
            }
        }
        v23 = local_98 + 1;
        local_98 = v23;
        if (v23 >= 2) break;
        v2 = v2 + 4;
        v3 = v3 - 4;
        v4 = v4 - 4;
    }
break_b17:
    if (a2 != v5) {
        memcpy(v5, a2, (int64_t)(int32_t)(v8 << 1) << 2) /* likely */;
    }
    return v8;
}
