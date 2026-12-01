/* sub_14040aa10 @ 0x14040aa10
 * 1350 bytes, 59 blocks, 345 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14040aad4 sub_140324c10
 *   0x14040aaff sub_140324c10
 *   0x14040abf6 sub_14038b0e0
 *   0x14040acd2 sub_1402d7bd0
 *   0x14040acf2 sub_140324c10
 *   0x14040ad43 sub_1402d7bd0
 *   0x14040ad65 sub_140324c10
 *   0x14040adbc sub_140324c10
 *   0x14040adee sub_140324c10
 *   0x14040ae33 sub_140324c10
 *   0x14040ae48 memcpy (import)
 *   0x14040ae6e sub_140324c10
 *   0x14040aead sub_140324c10
 *   0x14040aec4 memcpy (import)
 *   0x14040aeee sub_140324c10
 *   0x14040aeff sub_140324820
 *   0x14040af0d sub_140324820
 * structure: 32 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422b4be0 g_1422b4be0 read 4
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 *   0x1422b4bec g_1422b4bec read 4
 * interface:
 *   signature: void sub_14040aa10(i64 a0@rcx, v128 a1@xmm1, f32 a2@xmm2)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14040aa10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040aa10_0) == 32, "");

// 0x14040aa10 sub_14040aa10 (1350 bytes)
// likely: that there is no result (heuristic)
void sub_14040aa10(struct s_14040aa10_0 *a1, uint128_t a2, float a3)
{
    int32_t v1, v7, v12, v31, v32, v33, v35, v36;
    uint32_t v2, v5, v15, v16, v39, v41;
    float v3, v10, v20, v21, v22, v23, v25, v26, v27, v28, v29, v30, v38;
    bool v4;
    void *v6, *v8, *v17, *v34;
    int64_t v9, v11, v14;
    uint64_t v13, v18, v24, v37, v40, v42;
    uint128_t v19;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[8];
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x18_32;
    shadow_1 = v1;
    v2 = v1 - 1;
    shadow_0 = v2;
    if (v1 < 2) {
        shadow_0 = v2;
        v3 = a3;
    } else {
        v3 = a3 * (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v1)) / as_f32((uint32_t)v_sitof32x4((uint128_t)v2)));
    }
    local_110 = 0;
    *(uint64_u *)local_108 = 0;
    local_100 = 0;
    local_f4 = 0;
    local_f8 = 0;
    v4 = v1 == 0;
    if (v4) {
        v5 = 0;
        v6 = NULL;
    } else {
        local_f4 = v1;
        if (v1 < 1) {
            v5 = v1;
            v6 = NULL;
        } else {
            v6 = (void *)sub_140324c10(0, (uint32_t)(v1 << 2), 8) /* likely */;
            local_100 = (uint64_t)v6;
            v5 = v1;
        }
    }
    *(uint32_u *)local_108 = 0;
    if (v4) {
        v7 = v1;
        v8 = NULL;
    } else {
        *(uint32_u *)&local_108[4] = v1;
        if (v1 < 1) {
            v7 = v1;
            v8 = NULL;
        } else {
            v8 = (void *)sub_140324c10(0, (uint32_t)(v1 << 4), 8) /* likely */;
            local_110 = (uint64_t)v8;
            v7 = shadow_1;
        }
    }
    v9 = (int64_t)v7 - 1;
    local_118 = v9;
    v10 = *(float_u *)(a1->f0x10_64 + (v9 << 2));
    if (!(v10 >= as_f32((uint32_t)a2))) {
        v11 = 0;
        v12 = 0;
    } else {
        v13 = 0;
        v14 = 0;
        v15 = 0;
        v16 = 0;
        do {
            if ((int32_t)v13 < (int32_t)shadow_0) {
                v17 = (void *)(a1->f0x10_64 + 4 + (v14 << 2));
                while (as_f32((uint32_t)a2) > *(float_u *)v17) {
                    v13 = (uint32_t)v13 + 1;
                    v14 = v14 + 1;
                    if (v14 >= v9) break;
                    v17 = v17 + 4;
                }
            }
            v18 = (v14 << 4) + a1->f0x0_64;
            if ((int32_t)(v13 + 1) >= v7) {
                v19 = *(uint128_u *)v18;
                v20 = as_f32((uint32_t)v19);
                v21 = as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 5, 5));
                v22 = as_f32((uint32_t)v_shuffle32x4(v19, v19, 2, 2, 6, 6));
                v23 = as_f32((uint32_t)v_shuffle32x4(v19, v19, 3, 3, 7, 7));
            } else {
                local_d8 = *(uint32_u *)v18;
                local_d4 = *(uint32_u *)(v18 + 4);
                local_d0 = *(uint32_u *)(v18 + 8);
                local_cc = *(uint32_u *)(v18 + 12);
                local_e8 = *(uint32_u *)(v18 + 16);
                local_e4 = *(uint32_u *)(v18 + 20);
                local_e0 = *(uint32_u *)(v18 + 24);
                local_dc = *(uint32_u *)(v18 + 28);
                v24 = a1->f0x10_64 + (v14 << 2);
                sub_14038b0e0(&local_c8, &local_d8, &local_e8, insert128(a2, as_u32((as_f32((uint32_t)a2) - *(float_u *)v24) / (*(float_u *)(v24 + 4) - *(float_u *)v24)), 0, 32));
                v25 = as_f32(local_c4);
                v26 = as_f32(local_c8);
                v27 = as_f32(local_c0);
                v28 = as_f32(local_bc);
                v29 = v25 * v25 + v26 * v26 + v27 * v27 + v28 * v28;
                if (!(v29 > 1e-8f)) {
                    v20 = *(float_u *)&g_1422b4be0;
                    v21 = *(float_u *)&g_1422b4be4;
                    v22 = *(float_u *)&g_1422b4be8;
                    v23 = *(float_u *)&g_1422b4bec;
                } else {
                    v30 = 1.0f / f32_sqrt(v29);
                    v20 = v26 * v30;
                    v21 = v25 * v30;
                    v22 = v27 * v30;
                    v23 = v28 * v30;
                }
            }
            shadow_3 = v15;
            v31 = v15 + 1;
            *(uint32_u *)local_108 = v31;
            v32 = *(uint32_u *)&local_108[4];
            if (v31 > v32) {
                v33 = (uint32_t)sub_1402d7bd0((uint32_t)v31, (uint32_t)v32, 16);
                *(uint32_u *)&local_108[4] = v33;
                if (v8 != NULL || v33 >= 1) {
                    v8 = (void *)sub_140324c10(v8, (uint32_t)(v33 << 4), 8) /* likely */;
                    local_110 = (uint64_t)v8;
                }
            }
            v34 = v8 + ((int64_t)(int32_t)shadow_3 << 4);
            *(float_u *)v34 = v20;
            *(float_u *)(v34 + 4) = v21;
            *(float_u *)(v34 + 8) = v22;
            *(float_u *)(v34 + 12) = v23;
            shadow_3 = v16;
            v35 = v16 + 1;
            local_f8 = v35;
            v36 = local_f4;
            if (v35 <= v36) goto continue_b28;
            v37 = sub_1402d7bd0((uint32_t)v35, (uint32_t)v36, 4);
            local_f4 = v37;
            if (v6 != NULL || (int32_t)v37 >= 1) {
                v6 = (void *)sub_140324c10(v6, (uint32_t)(v37 << 2), 8) /* likely */;
                local_100 = (uint64_t)v6;
            }
        continue_b28:
            *(uint32_u *)(v6 + ((int64_t)(int32_t)shadow_3 << 2)) = a2;
            v38 = as_f32((uint32_t)a2) + v3;
            a2 = insert128(a2, as_u32(v38), 0, 32);
            v9 = local_118;
            v7 = shadow_1;
            v15 = v31;
            v16 = v35;
        } while (v10 >= v38);
        v5 = local_f4;
        v11 = (uint32_t)v35;
        v12 = v31;
    }
    if (v5 != (uint32_t)v11) {
        local_f4 = v11;
        if (v6 != NULL || (int32_t)v11 >= 1) {
            v6 = (void *)sub_140324c10(v6, (uint32_t)(v11 << 2), 8) /* likely */;
            local_100 = (uint64_t)v6;
        }
    }
    if (*(uint32_u *)&local_108[4] != (uint32_t)v12) {
        *(uint32_u *)&local_108[4] = v12;
        if (v8 != NULL || v12 >= 1) {
            v8 = (void *)sub_140324c10(v8, (uint32_t)(v12 << 4), 8) /* likely */;
            local_110 = (uint64_t)v8;
        }
    }
    if ((void *)&a1->f0x10_64 != &local_100) {
        a1->f0x18_32 = 0;
        v39 = a1->f0x1c_32;
        if ((int32_t)v11 < 1) {
            if (v39 != 0) {
                a1->f0x1c_32 = 0;
                v40 = a1->f0x10_64;
                if (v40 != 0) {
                    a1->f0x10_64 = sub_140324c10(v40, 0, 8) /* likely */;
                }
            }
        } else {
            if (v39 != (uint32_t)v11) {
                a1->f0x1c_32 = v11;
                a1->f0x10_64 = sub_140324c10(a1->f0x10_64, (uint32_t)(v11 << 2), 8) /* likely */;
            }
            memcpy(a1->f0x10_64, v6, (int64_t)(int32_t)v11 << 2) /* likely */;
            a1->f0x18_32 = v11;
        }
    }
    if ((void *)a1 != &local_110) {
        a1->f0x8_32 = 0;
        v41 = a1->f0xc_32;
        if (v12 < 1) {
            if (v41 != 0) {
                a1->f0xc_32 = 0;
                v42 = a1->f0x0_64;
                if (v42 != 0) {
                    a1->f0x0_64 = sub_140324c10(v42, 0, 8) /* likely */;
                }
            }
        } else {
            if (v41 != (uint32_t)v12) {
                a1->f0xc_32 = v12;
                a1->f0x0_64 = sub_140324c10(a1->f0x0_64, (uint32_t)(v12 << 4), 8) /* likely */;
            }
            memcpy(a1->f0x0_64, v8, (int64_t)v12 << 4) /* likely */;
            a1->f0x8_32 = v12;
        }
    }
    if (v6 != NULL) {
        sub_140324820(v6) /* likely */;
    }
    if (v8 != NULL) {
        sub_140324820(v8) /* likely */;
    }
    return;
}
