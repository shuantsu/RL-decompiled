/* sub_140f31cb0 @ 0x140f31cb0
 * 931 bytes, 47 blocks, 237 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f31ce1 sub_140f26540
 *   0x140f31d68 sub_140f73c90
 *   0x140f31dff sub_140ef00b0
 *   0x140f31e20 sub_140eef0c0
 *   0x140f31e60 sub_140396550
 *   0x140f31e98 sub_140396550
 *   0x140f31eab sub_140f26540
 *   0x140f31ecf memmove (import)
 *   0x140f31ee3 sub_1402d7bd0
 *   0x140f31f05 sub_140324c10
 *   0x140f31fc0 class_141b559f0::vf1
 *   0x140f31fe2 class_141b559f0::vf1
 *   0x140f31fe9 (indirect)
 * structure: 25 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e7cf90 u"Received controller packet that did not pass verification. L..."
 *   0x141ef0560 u"Received unknown command type %d"
 * globals:
 *   0x141b559f0 g_141b559f0 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f20d8 g_1424f20d8 read 4
 *   0x142515678 g_142515678 read 8
 *   0x142516860 g_142516860 read|arg 8
 * interface:
 *   signature: void sub_140f31cb0()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f26540_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140f31cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f31cb0_32) == 56, "");

struct s_140f31cb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f31cb0_33) == 52, "");

// 0x140f31cb0 sub_140f31cb0 (931 bytes)
// likely: that there is no result (heuristic)
void sub_140f31cb0(void)
{
    struct s_140f26540_0 *v1;
    uint32_t v2, v24, v30;
    void *v3, *v7, *v10, *v11, *v12, *v13, *v14, *v17;
    uint64_t v4, v6, v8, v22, v25, v27, v29;
    int32_t v5, v23, v26, v31;
    uint16_t v9, v15, v16, v19;
    uint8_t v18, v20;
    struct s_140f31cb0_32 *v21;
    struct s_140f31cb0_33 *v28;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint32_t local_f8;
    uint64_t local_f4;
    uint32_t local_ec;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint64_t local_cc;
    uint64_t local_c4;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint64_t local_ac;
    uint64_t local_a4;
    uint64_t local_9c;
    uint64_t local_94;
    uint64_t local_8c;
    uint64_t local_84;
    uint64_t local_7c;
    uint64_t local_74;
    uint64_t local_6c;
    uint64_t local_64;
    uint32_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)&g_142515678;
    if (v1 == NULL) {
        return;
    }
    sub_140f26540(v1, local_108);
    v2 = *(uint64_u *)&local_108[8];
    if ((int32_t)v2 < 1) {
        return;
    }
    for (;;) {
        v3 = *(ptr_u *)local_108;
        *(ptr_u *)local_108 = v3;
        v4 = (int32_t)v2;
        *(uint64_u *)&local_108[8] = v4;
        local_f8 = 0;
        local_f4 = 64;
        local_ec = 0xf4240;
        if (v2 < 5) {
            sub_140396550(*(uint64_u *)&g_1423b8e70, 1271, u"Received controller packet that did not pass verification. Length=%d", v2) /* likely */;
        } else {
            v5 = *(uint32_u *)v3;
            if (v5 < 0) {
                sub_140396550(*(uint64_u *)&g_1423b8e70, 1271, u"Received controller packet that did not pass verification. Length=%d", v2) /* likely */;
            } else if ((uint32_t)v5 > v4 - 1) {
                sub_140396550(*(uint64_u *)&g_1423b8e70, 1271, u"Received controller packet that did not pass verification. Length=%d", v2) /* likely */;
            } else if (v5 == 0) {
                sub_140396550(*(uint64_u *)&g_1423b8e70, 1271, u"Received controller packet that did not pass verification. Length=%d", v2) /* likely */;
            } else if ((uint8_t)sub_140f73c90(v3 + (uint32_t)v5, local_108) == 0) {
                sub_140396550(*(uint64_u *)&g_1423b8e70, 1271, u"Received controller packet that did not pass verification. Length=%d", v2) /* likely */;
            } else {
                v6 = *(uint32_u *)v3 + (uint64_t)v3;
                v7 = (void *)(v6 - *(int32_u *)v6);
                if (*(uint16_u *)v7 < 5) {
                    v8 = 0;
                } else {
                    v9 = *(uint16_u *)(v7 + 4);
                    v10 = (void *)(v6 + v9);
                    if (v9 == 0) {
                        v8 = 0;
                    } else {
                        v8 = *(uint32_u *)v10 + (uint64_t)v10;
                    }
                }
                v11 = (void *)(v8 + 4);
                v12 = (void *)(v8 + (((uint64_t)*(uint32_u *)v8 + 1) << 2));
                while (v11 != v12) {
                    v13 = v11 + *(uint32_u *)v11;
                    v14 = v13 - *(int32_u *)v13;
                    if (*(uint16_u *)v14 < 5) {
                        v15 = 0;
                    } else {
                        v15 = *(uint16_u *)(v14 + 4);
                    }
                    v16 = *(uint16_u *)(v15 != 0 ? v15 + (uint64_t)v13 : 0);
                    if ((uint32_t)sub_140ef00b0(&g_142516860, v16, v13) != 0) goto continue_b25;
                    if (*(uint64_u *)&g_142516860 != 0) {
                        if ((uint32_t)sub_140eef0c0(&g_142516860, v16, v13) != 0) goto continue_b25;
                    }
                    v17 = v13 - *(int32_u *)v13;
                    if (*(uint16_u *)v17 < 7) {
                        v18 = 0;
                        sub_140396550(*(uint64_u *)&g_1423b8e70, 1271, u"Received unknown command type %d", v18) /* likely */;
                    } else {
                        v19 = *(uint16_u *)(v17 + 6);
                        if (v19 == 0) {
                            v20 = 0;
                        } else {
                            v20 = *(uint8_t *)(v13 + v19);
                        }
                        sub_140396550(*(uint64_u *)&g_1423b8e70, 1271, u"Received unknown command type %d", v20) /* likely */;
                    }
                continue_b25:
                    v11 = v11 + 4;
                }
            }
        }
        v21 = *(ptr_u *)&g_142515678;
        sub_140f26540(v21, local_48);
        v22 = local_40;
        if ((int32_t)v22 >= 1) {
            v23 = v22 + 2;
            v24 = v21->f0x30_32;
            if (v24 != (uint32_t)v23) {
                v25 = v21->f0x28_64;
                memmove(v25, v23 + v25, (int64_t)(int32_t)(v24 - v23)) /* likely */;
            }
            v21->f0x30_32 = v21->f0x30_32 - v23;
            v26 = (uint32_t)sub_1402d7bd0(v21->f0x30_32, v21->f0x34_32, 1);
            if ((uint32_t)v26 != v21->f0x34_32) {
                v21->f0x34_32 = v26;
                v27 = v21->f0x28_64;
                if (v27 != 0 || v26 >= 1) {
                    v21->f0x28_64 = sub_140324c10(v27, (uint32_t)v26, 8) /* likely */;
                }
            }
        }
        v28 = *(ptr_u *)&g_142515678;
        if ((int32_t)v28->f0x30_32 > 1) {
            local_e0 = *(uint32_u *)&g_1422b5170;
            local_dc = 0;
            local_d8 = *(uint32_u *)&g_1422b5178;
            local_d4 = *(uint32_u *)&g_1424f20d8;
            local_cc = 0;
            local_c4 = 0;
            local_ac = 0;
            local_b8 = 1;
            local_b4 = 1;
            local_b0 = 1;
            local_a4 = 0;
            local_9c = 0;
            local_94 = 0;
            local_8c = 0;
            local_84 = 1;
            local_7c = 0;
            local_74 = 0;
            local_6c = 0;
            local_64 = 0;
            local_58 = 0;
            local_50 = (uint64_t)&v28->f0x28_64;
            local_e8 = (uint64_t)&g_141b559f0;
            local_d0 = 1;
            local_bc = 0;
            class_141b559f0__vf1((struct class_141b559f0 *)&local_e8, &shadow_1, 1);
            v29 = *(uint64_u *)(local_e8 + 8);
            if (v29 != (uint64_t)class_141b559f0__vf1) {
                ((fn_t)v29)(&local_e8, &shadow_0, 1) /* likely */;
            } else {
                class_141b559f0__vf1((struct class_141b559f0 *)&local_e8, &shadow_0, 1);
            }
            v30 = (uint16_t)(shadow_1 << 8) | (uint32_t)shadow_0;
            if ((int32_t)v28->f0x30_32 >= (int32_t)(v30 + 2)) {
                *(uint64_u *)local_118 = v28->f0x28_64 + 2;
                v31 = v30;
            } else {
                *(uint64_u *)local_118 = 0;
                v31 = 0;
            }
            *(uint32_u *)&local_118[8] = v31;
        } else {
            *(uint64_u *)local_118 = 0;
            *(uint32_u *)&local_118[8] = 0;
            v31 = 0;
        }
        *(uint128_u *)local_108 = *(uint128_u *)local_118;
        if (v31 < 1) break;
        v2 = *(uint64_u *)&local_108[8];
    }
    return;
}
