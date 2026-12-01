/* sub_1413a5760 @ 0x1413a5760
 * 1633 bytes, 27 blocks, 383 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a58f2 pow (import)
 *   0x1413a5900 floor (import)
 *   0x1413a592a pow (import)
 *   0x1413a5938 floor (import)
 *   0x1413a5962 pow (import)
 *   0x1413a5970 floor (import)
 *   0x1413a59ac pow (import)
 *   0x1413a59ba floor (import)
 *   0x1413a59df pow (import)
 *   0x1413a59ed floor (import)
 *   0x1413a5a12 pow (import)
 *   0x1413a5a20 floor (import)
 *   0x1413a5bb4 pow (import)
 *   0x1413a5bc2 floor (import)
 *   0x1413a5bef pow (import)
 *   0x1413a5bfd floor (import)
 *   0x1413a5c2b pow (import)
 *   0x1413a5c39 floor (import)
 * structure: 14 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1413a5760(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, f32 a3@xmm3)  [parameters at least these (code the analysis does not follow may also read xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413a5760 sub_1413a5760 (1633 bytes)
// likely: the result (heuristic)
void *sub_1413a5760(void *a1, uint64_t a2, uint64_t a3, float a4)
{
    uint64_t v1, v5, v7, v9, v10, v11, v12, v37, v38, v45, v57, v64, v68, v70, v71, v72, v74;
    bool v2;
    uint32_t v3, v8, v13, v16, v39, v40, v41, v42, v43, v55, v56, v58, v59, v61, v62, v69, v73;
    uint8_t v4, v14, v25;
    void *v6, *v75;
    uint128_t v15, v17, v19, v20, v22, v23, v26, v27, v29, v30, v32, v33, v46, v48, v49, v51, v52, v53;
    int64_t v18, v21, v24, v28, v31, v34;
    int32_t v35, v44, v47, v50, v54, v60, v63, v65, v66, v67;
    uint16_t v36;
    uint8_t local_148[2];
    uint8_t local_146[2];
    uint8_t local_144[2];
    uint8_t local_142[2];
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_120[8];
    uint8_t local_118[8];
    uint8_t local_110[8];
    uint8_t local_108[8];
    uint8_t local_100[8];
    uint8_t local_f8;
    uint32_t local_f4;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint16_t shadow_2; // in the caller's frame: entry sp + 24

    if ((uint32_t)a3 == 0 || a2 == 0) {
        local_f8 = 0;
        local_f4 = 0xff000000;
        a2 = (uint64_t)&local_f8;
        a3 = 1;
    }
    v1 = a2 + 6;
    *(uint8_t *)shadow_0 = *(uint8_t *)v1;
    *(uint8_t *)&shadow_0[1] = *(uint8_t *)(a2 + 5);
    *(uint8_t *)&shadow_0[2] = *(uint8_t *)(a2 + 4);
    *(uint8_t *)&shadow_0[3] = *(uint8_t *)(a2 + 7);
    local_e0 = v1;
    v2 = (uint32_t)a3 < 2;
    if (!v2) {
        v3 = *(uint32_u *)shadow_0;
        v4 = *(uint8_t *)a2;
        if (v4 != 0) {
            v5 = v4;
            v6 = a1;
            while (v5 != 0) {
                *(uint32_u *)v6 = v3;
                v5 = v5 - 1;
                v6 = v6 + 4;
            }
        }
        if (v2) {
            v7 = 0;
            v8 = v3;
        } else {
            v9 = (uint32_t)(a3 - 1);
            v10 = a2 + 14;
            local_d8 = v10;
            local_d0 = v9;
            v11 = v4;
            v12 = v3;
            do {
                v13 = *(uint8_t *)(v10 - 6);
                v14 = *(uint8_t *)(v1 + 1);
                v15 = (uint128_t)as_u64((double)a4);
                v16 = v13 < (uint32_t)v11 ? (uint32_t)v11 : v13;
                local_12c = v16;
                v17 = pow(v9, v12) /* likely */;
                v18 = f64_to_i64_trunc(as_f64((uint64_t)floor(insert128(v17, as_u64(as_f64((uint64_t)v17) * 65535.0 + 0.5), 0, 64)) /* likely */));
                *(uint64_u *)local_110 = v18;
                *(uint16_u *)local_148 = v18;
                v19 = v_sitof32x4((uint128_t)*(uint8_t *)(v1 - 1));
                v20 = pow(v_fconvert32to64x2((uint64_t)insert128(v19, as_u32(as_f32((uint32_t)v19) / 255.0f), 0, 32)), v15) /* likely */;
                v21 = f64_to_i64_trunc(as_f64((uint64_t)floor(insert128(v20, as_u64(as_f64((uint64_t)v20) * 65535.0 + 0.5), 0, 64)) /* likely */));
                *(uint64_u *)local_120 = v21;
                *(uint16_u *)local_146 = v21;
                v22 = v_sitof32x4((uint128_t)*(uint8_t *)(v1 - 2));
                v23 = pow(v_fconvert32to64x2((uint64_t)insert128(v22, as_u32(as_f32((uint32_t)v22) / 255.0f), 0, 32)), v15) /* likely */;
                v24 = f64_to_i64_trunc(as_f64((uint64_t)floor(insert128(v23, as_u64(as_f64((uint64_t)v23) * 65535.0 + 0.5), 0, 64)) /* likely */));
                *(uint64_u *)local_118 = v24;
                *(uint16_u *)local_144 = v24;
                v25 = *(uint8_t *)(v10 + 1);
                *(uint16_u *)local_142 = ((uint16_t)v14 << 8) | v14;
                v26 = v_sitof32x4((uint128_t)*(uint8_t *)v10);
                v27 = pow(v_fconvert32to64x2((uint64_t)insert128(v26, as_u32(as_f32((uint32_t)v26) / 255.0f), 0, 32)), v15) /* likely */;
                v28 = f64_to_i64_trunc(as_f64((uint64_t)floor(insert128(v27, as_u64(as_f64((uint64_t)v27) * 65535.0 + 0.5), 0, 64)) /* likely */));
                v29 = v_sitof32x4((uint128_t)*(uint8_t *)(v10 - 1));
                *(uint64_u *)local_108 = v28;
                v30 = pow(v_fconvert32to64x2((uint64_t)insert128(v29, as_u32(as_f32((uint32_t)v29) / 255.0f), 0, 32)), v15) /* likely */;
                v31 = f64_to_i64_trunc(as_f64((uint64_t)floor(insert128(v30, as_u64(as_f64((uint64_t)v30) * 65535.0 + 0.5), 0, 64)) /* likely */));
                v32 = v_sitof32x4((uint128_t)*(uint8_t *)(v10 - 2));
                *(uint64_u *)local_100 = v31;
                v33 = pow(v_fconvert32to64x2((uint64_t)insert128(v32, as_u32(as_f32((uint32_t)v32) / 255.0f), 0, 32)), v15) /* likely */;
                v34 = f64_to_i64_trunc(as_f64((uint64_t)floor(insert128(v33, as_u64(as_f64((uint64_t)v33) * 65535.0 + 0.5), 0, 64)) /* likely */));
                v35 = v16 - (uint32_t)v11;
                v36 = ((uint16_t)v25 << 8) | v25;
                shadow_2 = v36;
                local_e8 = v34;
                if (f32_unordered(a4, 1.0f) || f32_lessgreater(a4, 1.0f)) {
                    if ((uint32_t)v11 >= v16) {
                        v37 = v36;
                        v7 = v16;
                        goto continue_b18;
                    }
                    v38 = *(uint64_u *)local_110;
                    local_140 = v11 << 2;
                    v39 = *(uint16_u *)local_108;
                    v40 = v36 - (uint32_t)*(uint16_u *)local_142;
                    v41 = (uint16_t)v34 - (uint32_t)*(uint16_u *)local_118;
                    v42 = (uint16_t)v31 - (uint32_t)*(uint16_u *)local_120;
                    local_130 = v40;
                    v43 = v39 - (uint16_t)v38;
                    local_13c = v41;
                    local_134 = v43;
                    local_138 = v16;
                    local_f0 = (uint32_t)v35;
                    shadow_1 = v42;
                    v44 = v43;
                    v45 = (uint32_t)v35;
                    do {
                        v46 = pow(v45, (uint32_t)(v44 % v35), v38) /* likely */;
                        *(uint8_t *)shadow_0 = f64_to_i64_trunc(as_f64((uint64_t)floor(insert128(v46, as_u64(as_f64((uint64_t)v46) * 255.0 + 0.5), 0, 64)) /* likely */));
                        v47 = shadow_1;
                        v48 = v_sitof32x4((uint128_t)(uint16_t)((uint16_t)(v47 / v35) + *(uint16_u *)local_120));
                        v49 = pow(v_fconvert32to64x2((uint64_t)insert128(v48, as_u32(as_f32((uint32_t)v48) / 65535.0f), 0, 32)), (uint32_t)(v47 % v35)) /* likely */;
                        *(uint8_t *)&shadow_0[1] = f64_to_i64_trunc(as_f64((uint64_t)floor(insert128(v49, as_u64(as_f64((uint64_t)v49) * 255.0 + 0.5), 0, 64)) /* likely */));
                        v50 = local_13c;
                        v51 = v_sitof32x4((uint128_t)(uint16_t)((uint16_t)(v50 / v35) + *(uint16_u *)local_118));
                        v52 = pow(v_fconvert32to64x2((uint64_t)insert128(v51, as_u32(as_f32((uint32_t)v51) / 65535.0f), 0, 32)), (uint32_t)(v50 % v35)) /* likely */;
                        v53 = floor(insert128(v52, as_u64(as_f64((uint64_t)v52) * 255.0 + 0.5), 0, 64)) /* likely */;
                        v54 = local_130;
                        shadow_1 = shadow_1 + v42;
                        local_13c = local_13c + v41;
                        *(uint8_t *)&shadow_0[2] = f64_to_i64_trunc(as_f64((uint64_t)v53));
                        v55 = local_140;
                        *(uint8_t *)&shadow_0[3] = (uint8_t)(v54 / ((v35 << 8) | v35)) + *(uint8_t *)local_142;
                        *(uint32_u *)(a1 + v55) = *(uint32_u *)shadow_0;
                        v56 = local_134 + v43;
                        local_130 = v54 + v40;
                        v57 = local_f0;
                        local_f0 = v57 - 1;
                        v38 = *(uint64_u *)local_110;
                        local_134 = v56;
                        local_140 = v55 + 4;
                        v44 = v56;
                        v45 = v55;
                    } while (v57 != 1);
                } else {
                    if ((uint32_t)v11 >= v16) {
                        v37 = v36;
                        v7 = v16;
                        goto continue_b18;
                    }
                    v58 = v36 - (uint32_t)*(uint16_u *)local_142;
                    v59 = (uint16_t)v34 - (uint32_t)*(uint16_u *)local_118;
                    v60 = (v35 << 8) | v35;
                    v61 = *(uint16_u *)local_100 - (uint32_t)*(uint16_u *)local_120;
                    v62 = (uint16_t)v28 - (uint32_t)*(uint16_u *)local_110;
                    local_140 = v62;
                    local_138 = v16;
                    v63 = v62;
                    v64 = (uint32_t)(v11 << 2);
                    v65 = v61;
                    v66 = v59;
                    v67 = v58;
                    v68 = (uint32_t)v35;
                    do {
                        v69 = v63 + local_140;
                        *(uint8_t *)shadow_0 = (uint8_t)(v63 / v60) + *(uint8_t *)local_148;
                        *(uint8_t *)&shadow_0[1] = (uint8_t)(v65 / v60) + *(uint8_t *)local_146;
                        *(uint8_t *)&shadow_0[2] = (uint8_t)(v66 / v60) + *(uint8_t *)local_144;
                        *(uint8_t *)&shadow_0[3] = (uint8_t)(v67 / v60) + *(uint8_t *)local_142;
                        *(uint32_u *)(a1 + v64) = *(uint32_u *)shadow_0;
                        v63 = v69;
                        v64 = (uint32_t)v64 + 4;
                        v65 = v65 + v61;
                        v66 = v66 + v59;
                        v67 = v67 + v58;
                        v68 = v68 - 1;
                    } while (v68 != 0);
                }
                v28 = *(uint64_u *)local_108;
                v31 = *(uint64_u *)local_100;
                v34 = local_e8;
                v37 = shadow_2;
                v11 = local_138;
                v7 = local_12c;
            continue_b18:
                v10 = local_d8 + 8;
                *(uint8_t *)shadow_0 = (uint8_t)((uint64_t)v28 >> 8);
                v1 = local_e0 + 8;
                v70 = local_d0;
                local_d0 = v70 - 1;
                *(uint8_t *)&shadow_0[1] = (uint8_t)((uint64_t)v31 >> 8);
                *(uint8_t *)&shadow_0[2] = (uint8_t)((uint64_t)v34 >> 8);
                *(uint8_t *)&shadow_0[3] = (uint8_t)(v37 >> 8);
                local_e0 = v1;
                local_d8 = v10;
                v9 = (v37 & 0xffffffffffff0000) | ((uint16_t)v37 >> 8);
                v12 = ((uint64_t)v34 & 0xffffffffffff0000) | ((uint16_t)v34 >> 8);
            } while (v70 != 1);
            if ((uint32_t)v7 > 255) {
                return a1;
            }
            v8 = *(uint32_u *)shadow_0;
        }
        v71 = (uint32_t)(v7 << 2);
        v72 = 256 - (uint32_t)v7;
        for (;;) {
            *(uint32_u *)(a1 + v71) = v8;
            if (v72 == 1) {
                return a1;
            }
            v71 = (uint32_t)(v71 + 4);
            v72 = v72 - 1;
        }
    }
    v73 = *(uint32_u *)shadow_0;
    v74 = 256;
    v75 = a1;
    while (v74 != 0) {
        *(uint32_u *)v75 = v73;
        v74 = v74 - 1;
        v75 = v75 + 4;
    }
    return a1;
}
