/* sub_140ee6230 @ 0x140ee6230
 * 1949 bytes, 78 blocks, 408 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee630f class_141e79cb0::class_141e79cb0
 *   0x140ee6331 class_141a8a4c0::class_141a8a4c0
 *   0x140ee63da (indirect)
 *   0x140ee63f4 sub_1402e6280
 *   0x140ee6401 sub_1402d8f80
 *   0x140ee641c sub_1402dc8c0
 *   0x140ee6461 (indirect)
 *   0x140ee646d (indirect)
 *   0x140ee6495 (indirect)
 *   0x140ee64a1 (indirect)
 *   0x140ee64c9 (indirect)
 *   0x140ee64d5 (indirect)
 *   0x140ee64fd (indirect)
 *   0x140ee6519 (indirect)
 *   0x140ee6525 (indirect)
 *   0x140ee655a (indirect)
 *   0x140ee6566 (indirect)
 *   0x140ee658e (indirect)
 *   0x140ee659a (indirect)
 *   0x140ee65c2 (indirect)
 *   0x140ee65ce (indirect)
 *   0x140ee65f6 (indirect)
 *   0x140ee6612 (indirect)
 *   0x140ee661e (indirect)
 *   0x140ee667a (indirect)
 *   0x140ee669f (indirect)
 *   0x140ee66c4 (indirect)
 *   0x140ee66f3 (indirect)
 *   0x140ee6718 (indirect)
 *   0x140ee6734 (indirect)
 *   0x140ee6750 (indirect)
 *   0x140ee6771 (indirect)
 *   0x140ee6796 (indirect)
 *   0x140ee67b2 (indirect)
 *   0x140ee67ce (indirect)
 *   0x140ee67ef (indirect)
 *   0x140ee6831 sub_140e592b0
 *   0x140ee687c sub_140324820
 *   0x140ee68a1 sub_140324820
 *   0x140ee68c0 sub_140324820
 *   0x140ee68f7 sub_140324c10
 *   0x140ee692a sub_1402dae00
 *   0x140ee693c sub_140324820
 *   0x140ee695b sub_140324820
 *   0x140ee697a sub_140324820
 *   0x140ee6998 class_141e79cb0::~class_141e79cb0
 *   0x140ee69ab __security_check_cookie
 * structure: 34 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141b559f0 g_141b559f0 stored
 *   0x141e79b90 g_141e79b90 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x14238ae40 g_14238ae40 read 4
 *   0x14238ae44 g_14238ae44 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * interface:
 *   signature: i32@rax sub_140ee6230(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, r12, r13, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ee6230_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee6230_32) == 16, "");

struct s_140ee6230_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee6230_33) == 16, "");

// 0x140ee6230 sub_140ee6230 (1949 bytes)
// likely: the result (heuristic)
int32_t sub_140ee6230(void *a1, void *a2)
{
    void *v1, *v7, *v8, *v10, *v12, *v16, *v20, *v21, *v23, *v25, *v29, *v30, *v38;
    int32_t v2, v41;
    uint32_t v3, v40;
    uint64_t v4, v5, v6, v9, v11, v13, v14, v15, v17, v18, v19, v22, v24, v26, v27, v28, v31, v32, v33,
        v34, v35, v36, v37, v39, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51;
    uint8_t local_418[4];
    uint8_t local_414[4];
    uint8_t local_410[4];
    uint8_t local_40c[4];
    uint8_t local_408[8];
    uint64_t local_3f8;
    uint32_t local_3f0;
    uint32_t local_3ec;
    uint32_t local_3e8;
    uint32_t local_3e4;
    uint32_t local_3e0;
    uint64_t local_3dc;
    uint64_t local_3d4;
    uint32_t local_3cc;
    uint32_t local_3c8;
    uint32_t local_3c4;
    uint32_t local_3c0;
    uint64_t local_3bc;
    uint64_t local_3b4;
    uint64_t local_3ac;
    uint64_t local_3a4;
    uint64_t local_39c;
    uint64_t local_394;
    uint64_t local_38c;
    uint64_t local_384;
    uint64_t local_37c;
    uint64_t local_374;
    uint32_t local_368;
    uint64_t local_360;
    uint8_t local_358[60];
    uint32_t local_31c;
    uint64_t local_2c0;
    uint32_t local_2b8;
    uint64_t local_158;
    uint32_t local_150;
    uint8_t local_148[8];
    uint32_t local_12c;
    uint32_t local_11c;
    uint32_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_dc;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint8_t local_a0[16];
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint8_t local_48[40];

    local_3f0 = *(uint32_u *)&g_1422b5170;
    local_3ec = 0;
    local_3e8 = *(uint32_u *)&g_1422b5178;
    local_3e4 = *(uint32_u *)&g_1424f20d8;
    local_3dc = 0;
    local_3d4 = 0;
    local_3bc = 0;
    local_3c8 = 1;
    local_3c4 = 1;
    local_3c0 = 1;
    local_3b4 = 0;
    local_3ac = 0;
    local_3a4 = 0;
    local_39c = 0;
    local_394 = 1;
    local_38c = 0;
    local_384 = 0;
    local_37c = 0;
    local_374 = 0;
    local_368 = 0;
    local_360 = (uint64_t)a2;
    local_3f8 = (uint64_t)&g_141b559f0;
    local_3e0 = 1;
    local_3cc = 1;
    class_141e79cb0__ctor((struct class_141e79cb0 *)local_358, &local_3f8, 0xefcbf201);
    if (local_31c == 0) {
        class_141a8a4c0__ctor((struct class_141a8a4c0 *)&local_158, local_358);
        local_158 = (uint64_t)&g_141e79b90;
        local_c0 = 0;
        local_b8 = 0;
        *(ptr_u *)local_408 = &local_b0;
        local_b0 = 0;
        *(uint64_u *)local_a8 = 0;
        local_90 = 0;
        *(uint64_u *)local_88 = 0;
        local_80 = 0;
        local_70 = 0;
        local_68 = 0;
        local_60 = 0;
        *(uint64_u *)local_58 = 0;
        local_12c = 1;
        local_dc = 1;
        local_100 = 1;
        local_fc = 1;
        local_f8 = 1;
        v1 = (void *)local_c8;
        v2 = (uint32_t)VCALL(v1, 11)(v1, local_358) /* likely */;
        v3 = local_2b8 - v2;
        sub_1402e6280(&local_2c0, ((v3 + 15) & 0xfffffff0) - v3);
        sub_1402d8f80(local_48);
        sub_1402dc8c0(v2 + local_2c0, local_2b8 - v2, local_48);
        v4 = *(uint64_u *)(local_158 + 8);
        if (local_108 == 0) {
            if (v4 != (uint64_t)sub_1402f6080) {
                v5 = (uint64_t)local_418;
                v6 = 4;
                ((fn_t)v4)(&local_158, v5, v6) /* likely */;
            } else {
                v7 = (void *)local_c8;
                VCALL(v7, 1)(v7, local_418, 4, v4) /* likely */;
            }
        } else {
            if (v4 != (uint64_t)sub_1402f6080) {
                ((fn_t)v4)(&local_158, &local_418[3], 1) /* likely */;
            } else {
                v8 = (void *)local_c8;
                VCALL(v8, 1)(v8, &local_418[3], 1, v4) /* likely */;
            }
            v9 = *(uint64_u *)(local_158 + 8);
            if (v9 != (uint64_t)sub_1402f6080) {
                ((fn_t)v9)(&local_158, &local_418[2], 1) /* likely */;
            } else {
                v10 = (void *)local_c8;
                VCALL(v10, 1)(v10, &local_418[2], 1, v9) /* likely */;
            }
            v11 = *(uint64_u *)(local_158 + 8);
            if (v11 != (uint64_t)sub_1402f6080) {
                ((fn_t)v11)(&local_158, &local_418[1], 1) /* likely */;
            } else {
                v12 = (void *)local_c8;
                VCALL(v12, 1)(v12, &local_418[1], 1, v11) /* likely */;
            }
            v13 = *(uint64_u *)(local_158 + 8);
            if (v13 != (uint64_t)sub_1402f6080) {
                v14 = (uint64_t)local_418;
                v15 = 1;
                ((fn_t)v13)(&local_158, v14, v15) /* likely */;
            } else {
                v16 = (void *)local_c8;
                VCALL(v16, 1)(v16, local_418, 1, v13) /* likely */;
            }
        }
        v17 = *(uint64_u *)(local_158 + 8);
        if (local_108 == 0) {
            if (v17 != (uint64_t)sub_1402f6080) {
                v18 = (uint64_t)local_414;
                v19 = 4;
                ((fn_t)v17)(&local_158, v18, v19) /* likely */;
            } else {
                v20 = (void *)local_c8;
                VCALL(v20, 1)(v20, local_414, 4, v17) /* likely */;
            }
        } else {
            if (v17 != (uint64_t)sub_1402f6080) {
                ((fn_t)v17)(&local_158, &local_414[3], 1) /* likely */;
            } else {
                v21 = (void *)local_c8;
                VCALL(v21, 1)(v21, &local_414[3], 1, v17) /* likely */;
            }
            v22 = *(uint64_u *)(local_158 + 8);
            if (v22 != (uint64_t)sub_1402f6080) {
                ((fn_t)v22)(&local_158, &local_414[2], 1) /* likely */;
            } else {
                v23 = (void *)local_c8;
                VCALL(v23, 1)(v23, &local_414[2], 1, v22) /* likely */;
            }
            v24 = *(uint64_u *)(local_158 + 8);
            if (v24 != (uint64_t)sub_1402f6080) {
                ((fn_t)v24)(&local_158, &local_414[1], 1) /* likely */;
            } else {
                v25 = (void *)local_c8;
                VCALL(v25, 1)(v25, &local_414[1], 1, v24) /* likely */;
            }
            v26 = *(uint64_u *)(local_158 + 8);
            if (v26 != (uint64_t)sub_1402f6080) {
                v27 = (uint64_t)local_414;
                v28 = 1;
                ((fn_t)v26)(&local_158, v27, v28) /* likely */;
            } else {
                v29 = (void *)local_c8;
                VCALL(v29, 1)(v29, local_414, 1, v26) /* likely */;
            }
        }
        if (*(uint32_u *)local_418 == *(uint32_u *)&g_14238ae40) {
            if (*(uint32_u *)local_414 != *(uint32_u *)&g_14238ae44) {
                local_150 = 868;
                *(uint64_u *)local_148 = 20;
            } else {
                v30 = (void *)local_158;
                v31 = *(uint64_u *)(v30 + 8);
                if (local_108 == 0) {
                    if (v31 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                        v32 = 4;
                        ((fn_t)v31)(&local_158, local_410, v32) /* likely */;
                        v30 = (void *)local_158;
                    }
                } else {
                    if (v31 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                        ((fn_t)v31)(&local_158, &local_410[3], 1) /* likely */;
                        v30 = (void *)local_158;
                    }
                    v33 = *(uint64_u *)(v30 + 8);
                    if (v33 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                        ((fn_t)v33)(&local_158, &local_410[2], 1) /* likely */;
                        v30 = (void *)local_158;
                    }
                    v34 = *(uint64_u *)(v30 + 8);
                    if (v34 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                        ((fn_t)v34)(&local_158, &local_410[1], 1) /* likely */;
                        v30 = (void *)local_158;
                    }
                    v35 = *(uint64_u *)(v30 + 8);
                    if (v35 != (uint64_t)AK__TempAlloc__DumpTempAllocsToFile) {
                        v36 = 1;
                        ((fn_t)v35)(&local_158, local_410, v36) /* likely */;
                        v30 = (void *)local_158;
                    }
                }
                if (local_108 == 0) {
                    v37 = 4;
                } else {
                    ((fn_t)*(uint64_u *)(v30 + 8))(&local_158, &local_40c[3], 1) /* likely */;
                    VCALL(&local_158, 1)(&local_158, &local_40c[2], 1) /* likely */;
                    VCALL(&local_158, 1)(&local_158, &local_40c[1], 1) /* likely */;
                    v30 = (void *)local_158;
                    v37 = 1;
                }
                ((fn_t)*(uint64_u *)(v30 + 8))(&local_158, local_40c, v37) /* likely */;
                v38 = (void *)local_158;
                if (local_108 == 0) {
                    v39 = 4;
                } else {
                    VTCALL(v38, 1)(&local_158, &local_408[3], 1) /* likely */;
                    VCALL(&local_158, 1)(&local_158, &local_408[2], 1) /* likely */;
                    VCALL(&local_158, 1)(&local_158, &local_408[1], 1) /* likely */;
                    v38 = (void *)local_158;
                    v39 = 1;
                }
                ((fn_t)*(uint64_u *)(v38 + 8))(&local_158, local_408, v39) /* likely */;
                local_150 = *(uint32_u *)local_410;
                *(uint32_u *)local_148 = *(uint32_u *)local_40c;
                *(uint32_u *)&local_148[4] = *(uint32_u *)local_408;
            }
            sub_140e592b0(&local_158, a1);
            v40 = local_11c != 0 ? (uint32_t)7 : 1;
        } else {
            v40 = 3;
        }
        v41 = *(uint32_u *)local_58;
        if (v41 >= 1) {
            v42 = 0;
            v43 = v41;
            do {
                v44 = v42 + local_60;
                *(uint32_u *)(v44 + 12) = 0;
                *(uint32_u *)(v44 + 8) = 0;
                v45 = *(uint64_u *)v44;
                if (v45 != 0) {
                    sub_140324820(v45) /* likely */;
                    *(uint64_u *)v44 = 0;
                }
                v42 = v42 + 24;
                v43 = v43 - 1;
            } while (v43 != 0);
        }
        *(uint64_u *)local_58 = 0;
        v46 = local_60;
        if (v46 != 0) {
            sub_140324820(v46) /* likely */;
            local_60 = 0;
        }
        local_68 = 0;
        v47 = local_70;
        if (v47 != 0) {
            sub_140324820(v47) /* likely */;
            local_70 = 0;
        }
        *(uint32_u *)local_a8 = 0;
        if (*(uint32_u *)&local_a8[4] != 0) {
            *(uint32_u *)&local_a8[4] = 0;
            v48 = local_b0;
            if (v48 != 0) {
                local_b0 = sub_140324c10(v48, 0, 8) /* likely */;
            }
        }
        local_80 = 0;
        *(uint32_u *)local_88 = 0;
        if (*(uint32_u *)&local_88[4] != 0) {
            *(uint32_u *)&local_88[4] = 0;
            sub_1402dae00(local_a0, 0);
        }
        v49 = local_90;
        if (v49 != 0) {
            sub_140324820(v49) /* likely */;
            local_90 = 0;
        }
        *(uint64_u *)local_a8 = 0;
        v50 = local_b0;
        if (v50 != 0) {
            sub_140324820(v50) /* likely */;
            local_b0 = 0;
        }
        local_b8 = 0;
        v51 = local_c0;
        if (v51 != 0) {
            sub_140324820(v51) /* likely */;
            local_c0 = 0;
        }
        local_158 = (uint64_t)&g_141a681c8;
    } else {
        v40 = 4;
    }
    class_141e79cb0__dtor((struct class_141e79cb0 *)local_358);
    return v40;
}
