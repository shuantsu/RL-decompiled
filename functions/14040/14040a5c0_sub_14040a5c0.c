/* sub_14040a5c0 @ 0x14040a5c0
 * 1102 bytes, 57 blocks, 307 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14040a66d sub_140324c10
 *   0x14040a6a0 sub_140324c10
 *   0x14040a7b1 sub_1402d7bd0
 *   0x14040a7d4 sub_140324c10
 *   0x14040a813 sub_1402d7bd0
 *   0x14040a837 sub_140324c10
 *   0x14040a88d sub_140324c10
 *   0x14040a8bc sub_140324c10
 *   0x14040a901 sub_140324c10
 *   0x14040a918 memcpy (import)
 *   0x14040a942 sub_140324c10
 *   0x14040a97c sub_140324c10
 *   0x14040a995 memcpy (import)
 *   0x14040a9bb sub_140324c10
 *   0x14040a9cb sub_140324820
 *   0x14040a9d9 sub_140324820
 * structure: 31 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14040a5c0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r9, xmm0, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14040a5c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040a5c0_0) == 32, "");

struct s_14040a5c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040a5c0_32) == 24, "");

// 0x14040a5c0 sub_14040a5c0 (1102 bytes)
// likely: that there is no result (heuristic)
void sub_14040a5c0(struct s_14040a5c0_0 *a1, uint128_t a2, float a3)
{
    int32_t v1, v7, v29, v33, v36;
    uint32_t v2, v5, v8, v15, v32, v37, v39;
    float v3, v11, v24, v26, v35;
    bool v4;
    void *v6, *v9, *v17, *v18, *v19, *v21, *v28, *v31;
    int64_t v10, v12, v14;
    uint64_t v13, v20, v22, v23, v25, v30, v34, v38, v40;
    struct s_14040a5c0_32 *v16;
    uint128_t v27;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    v1 = a1->f0x18_32;
    shadow_1 = v1;
    v2 = v1 - 1;
    local_d8 = v2;
    if (v1 < 2) {
        local_d8 = v2;
        v3 = a3;
    } else {
        v3 = a3 * (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v1)) / as_f32((uint32_t)v_sitof32x4((uint128_t)v2)));
    }
    local_a0 = 0;
    *(uint64_u *)local_98 = 0;
    local_90 = 0;
    *(uint64_u *)local_88 = 0;
    shadow_3 = 0;
    v4 = v1 == 0;
    if (v4) {
        v5 = 0;
        v6 = NULL;
    } else {
        *(uint32_u *)&local_88[4] = v1;
        if (v1 < 1) {
            v5 = v1;
            v6 = NULL;
        } else {
            v6 = (void *)sub_140324c10(0, (uint32_t)(v1 << 2), 8) /* likely */;
            local_90 = (uint64_t)v6;
            v5 = v1;
        }
    }
    *(uint32_u *)local_98 = 0;
    if (v4) {
        v7 = v1;
        v8 = 0;
        v9 = NULL;
    } else {
        *(uint32_u *)&local_98[4] = v1;
        if (v1 < 1) {
            v7 = v1;
            v8 = v1;
            v9 = NULL;
        } else {
            v9 = (void *)sub_140324c10(0, (uint32_t)(v1 * 12), 8) /* likely */;
            local_a0 = (uint64_t)v9;
            v7 = shadow_1;
            v8 = v1;
        }
    }
    v10 = (int64_t)v7 - 1;
    local_c8 = v10;
    v11 = *(float_u *)(a1->f0x10_64 + (v10 << 2));
    if (!(v11 >= as_f32((uint32_t)a2))) {
        v12 = 0;
    } else {
        v13 = 0;
        v14 = 0;
        v15 = 0;
        do {
            v16 = (struct s_14040a5c0_32 *)shadow_0;
            if ((int32_t)v13 < (int32_t)local_d8) {
                v17 = (void *)(v16->f0x10_64 + 4 + (v14 << 2));
                while (as_f32((uint32_t)a2) > *(float_u *)v17) {
                    v13 = (uint32_t)v13 + 1;
                    v14 = v14 + 1;
                    if (v14 >= v10) break;
                    v17 = v17 + 4;
                }
            }
            v18 = (void *)v16->f0x0_64;
            if ((int32_t)(v13 + 1) >= v7) {
                v19 = v18 + v14 * 12;
                v20 = *(uint64_u *)v19;
                local_d4 = *(uint32_u *)(v19 + 8);
            } else {
                v21 = v18 + v14 * 12;
                v22 = *(uint64_u *)v21;
                v23 = *(uint64_u *)(v21 + 12);
                v24 = *(float_u *)(v21 + 20);
                v25 = v16->f0x10_64 + (v14 << 2);
                v26 = (as_f32((uint32_t)a2) - *(float_u *)v25) / (*(float_u *)(v25 + 4) - *(float_u *)v25);
                *(uint64_u *)local_c0 = v22;
                v27 = insert128(((uint128_t)(uint32_t)(v23 >> 32) << 96) | (((uint128_t)(uint32_t)(v23 >> 32) << 64) | (((uint64_t)(uint32_t)(v23 >> 32) << 32) | (uint32_t)(v23 >> 32))), as_u32((as_f32((uint32_t)(v23 >> 32)) - *(float_u *)&local_c0[4]) * v26 + *(float_u *)&local_c0[4]), 0, 32);
                v28 = v21 + 8;
                local_d4 = as_u32((v24 - *(float_u *)v28) * v26 + *(float_u *)v28);
                v20 = v_shuffle32x4(insert128((uint128_t)v23, as_u32((as_f32((uint32_t)v23) - as_f32((uint32_t)v22)) * v26 + as_f32((uint32_t)v22)), 0, 32), v27, 0, 4, 1, 5);
            }
            local_d0 = v15;
            v29 = v15 + 1;
            *(uint32_u *)local_98 = v29;
            if (v29 > (int32_t)v8) {
                v30 = sub_1402d7bd0((uint32_t)v29, v8, 12);
                v8 = v30;
                *(uint32_u *)&local_98[4] = v30;
                if (v9 != NULL || (int32_t)v30 >= 1) {
                    v9 = (void *)sub_140324c10(v9, (uint32_t)(v30 * 3) << 2, 8) /* likely */;
                    local_a0 = (uint64_t)v9;
                }
            }
            v31 = v9 + (int64_t)(int32_t)local_d0 * 12;
            *(uint64_u *)v31 = v20;
            *(uint32_u *)(v31 + 8) = local_d4;
            v32 = shadow_3;
            local_d0 = v32;
            v33 = v32 + 1;
            shadow_3 = v33;
            *(uint32_u *)local_88 = v33;
            if (v33 <= (int32_t)v5) goto continue_b26;
            v34 = sub_1402d7bd0((uint32_t)v33, v5, 4);
            v5 = v34;
            *(uint32_u *)&local_88[4] = v34;
            if (v6 != NULL || (int32_t)v34 >= 1) {
                v6 = (void *)sub_140324c10(v6, (uint32_t)(v34 << 2), 8) /* likely */;
                local_90 = (uint64_t)v6;
            }
        continue_b26:
            *(uint32_u *)(v6 + ((int64_t)(int32_t)local_d0 << 2)) = a2;
            v35 = as_f32((uint32_t)a2) + v3;
            a2 = insert128(a2, as_u32(v35), 0, 32);
            v10 = local_c8;
            v7 = shadow_1;
            v15 = v29;
        } while (v11 >= v35);
        v12 = (uint32_t)v29;
        a1 = (struct s_14040a5c0_0 *)shadow_0;
    }
    v36 = shadow_3;
    if (v5 != (uint32_t)v36) {
        *(uint32_u *)&local_88[4] = v36;
        if (v6 != NULL || v36 >= 1) {
            v6 = (void *)sub_140324c10(v6, (uint32_t)(v36 << 2), 8) /* likely */;
            local_90 = (uint64_t)v6;
        }
    }
    if (v8 != (uint32_t)v12) {
        *(uint32_u *)&local_98[4] = v12;
        if (v9 != NULL || (int32_t)v12 >= 1) {
            v9 = (void *)sub_140324c10(v9, (uint32_t)(v12 * 3) << 2, 8) /* likely */;
            local_a0 = (uint64_t)v9;
        }
    }
    if ((void *)&a1->f0x10_64 != &local_90) {
        a1->f0x18_32 = 0;
        v37 = a1->f0x1c_32;
        if (v36 < 1) {
            if (v37 != 0) {
                a1->f0x1c_32 = 0;
                v38 = a1->f0x10_64;
                if (v38 != 0) {
                    a1->f0x10_64 = sub_140324c10(v38, 0, 8) /* likely */;
                }
            }
        } else {
            if (v37 != (uint32_t)v36) {
                a1->f0x1c_32 = v36;
                a1->f0x10_64 = sub_140324c10(a1->f0x10_64, (uint32_t)(v36 << 2), 8) /* likely */;
            }
            memcpy(a1->f0x10_64, v6, (int64_t)v36 << 2) /* likely */;
            a1->f0x18_32 = v36;
        }
    }
    if ((void *)a1 != &local_a0) {
        a1->f0x8_32 = 0;
        v39 = a1->f0xc_32;
        if ((int32_t)v12 < 1) {
            if (v39 != 0) {
                a1->f0xc_32 = 0;
                v40 = a1->f0x0_64;
                if (v40 != 0) {
                    a1->f0x0_64 = sub_140324c10(v40, 0, 8) /* likely */;
                }
            }
        } else {
            if (v39 != (uint32_t)v12) {
                a1->f0xc_32 = v12;
                a1->f0x0_64 = sub_140324c10(a1->f0x0_64, (uint32_t)(v12 * 3) << 2, 8) /* likely */;
            }
            memcpy(a1->f0x0_64, v9, (int64_t)(int32_t)v12 * 12) /* likely */;
            a1->f0x8_32 = v12;
        }
    }
    if (v6 != NULL) {
        sub_140324820(v6) /* likely */;
    }
    if (v9 != NULL) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
