/* sub_140c3baf0 @ 0x140c3baf0
 * 1090 bytes, 53 blocks, 297 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3bb5d sub_140324c10
 *   0x140c3bb7a memcpy (import)
 *   0x140c3bbdb sub_1402d2f70
 *   0x140c3bbf9 sub_1402d7bd0
 *   0x140c3bc19 sub_140324c10
 *   0x140c3bc6b sub_140324820
 *   0x140c3bca8 sub_1402d2f70
 *   0x140c3bcc6 sub_1402d7bd0
 *   0x140c3bce6 sub_140324c10
 *   0x140c3bd28 sub_140324820
 *   0x140c3bd65 sub_1402d2f70
 *   0x140c3bd83 sub_1402d7bd0
 *   0x140c3bda3 sub_140324c10
 *   0x140c3bdf5 sub_140324820
 *   0x140c3be24 sub_1402d5360
 *   0x140c3be4c lstrlenW (import)
 *   0x140c3be70 sub_14038f5c0
 *   0x140c3be83 memset (import)
 *   0x140c3bea9 WideCharToMultiByte (import)
 *   0x140c3beca memcpy (import)
 *   0x140c3bee8 sub_14038f780
 *   0x140c3bef0 sub_140c1b0d0
 *   0x140c3befe sub_140324820
 *   0x140c3bf12 __security_check_cookie
 * structure: 23 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x14250ac74 g_14250ac74 read 4
 * interface:
 *   signature: i32@rax sub_140c3baf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c3baf0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3baf0_1) == 12, "");

struct s_140c3baf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint8_t f0x268_8;
    uint8_t _pad_0x269[1];
    uint8_t f0x26a_8;
    uint8_t _pad_0x26b[5];
    uint64_t f0x270_64;
    uint8_t _pad_0x278[64];
    uint64_t f0x2b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3baf0_0) == 704, "");

// 0x140c3baf0 sub_140c3baf0 (1090 bytes)
// likely: the result (heuristic)
int32_t sub_140c3baf0(struct s_140c3baf0_0 *a1, struct s_140c3baf0_1 *a2)
{
    uint32_t v1, v8, v15, v16, v18, v24, v25, v27, v34, v35, v36, v41;
    int32_t v2, v7, v9, v10, v17, v19, v20, v26, v28, v29;
    uint64_t v3, v4, v5, v12, v14, v22, v23, v31, v33, v37, v38, v39, v40;
    uint8_t v6;
    void *v11, *v13, *v21, *v30, *v32, *v42;
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint64_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint8_t local_d4[132];
    uint64_t local_50;

    if (*(uint32_u *)&g_14250ac74 == 0 || a1->f0x270_64 == 0) {
        v1 = 0;
    } else {
        v2 = a2->f0x8_32;
        local_108 = 0;
        local_100 = v2;
        local_fc = v2;
        if (v2 < 1) {
            v3 = 0;
            v4 = 0;
        } else {
            v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
            local_108 = v3;
            v4 = v3;
        }
        if (v2 != 0) {
            memcpy(v3, a2->f0x0_64, (int64_t)v2 << 1) /* likely */;
        }
        if (a1->f0x268_8 != 1) {
            v5 = v2;
        } else {
            v6 = a1->f0x26a_8;
            if (v6 == 0 || v6 == 1) {
                v7 = a2->f0x8_32;
                v8 = (int32_t)-(int32_t)(v7 != 0) + 3;
                sub_1402d2f70(&local_118, a2, v8);
                v9 = local_110 + v8;
                local_110 = v9;
                v10 = local_10c;
                if (v9 <= v10) {
                    v11 = (void *)local_118;
                } else {
                    v12 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 2);
                    local_10c = v12;
                    v11 = (void *)local_118;
                    if (v11 != NULL || (int32_t)v12 >= 1) {
                        v11 = (void *)sub_140324c10(v11, (uint32_t)(v12 << 1), 8) /* likely */;
                        local_118 = (uint64_t)v11;
                    }
                }
                v13 = v11 + ((int64_t)(v7 == 0 ? v7 : v7 - 1) << 1);
                *(uint32_u *)v13 = 0xa000d;
                *(uint16_u *)(v13 + 4) = 0;
                v14 = local_118;
                local_f0 = v14;
                v15 = local_110;
                local_e8 = v15;
                v16 = local_10c;
                local_e4 = v16;
                if (v4 != 0) {
                    sub_140324820(v4) /* likely */;
                }
                local_108 = v14;
                local_100 = v15;
                local_fc = v16;
                v5 = v15;
                v4 = v14;
            } else if (v6 == 2) {
                v17 = a2->f0x8_32;
                v18 = (int32_t)-(int32_t)(v17 != 0) + 2;
                sub_1402d2f70(&local_118, a2, v18);
                v19 = local_110 + v18;
                local_110 = v19;
                v20 = local_10c;
                if (v19 <= v20) {
                    v21 = (void *)local_118;
                } else {
                    v22 = sub_1402d7bd0((uint32_t)v19, (uint32_t)v20, 2);
                    local_10c = v22;
                    v21 = (void *)local_118;
                    if (v21 != NULL || (int32_t)v22 >= 1) {
                        v21 = (void *)sub_140324c10(v21, (uint32_t)(v22 << 1), 8) /* likely */;
                        local_118 = (uint64_t)v21;
                    }
                }
                *(uint32_u *)(v21 + ((int64_t)(v17 == 0 ? v17 : v17 - 1) << 1)) = 10;
                v23 = local_118;
                local_f0 = v23;
                v24 = local_110;
                local_e8 = v24;
                v25 = local_10c;
                local_e4 = v25;
                if (v4 != 0) {
                    sub_140324820(v4) /* likely */;
                }
                local_108 = v23;
                local_100 = v24;
                local_fc = v25;
                v5 = v24;
                v4 = v23;
            } else if (v6 != 3) {
                v5 = v2;
            } else {
                v26 = a2->f0x8_32;
                v27 = (int32_t)-(int32_t)(v26 != 0) + 3;
                sub_1402d2f70(&local_118, a2, v27);
                v28 = local_110 + v27;
                local_110 = v28;
                v29 = local_10c;
                if (v28 <= v29) {
                    v30 = (void *)local_118;
                } else {
                    v31 = sub_1402d7bd0((uint32_t)v28, (uint32_t)v29, 2);
                    local_10c = v31;
                    v30 = (void *)local_118;
                    if (v30 != NULL || (int32_t)v31 >= 1) {
                        v30 = (void *)sub_140324c10(v30, (uint32_t)(v31 << 1), 8) /* likely */;
                        local_118 = (uint64_t)v30;
                    }
                }
                v32 = v30 + ((int64_t)(v26 == 0 ? v26 : v26 - 1) << 1);
                *(uint32_u *)v32 = 0xd000a;
                *(uint16_u *)(v32 + 4) = 0;
                v33 = local_118;
                local_f0 = v33;
                v34 = local_110;
                local_e8 = v34;
                v35 = local_10c;
                local_e4 = v35;
                if (v4 != 0) {
                    sub_140324820(v4) /* likely */;
                }
                local_108 = v33;
                local_100 = v34;
                local_fc = v35;
                v5 = v34;
                v4 = v33;
            }
        }
        if ((uint32_t)v5 == 0) {
            v36 = 0;
            v5 = 0;
        } else {
            v36 = v5 - 1;
        }
        v37 = sub_1402d5360((void *)a1 + 696, v36);
        local_f8 = v37;
        local_d8 = 0;
        if ((uint32_t)v5 == 0) {
            v38 = (uint64_t)&g_141a682c0;
        } else {
            if (v4 == 0) {
                local_50 = 0;
                v39 = 0;
                goto L_b45;
            }
            v38 = v4;
        }
        v40 = lstrlenW(v38) /* likely */;
        local_e0 = v40;
        v41 = (v40 << 1) + 2;
        if (v41 < 129) {
            v39 = (uint64_t)local_d4;
        } else {
            v39 = sub_14038f5c0(v41) /* likely */;
        }
        memset(v39, 0, v41) /* likely */;
        WideCharToMultiByte(local_d8, 0, v38, local_e0, v39, v41, 0, 0) /* likely */;
        local_50 = v39;
        v37 = local_f8;
    L_b45:
        memcpy((int32_t)v37 + a1->f0x2b8_64, v39, (int64_t)(int32_t)v36) /* likely */;
        v42 = (void *)local_50;
        if (v42 != NULL) {
            *(uint8_t *)v42 = 0;
            if (local_50 != (uint64_t)local_d4) {
                sub_14038f780();
            }
        }
        sub_140c1b0d0(a1);
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
        v1 = v36;
    }
    return v1;
}
