/* sub_141235c20 @ 0x141235c20
 * 1289 bytes, 77 blocks, 363 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141235c38 __chkstk
 *   0x141235d39 sub_14122e080
 *   0x141235d5c sub_14122e080
 *   0x141235e40 sub_1412357d0
 *   0x141235e8a sub_1412357d0
 *   0x141235f9b sub_14122e080
 *   0x141235fc2 __security_check_cookie
 *   0x141236028 sub_14122e080
 *   0x141236039 sub_14122e080
 *   0x1412360e6 sub_141294b20
 * structure: 41 ifs, 1 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141f86b50 g_141f86b50 read|addr|indexed 4
 *   0x141f86b80 g_141f86b80 read|addr|indexed 4
 *   0x141f86ba8 g_141f86ba8 read|addr|indexed 4
 *   0x141f86bd0 g_141f86bd0 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_141235c20(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141235c20_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141235c20_1) == 20, "");

struct s_141235c20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141235c20_32) == 36, "");

struct s_141235c20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141235c20_33) == 8, "");

// 0x141235c20 sub_141235c20 (1289 bytes)
// likely: the result (heuristic)
int32_t sub_141235c20(uint64_t a1, struct s_141235c20_1 *a2)
{
    uint32_t v1, v2, v5, v6, v15, v22, v23, v24, v27, v28, v29, v36, v45, v46, v48, v54, v56;
    uint64_t v3, v11, v14, v16, v17, v21, v31, v32, v42, v50, v51, v53;
    int32_t v4, v8, v12, v18, v25, v26, v30, v33, v34, v37, v40, v44, v49, v55;
    bool v7, v20;
    void *v9, *v43, *v47;
    int64_t v10, v19, v35, v38;
    uint8_t v13, v39;
    struct s_141235c20_33 *v41;
    struct s_141235c20_32 *v52;
    uint128_t v57;
    uint8_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint32_t local_48;

    __chkstk();
    local_78 = (uint64_t)a2;
    local_70 = a1;
    local_88 = 0;
    v1 = a2->f0x4_32;
    local_80 = 6;
    local_8c = 6;
    if (v1 != 23) {
        if (v1 != 24) {
            return 0;
        }
        v2 = a2->f0x10_32 & 0x100;
        local_8c = 7;
        if (v2 == 0) {
            v3 = 6;
            v4 = 13;
            v5 = 0;
            local_80 = v3;
        } else {
            local_88 = 1;
            v4 = v1 - 9;
            v5 = 1;
            v3 = 6;
        }
    } else {
        v6 = a2->f0x10_32 & 0x100;
        v7 = v6 != 0;
        local_88 = v7;
        v3 = 5;
        v4 = v6 == 0 ? (uint32_t)11 : 13;
        v5 = v7;
        local_80 = v3;
    }
    v8 = a2->f0x0_32;
    v9 = (void *)a2->f0x8_64;
    local_94 = v8;
    *(uint64_u *)local_68 = 0;
    *(uint64_u *)&local_68[8] = 0;
    *(uint64_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0;
    local_48 = 0;
    if (v8 < v4) {
        return 0;
    }
    local_90 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    do {
        if (v5 == 0 && (uint64_t)v10 == v3) {
            v13 = *(uint8_t *)(v9 + v11) - 43;
            if (v13 <= 47 && ((uint64_t)0x800000000005 >> ((uint64_t)v13 & 0x3f)) & 1) break;
        }
        v14 = v11 + (uint64_t)v9;
        if ((uint32_t)sub_14122e080(*(uint8_t *)v14) == 0) {
            return 0;
        }
        v15 = *(int8_t *)v14;
        v16 = v11 + 1;
        if (v16 == (uint64_t)v8) {
            return 0;
        }
        v17 = v16 + (uint64_t)v9;
        if ((uint32_t)sub_14122e080(*(uint8_t *)v17) == 0) {
            return 0;
        }
        v12 = v12 + 2;
        v11 = v11 + 2;
        v18 = (uint32_t)*(int8_t *)v17 + ((uint64_t)(uint32_t)(v15 + ((uint64_t)(v15 - 66) << 2)) << 1);
        if (v11 == (uint64_t)v8) {
            return 0;
        }
        a2 = (struct s_141235c20_1 *)local_78;
        v19 = v10 + 1;
        v20 = a2->f0x4_32 != 23;
        v21 = (v20 ? v10 : v19) << 2;
        if (v18 < *(int32_u *)(g_141f86b80 + v21) || v18 > *(int32_u *)(g_141f86ba8 + v21)) {
            return 0;
        }
        v22 = local_90;
        v23 = v22 + 1;
        v24 = v20 ? v22 : v23;
        if (v24 > 6) goto continue_b39;
        switch ((int64_t)(int32_t)v24) {
        case 0:
            *(uint32_u *)&local_58[4] = (v18 - 19) * 100;
            break;
        case 1:
            if (v20) {
                *(uint32_u *)&local_58[4] = *(uint32_u *)&local_58[4] + v18;
            } else if (v18 > 49) {
                *(uint32_u *)&local_58[4] = v18;
            } else {
                *(uint32_u *)&local_58[4] = v18 + 100;
            }
            break;
        case 2:
            *(uint32_u *)local_58 = v18 - 1;
            break;
        case 3:
            v25 = *(uint32_u *)local_58;
            if (v25 != 1) {
                v26 = *(uint32_u *)(g_141f86bd0 + ((int64_t)v25 << 2));
            } else {
                v26 = (uint32_t)sub_1412357d0(*(uint32_u *)&local_58[4] + 1900) + 28;
            }
            if (v18 > v26) {
                return 0;
            }
            v27 = *(uint32_u *)&local_58[4];
            v28 = *(uint32_u *)(g_141f86b50 + ((int64_t)v25 << 2)) + v18;
            v29 = v27 + 1900;
            local_84 = v28;
            *(uint32_u *)&local_68[12] = v18;
            local_90 = v29;
            *(uint32_u *)&local_58[12] = v28 - 1;
            if (v25 < 2) {
                v30 = v27 + 1899;
                v31 = 14;
            } else {
                v32 = sub_1412357d0(v29);
                *(uint32_u *)&local_58[12] = local_84 - 1 + (uint32_t)v32;
                v30 = local_90;
                v31 = 2;
            }
            v33 = v30 / 100;
            local_90 = v30 % 100;
            v34 = local_90;
            a2 = (struct s_141235c20_1 *)local_78;
            *(uint32_u *)&local_58[8] = (int32_t)(v34 / 4 + 6 + (v33 + (uint32_t)((uint32_t)v34 + ((uint64_t)(uint32_t)v33 << 2)) + ((int32_t)((uint32_t)(v31 + v25) * 13) / 5 + v33 / 4)) + v18) % 7;
            break;
        case 4:
            *(uint32_u *)&local_68[8] = v18;
            break;
        case 5:
            *(uint32_u *)&local_68[4] = v18;
            break;
        case 6:
            *(uint32_u *)local_68 = v18;
            break;
        default:
            __unreachable();
        }
    continue_b39:
        v35 = local_8c;
        v3 = local_80;
        v5 = local_88;
        local_90 = v23;
        v10 = v19;
    } while (v10 < v35);
    if (a2->f0x4_32 != 24) {
        v36 = v8;
    } else if (*(uint8_t *)(v9 + v12) != 46) {
        v36 = v8;
    } else {
        if (v5 != 0) {
            return 0;
        }
        v37 = v12 + 1;
        if (v37 == v8) {
            return 0;
        }
        if (v37 >= v8) {
            return 0;
        }
        v38 = v37;
        v12 = v37;
        do {
            if ((uint32_t)sub_14122e080(*(uint8_t *)(v9 + v38)) == 0) break;
            v12 = v12 + 1;
            v38 = v38 + 1;
        } while (v38 < v8);
        if (v37 == v12) {
            return 0;
        }
        if (v12 == v8) {
            return 0;
        }
        v36 = v8;
    }
    v39 = *(uint8_t *)(v9 + v12);
    local_98 = v39;
    if (v39 != 90) {
        if (v5 != 0 || ((v39 - 43) & 0xfd) != 0) {
            return 0;
        }
        v40 = v12 + 1;
        if ((uint32_t)(v12 + 5) != v36) {
            return 0;
        }
        v41 = (struct s_141235c20_33 *)local_78;
        v42 = local_8c;
        v43 = v9 + v40;
        v44 = v42;
        v45 = 0;
        v46 = v40;
        do {
            if ((uint32_t)sub_14122e080(*(uint8_t *)v43) == 0) {
                return 0;
            }
            v47 = v43 + 1;
            v48 = *(int8_t *)v43;
            if ((uint32_t)sub_14122e080(*(uint8_t *)v47) == 0) {
                return 0;
            }
            v49 = (uint32_t)*(int8_t *)v47 + ((uint64_t)(uint32_t)(v48 + ((uint64_t)(v48 - 66) << 2)) << 1);
            v50 = v42 + 1;
            v51 = (v41->f0x4_32 != 23 ? v42 : v50) << 2;
            if (v49 < *(int32_u *)(g_141f86b80 + v51) || v49 > *(int32_u *)(g_141f86ba8 + v51)) {
                return 0;
            }
            v52 = (struct s_141235c20_32 *)local_70;
            if (v52 == NULL) {
                v53 = local_8c;
            } else {
                v54 = local_8c;
                if (v42 != v54) {
                    if ((uint32_t)v44 != v54 + 1) {
                        v53 = v54;
                    } else {
                        v53 = v54;
                        v45 = v45 + v49 * 60;
                    }
                } else {
                    v53 = v54;
                    v45 = v49 * 3600;
                }
            }
            v46 = v46 + 2;
            v55 = v44 + 1;
            v43 = v43 + 2;
            v42 = v50;
            v44 = v55;
        } while (v44 < (int32_t)(v53 + 2));
        if (v45 != 0) {
            if ((uint32_t)sub_141294b20(local_68, 0, local_98 == 45 ? v45 : -v45) == 0) {
                return 0;
            }
            v52 = (struct s_141235c20_32 *)local_70;
        }
        v36 = local_94;
    } else {
        v46 = v12 + 1;
        v52 = (struct s_141235c20_32 *)local_70;
    }
    if (v46 != v36) {
        return 0;
    }
    if (v52 != NULL) {
        v56 = local_48;
        v57 = *(uint128_u *)local_58;
        *(uint128_u *)v52 = *(uint128_u *)local_68;
        *(uint128_u *)((void *)v52 + 16) = v57;
        v52->f0x20_32 = v56;
    }
    return 1;
}
