/* sub_140d82a30 @ 0x140d82a30
 * 1761 bytes, 63 blocks, 440 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d82a8f EOS_UserInfo_GetExternalUserInfoCount (import)
 *   0x140d82acd EOS_EpicAccountId_ToString (import)
 *   0x140d82adf sub_140312940
 *   0x140d82aee sub_140d6d870
 *   0x140d82aff sub_140d6c630
 *   0x140d82b66 sub_1402d3fe0
 *   0x140d82b9e sub_140d64e60
 *   0x140d82bd3 sub_140324820
 *   0x140d82bfa sub_140324820
 *   0x140d82c10 sub_140324820
 *   0x140d82c4d sub_1402d7bd0
 *   0x140d82c70 sub_140324c10
 *   0x140d82c8d memset (import)
 *   0x140d82ce1 EOS_UserInfo_CopyExternalUserInfoByIndex (import)
 *   0x140d82d34 sub_140d704b0
 *   0x140d82d44 sub_140b5eb80
 *   0x140d82d53 sub_140b67400
 *   0x140d82da6 sub_140324c10
 *   0x140d82dc6 memcpy (import)
 *   0x140d82dd7 sub_1403301a0
 *   0x140d82e52 sub_1402d9420
 *   0x140d82e73 sub_1403486d0
 *   0x140d82e96 sub_1402ea0c0
 *   0x140d82f1c sub_140324820
 *   0x140d82f39 sub_140324820
 *   0x140d82f52 sub_140324820
 *   0x140d82f95 sub_1402d3fe0
 *   0x140d82fad EOS_UserInfo_ExternalUserInfo_Release (import)
 *   0x140d82fc5 sub_140324820
 *   0x140d82fd2 EOS_EResult_ToString (import)
 *   0x140d82fe3 lstrlenA (import)
 *   0x140d83017 sub_14038f5c0
 *   0x140d83032 MultiByteToWideChar (import)
 *   0x140d83077 sub_140396550
 *   0x140d8309c sub_14038f780
 *   0x140d830c6 sub_140324820
 *   0x140d830e1 sub_140324820
 *   0x140d830f1 __security_check_cookie
 * structure: 31 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e29c90 u"Failed to copy external user info for local user (%d) with i..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250f670 g_14250f670 arg
 *   0x14250f678 g_14250f678 read 4
 *   0x14250f6a4 g_14250f6a4 read 4
 *   0x14250f6a8 g_14250f6a8 addr
 *   0x14250f6b0 g_14250f6b0 read 8
 *   0x14250f6b8 g_14250f6b8 read 4
 *   0x14250f810 g_14250f810 read|arg 8
 * interface:
 *   signature: void sub_140d82a30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d82a30_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d82a30_2) == 16, "");

struct s_140d82a30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d82a30_0) == 120, "");

struct s_140d82a30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d82a30_32) == 16, "");

struct s_140d82a30_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d82a30_33) == 16, "");

struct s_140d82a30_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d82a30_34) == 40, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d82a30 sub_140d82a30 (1761 bytes)
// likely: that there is no result (heuristic)
void sub_140d82a30(struct s_140d82a30_0 *a1, uint64_t a2, struct s_140d82a30_2 *a3)
{
    uint32_t v1, v18, v19, v20, v23, v24, v27, v43;
    uint64_t v2, v4, v5, v6, v8, v9, v10, v16, v17, v21, v22, v32, v34, v36, v37, v38, v39, v40, v41,
        v42, v44, v45;
    int32_t v3, v12, v13, v15, v30, v31, v35;
    void *v7, *v11, *v14, *v25;
    struct s_140d82a30_32 *v26;
    uint8_t v28;
    struct s_140d82a30_33 *v29;
    struct s_140d82a30_34 *v33;
    uint8_t local_2d8[8];
    uint64_t local_2d0;
    uint8_t local_2c8[8];
    uint64_t local_2c0;
    uint8_t local_2b8[8];
    uint32_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint64_t local_290;
    uint8_t local_288[8];
    uint64_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint32_t local_258;
    uint64_t local_250;
    uint8_t local_248[48];
    uint8_t local_218[16];
    uint8_t local_208[8];
    uint64_t local_200;
    uint8_t local_1f8[8];
    uint64_t local_1e8;
    uint128_t local_1e0;
    uint128_t local_1d0;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8;
    uint8_t local_1a7;
    uint8_t local_198[256];
    uint64_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68;

    local_280 = (uint64_t)a3;
    local_278 = (uint64_t)a1;
    local_270 = 1;
    local_268 = a2;
    local_260 = a3->f0x8_64;
    v1 = (uint32_t)EOS_UserInfo_GetExternalUserInfoCount(a1->f0x70_64, &local_270) /* likely */;
    local_2b0 = v1;
    *(uint128_u *)local_88 = 0;
    *(uint128_u *)local_78 = 0;
    local_68 = 0;
    *(uint32_u *)local_2d8 = 33;
    EOS_EpicAccountId_ToString(a3->f0x8_64, local_88, local_2d8) /* likely */;
    sub_140312940(&local_290, local_88);
    sub_140d6d870(&local_1e8, &local_290);
    v2 = sub_140d6c630(&g_14250f810, &local_1e8);
    if (v2 == 0) {
        local_2a8 = 0;
        local_2a0 = 0;
        local_298 = (uint64_t)local_248;
        *(uint128_u *)local_248 = 0;
        *(uint128_u *)&local_248[16] = 0;
        *(uint128_u *)&local_248[32] = 0;
        *(uint128_u *)local_218 = 0;
        *(uint64_u *)local_208 = 0;
        *(uint64_u *)local_248 = local_1e8;
        *(uint128_u *)&local_248[8] = local_1e0;
        *(uint128_u *)&local_248[24] = local_1d0;
        *(uint64_u *)&local_248[40] = local_1c0;
        sub_1402d3fe0(local_218, &local_1b8);
        *(uint8_t *)local_208 = local_1a8;
        *(uint8_t *)&local_208[1] = local_1a7;
        local_200 = 0;
        local_2a8 = 0;
        *(uint64_u *)local_1f8 = 0;
        local_2a0 = 0;
        sub_140d64e60(&g_14250f810, local_2d8, local_248, 0);
        v3 = *(uint32_u *)local_1f8;
        if (v3 >= 1) {
            v4 = 0;
            v5 = v3;
            do {
                v6 = local_200 + v4;
                *(uint64_u *)(v6 + 56) = 0;
                v7 = (void *)(v6 + 48);
                v8 = *(uint64_u *)v7;
                if (v8 != 0) {
                    sub_140324820(v8) /* likely */;
                    *(uint64_u *)v7 = 0;
                }
                v4 = v4 + 72;
                v5 = v5 - 1;
            } while (v5 != 0);
            a1 = (struct s_140d82a30_0 *)local_278;
        }
        *(uint64_u *)local_1f8 = 0;
        v9 = local_200;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
            local_200 = 0;
        }
        *(uint64_u *)&local_218[8] = 0;
        v10 = *(uint64_u *)local_218;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
        v2 = *(uint64_u *)&g_14250f810 + 72 + (int64_t)*(int32_u *)local_2d8 * 96;
        v11 = (void *)(v2 + 8);
        v12 = *(uint32_u *)v11;
        v13 = v12 + 12;
        *(uint32_u *)v11 = v13;
        v14 = (void *)(v2 + 12);
        v15 = *(uint32_u *)v14;
        if (v13 > v15) {
            v16 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v15, 72);
            *(uint32_u *)v14 = v16;
            v17 = *(uint64_u *)v2;
            if (v17 != 0 || (int32_t)v16 >= 1) {
                *(uint64_u *)v2 = sub_140324c10(v17, (uint32_t)(v16 * 9) << 3, 8) /* likely */;
            }
        }
        memset(*(uint64_u *)v2 + (int64_t)v12 * 72, 0, 864) /* likely */;
        a3 = (struct s_140d82a30_2 *)local_280;
    }
    if (v1 != 0) {
        v18 = 0;
        v19 = v1;
        do {
            *(uint64_u *)local_88 = 1;
            *(uint32_u *)&local_78[12] = 0;
            *(uint64_u *)&local_88[8] = a2;
            *(uint64_u *)local_78 = a3->f0x8_64;
            *(uint32_u *)&local_78[8] = v18;
            local_298 = 0;
            v20 = (uint32_t)EOS_UserInfo_CopyExternalUserInfoByIndex(a1->f0x70_64, local_88, &local_298) /* likely */;
            if (v20 != 0) {
                v21 = EOS_EResult_ToString(v20) /* likely */;
                if (v21 == 0) {
                    local_98 = 0;
                    v22 = 0;
                } else {
                    v23 = (uint32_t)lstrlenA(v21) /* likely */;
                    v24 = v23 + 1;
                    if (v24 < 129) {
                        v22 = (uint64_t)local_198;
                    } else {
                        v22 = sub_14038f5c0(mulhi_u64((uint64_t)v24 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v24 << 2) /* likely */;
                    }
                    MultiByteToWideChar(0, 0, v21, v23, v22, v24) /* likely */;
                    *(uint16_u *)(v22 + ((uint64_t)v23 << 1)) = 0;
                    local_98 = v22;
                    v19 = local_2b0;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Failed to copy external user info for local user (%d) with index (%d) with error (%s)", a2, v18, v22) /* likely */;
                v25 = (void *)local_98;
                if (v25 == NULL) goto continue_b57;
                *(uint16_u *)v25 = 0;
                if (local_98 != (uint64_t)local_198) {
                    sub_14038f780();
                }
            } else {
                v26 = (struct s_140d82a30_32 *)local_298;
                v27 = v26->f0x4_32;
                if (v27 == 0) {
                    v28 = 11;
                } else if (v27 == 1) {
                    v28 = 1;
                } else if (v27 == 2) {
                    v28 = 2;
                } else if (v27 == 3) {
                    v28 = 4;
                } else if (v27 == 6) {
                    v28 = 7;
                } else {
                    v28 = 0;
                }
                sub_140b5eb80(local_248, v28, sub_140d704b0(v26->f0x8_64, v28));
                v29 = (struct s_140d82a30_33 *)sub_140b67400(local_248, &local_2a8);
                local_2d0 = v29->f0x0_64;
                v29->f0x0_64 = 0;
                *(uint32_u *)local_2c8 = v29->f0x8_32;
                *(uint32_u *)&local_2c8[4] = v29->f0xc_32;
                v29->f0x8_64 = 0;
                *(ptr_u *)local_2d8 = &local_2c0;
                local_2c0 = 0;
                v30 = *(uint32_u *)local_288;
                *(uint32_u *)local_2b8 = v30;
                *(uint32_u *)&local_2b8[4] = v30;
                if (v30 < 1) {
                    v31 = v30;
                    v32 = 0;
                } else {
                    v32 = sub_140324c10(0, (uint32_t)(v30 << 1), 8) /* likely */;
                    local_2c0 = v32;
                    v31 = *(uint32_u *)local_2b8;
                }
                if (v31 != 0) {
                    memcpy(v32, local_290, (int64_t)v31 << 1) /* likely */;
                }
                sub_1403301a0(&g_14250f670, &local_258);
                v33 = (struct s_140d82a30_34 *)local_250;
                if (v33 != NULL) {
                    v33->f0x0_64 = 0;
                    v33->f0x0_64 = local_2d0;
                    local_2d0 = 0;
                    v33->f0x8_32 = *(uint32_u *)local_2c8;
                    v33->f0xc_32 = *(uint32_u *)&local_2c8[4];
                    *(uint64_u *)local_2c8 = 0;
                    *(ptr_u *)local_2d8 = (void *)v33 + 16;
                    v33->f0x10_64 = 0;
                    v33->f0x10_64 = local_2c0;
                    local_2c0 = 0;
                    v33->f0x18_32 = *(uint32_u *)local_2b8;
                    v33->f0x1c_32 = *(uint32_u *)&local_2b8[4];
                    *(uint64_u *)local_2b8 = 0;
                    v33->f0x20_32 = 0xffffffff;
                }
                *(uint32_u *)local_2d8 = local_258;
                v34 = sub_1402d9420(v33);
                if ((uint8_t)sub_1403486d0(&g_14250f670, (uint32_t)v34, v33, local_2d8, 0) == 0) {
                    if ((uint32_t)sub_1402ea0c0(&g_14250f670, *(uint32_u *)&g_14250f678 - *(uint32_u *)&g_14250f6a4, 0) == 0) {
                        v35 = (*(uint32_u *)&g_14250f6b8 - 1) & (uint32_t)v34;
                        v33->f0x24_32 = v35;
                        v36 = *(uint64_u *)&g_14250f6b0;
                        v33->f0x20_32 = *(uint32_u *)(((v36 == 0 ? (uint64_t)&g_14250f6a8 : 0) | v36) + ((((int64_t)*(int32_u *)&g_14250f6b8 - 1) & v35) << 2));
                        v37 = *(uint64_u *)&g_14250f6b0;
                        *(uint32_u *)(((v37 == 0 ? (uint64_t)&g_14250f6a8 : 0) | v37) + ((((int64_t)*(int32_u *)&g_14250f6b8 - 1) & v35) << 2)) = *(uint32_u *)local_2d8;
                    }
                }
                *(uint64_u *)local_2b8 = 0;
                v38 = local_2c0;
                if (v38 != 0) {
                    sub_140324820(v38) /* likely */;
                    local_2c0 = 0;
                }
                *(uint64_u *)local_2c8 = 0;
                v39 = local_2d0;
                if (v39 != 0) {
                    sub_140324820(v39) /* likely */;
                }
                local_2a0 = 0;
                v40 = local_2a8;
                if (v40 != 0) {
                    sub_140324820(v40) /* likely */;
                    local_2a8 = 0;
                }
                v41 = *(uint64_u *)v2 + (uint64_t)v28 * 72;
                *(uint64_u *)v41 = *(uint64_u *)local_248;
                *(uint128_u *)(v41 + 8) = *(uint128_u *)&local_248[8];
                *(uint128_u *)(v41 + 24) = *(uint128_u *)&local_248[24];
                *(uint64_u *)(v41 + 40) = *(uint64_u *)&local_248[40];
                sub_1402d3fe0(v41 + 48, local_218);
                *(uint8_t *)(v41 + 64) = *(uint8_t *)local_208;
                *(uint8_t *)(v41 + 65) = *(uint8_t *)&local_208[1];
                EOS_UserInfo_ExternalUserInfo_Release(local_298) /* likely */;
                *(uint64_u *)&local_218[8] = 0;
                v42 = *(uint64_u *)local_218;
                if (v42 != 0) {
                    sub_140324820(v42) /* likely */;
                }
            }
        continue_b57:
            v43 = v18 + 1;
            a3 = (struct s_140d82a30_2 *)local_280;
            v18 = v43;
            a1 = (struct s_140d82a30_0 *)local_278;
        } while (v18 < v19);
    }
    local_1b0 = 0;
    v44 = local_1b8;
    if (v44 != 0) {
        sub_140324820(v44) /* likely */;
        local_1b8 = 0;
    }
    *(uint64_u *)local_288 = 0;
    v45 = local_290;
    if (v45 != 0) {
        sub_140324820(v45) /* likely */;
    }
    return;
}
