/* sub_140d70c40 @ 0x140d70c40
 * 1528 bytes, 77 blocks, 407 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d70c83 sub_140d6f780
 *   0x140d70cab EOS_PlayerDataStorage_GetFileMetadataCount (import)
 *   0x140d70ce5 EOS_PlayerDataStorage_CopyFileMetadataAtIndex (import)
 *   0x140d70d02 sub_1402d7bd0
 *   0x140d70d1f sub_140324c10
 *   0x140d70d61 strlen (import)
 *   0x140d70d8e sub_140324c10
 *   0x140d70dab lstrlenA (import)
 *   0x140d70de1 sub_14038f5c0
 *   0x140d70dfd MultiByteToWideChar (import)
 *   0x140d70e2a memcpy (import)
 *   0x140d70e4f sub_14038f780
 *   0x140d70e82 sub_140324c10
 *   0x140d70eaa memcpy (import)
 *   0x140d70ec1 sub_140324820
 *   0x140d70ee1 strlen (import)
 *   0x140d70f0e sub_140324c10
 *   0x140d70f2b lstrlenA (import)
 *   0x140d70f64 sub_14038f5c0
 *   0x140d70f80 MultiByteToWideChar (import)
 *   0x140d70fad memcpy (import)
 *   0x140d70fd5 sub_14038f780
 *   0x140d7100b sub_140324c10
 *   0x140d71031 memcpy (import)
 *   0x140d71048 sub_140324820
 *   0x140d71068 strlen (import)
 *   0x140d71095 sub_140324c10
 *   0x140d710b2 lstrlenA (import)
 *   0x140d710eb sub_14038f5c0
 *   0x140d71107 MultiByteToWideChar (import)
 *   0x140d71134 memcpy (import)
 *   0x140d7115c sub_14038f780
 *   0x140d71192 sub_140324c10
 *   0x140d711b8 memcpy (import)
 *   0x140d711cf sub_140324820
 *   0x140d711eb EOS_PlayerDataStorage_FileMetadata_Release (import)
 *   0x140d71218 __security_check_cookie
 * structure: 37 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_140d70c40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d70c40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d70c40_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d70c40_2) == 16, "");

struct s_140d70c40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d70c40_0) == 120, "");

struct s_140334f40_2; /* likely: accessed elsewhere (types.h) */

struct s_140d70c40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d70c40_32) == 16, "");

struct s_140d70c40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d70c40_33) == 24, "");

struct s_140d70c40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d70c40_34) == 24, "");

struct s_140d70c40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d70c40_35) == 8, "");

// 0x140d70c40 sub_140d70c40 (1528 bytes)
// likely: the result (heuristic)
int32_t sub_140d70c40(struct s_140d70c40_0 *a1, struct s_140334f40_2 *a2, struct s_140d70c40_2 *a3)
{
    uint64_t v1, v7, v8, v9, v10, v13, v15, v16, v21, v22, v26, v28, v29, v35, v36, v40, v42, v43, v49,
        v50;
    int32_t v2, v3, v4, v5, v6, v23, v37, v51, v52;
    void *v11, *v19, *v20, *v24, *v32, *v33, *v34, *v38, *v46, *v47, *v48;
    bool v12, v14, v25, v27, v39, v41;
    uint32_t v17, v18, v30, v31, v44, v45;
    uint32_t local_3f8;
    uint64_t local_3f0;
    uint32_t local_3e8;
    uint64_t local_3e0;
    uint8_t local_3d8[8];
    uint64_t local_3d0;
    uint8_t local_3c8[8];
    uint64_t local_3c0;
    uint8_t local_3b8[8];
    uint64_t local_3b0;
    uint64_t local_3a8;
    uint32_t local_3a0;
    uint64_t local_398;
    uint32_t local_390;
    uint64_t local_388;
    uint32_t local_380;
    uint8_t local_378[256];
    uint64_t local_278;
    uint8_t local_268[256];
    uint64_t local_168;
    uint8_t local_158[256];
    uint64_t local_58;

    local_3b0 = (uint64_t)a3;
    local_3a8 = (uint64_t)a1;
    v1 = sub_140d6f780(a1->f0x70_64, a2);
    local_3a0 = 1;
    local_398 = v1;
    local_3f8 = 0;
    EOS_PlayerDataStorage_GetFileMetadataCount(a1->f0x60_64, &local_3a0, &local_3f8) /* likely */;
    local_390 = 1;
    local_388 = v1;
    local_3e8 = 0;
    if ((int32_t)local_3f8 < 1) {
        return 0;
    }
    v2 = 0;
    do {
        local_380 = v2;
        local_3f0 = 0;
        EOS_PlayerDataStorage_CopyFileMetadataAtIndex(a1->f0x60_64, &local_390, &local_3f0) /* likely */;
        v3 = a3->f0x8_32;
        v4 = v3 + 1;
        a3->f0x8_32 = v4;
        v5 = a3->f0xc_32;
        if (v4 > v5) {
            v6 = (uint32_t)sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 56);
            a3->f0xc_32 = v6;
            v7 = a3->f0x0_64;
            if (v7 != 0 || v6 >= 1) {
                a3->f0x0_64 = sub_140324c10(v7, (uint32_t)(v6 * 56), 8) /* likely */;
            }
        }
        v8 = (int64_t)v3 * 56;
        v9 = v8 + a3->f0x0_64;
        *(uint128_u *)v9 = 0;
        *(uint128_u *)(v9 + 16) = 0;
        *(uint128_u *)(v9 + 32) = 0;
        *(uint64_u *)(v9 + 48) = 0;
        v10 = a3->f0x0_64 + v8;
        v11 = *(ptr_u *)(local_3f0 + 8);
        v12 = v11 == NULL;
        if (v12 || *(uint8_t *)v11 == 0) {
            v13 = 0;
        } else {
            v13 = strlen(v11, 0) /* likely */ + 1;
        }
        local_3e0 = 0;
        *(uint32_u *)local_3d8 = v13;
        *(uint32_u *)&local_3d8[4] = v13;
        v14 = (int32_t)v13 < 1;
        if (v14) {
            v15 = 0;
        } else {
            v15 = sub_140324c10(0, (uint32_t)(v13 << 1), 8) /* likely */;
            local_3e0 = v15;
        }
        if ((uint32_t)v13 != 0) {
            if (v12) {
                local_278 = 0;
                v16 = 0;
            } else {
                v17 = (uint32_t)lstrlenA(v11) /* likely */;
                v18 = v17 + 1;
                if (v18 < 129) {
                    v16 = (uint64_t)local_378;
                } else {
                    v16 = sub_14038f5c0(mulhi_u64((uint64_t)v18 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v18 << 2) /* likely */;
                }
                MultiByteToWideChar(0, 0, v11, v17, v16, v18) /* likely */;
                *(uint16_u *)(v16 + ((uint64_t)v17 << 1)) = 0;
                local_278 = v16;
            }
            memcpy(v15, v16, (int64_t)(int32_t)v13 << 1) /* likely */;
            v19 = (void *)local_278;
            if (v19 != NULL) {
                *(uint16_u *)v19 = 0;
                if (local_278 != (uint64_t)local_378) {
                    sub_14038f780();
                }
            }
        }
        if (v10 != (uint64_t)&local_3e0) {
            *(uint32_u *)(v10 + 12) = v13;
            v20 = (void *)(v10 + 8);
            *(uint32_u *)v20 = v13;
            v21 = *(uint64_u *)v10;
            if (v21 != 0 || !v14) {
                v22 = sub_140324c10(v21, (uint32_t)(v13 << 1), 8) /* likely */;
                *(uint64_u *)v10 = v22;
            } else {
                v22 = 0;
            }
            v23 = *(uint32_u *)v20;
            if (v23 != 0) {
                memcpy(v22, (uint32_t)v13 != 0 ? v15 : (uint64_t)&g_141a682c0, (int64_t)v23 << 1) /* likely */;
            }
        }
        *(uint64_u *)local_3d8 = 0;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
            local_3e0 = 0;
        }
        v24 = *(ptr_u *)(local_3f0 + 16);
        v25 = v24 == NULL;
        if (v25 || *(uint8_t *)v24 == 0) {
            v26 = 0;
        } else {
            v26 = strlen(v24) /* likely */ + 1;
        }
        local_3d0 = 0;
        *(uint32_u *)local_3c8 = v26;
        *(uint32_u *)&local_3c8[4] = v26;
        v27 = (int32_t)v26 < 1;
        if (v27) {
            v28 = 0;
        } else {
            v28 = sub_140324c10(0, (uint32_t)(v26 << 1), 8) /* likely */;
            local_3d0 = v28;
        }
        if ((uint32_t)v26 != 0) {
            if (v25) {
                local_168 = 0;
                v29 = 0;
            } else {
                v30 = (uint32_t)lstrlenA(v24) /* likely */;
                v31 = v30 + 1;
                if (v31 < 129) {
                    v29 = (uint64_t)local_268;
                } else {
                    v29 = sub_14038f5c0(mulhi_u64((uint64_t)v31 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v31 << 2) /* likely */;
                }
                MultiByteToWideChar(0, 0, v24, v30, v29, v31) /* likely */;
                *(uint16_u *)(v29 + ((uint64_t)v30 << 1)) = 0;
                local_168 = v29;
            }
            memcpy(v28, v29, (int64_t)(int32_t)v26 << 1) /* likely */;
            v32 = (void *)local_168;
            if (v32 != NULL) {
                *(uint16_u *)v32 = 0;
                if (local_168 != (uint64_t)local_268) {
                    sub_14038f780();
                }
            }
        }
        v33 = (void *)(v10 + 32);
        if ((void *)v33 != &local_3d0) {
            *(uint32_u *)(v10 + 44) = v26;
            v34 = (void *)(v10 + 40);
            *(uint32_u *)v34 = v26;
            v35 = *(uint64_u *)v33;
            if (v35 != 0 || !v27) {
                v36 = sub_140324c10(v35, (uint32_t)(v26 << 1), 8) /* likely */;
                *(uint64_u *)v33 = v36;
            } else {
                v36 = 0;
            }
            v37 = *(uint32_u *)v34;
            if (v37 != 0) {
                memcpy(v36, (uint32_t)v26 != 0 ? v28 : (uint64_t)&g_141a682c0, (int64_t)v37 << 1) /* likely */;
            }
        }
        *(uint64_u *)local_3c8 = 0;
        if (v28 != 0) {
            sub_140324820(v28) /* likely */;
            local_3d0 = 0;
        }
        v38 = *(ptr_u *)(local_3f0 + 16);
        v39 = v38 == NULL;
        if (v39 || *(uint8_t *)v38 == 0) {
            v40 = 0;
        } else {
            v40 = strlen(v38) /* likely */ + 1;
        }
        local_3c0 = 0;
        *(uint32_u *)local_3b8 = v40;
        *(uint32_u *)&local_3b8[4] = v40;
        v41 = (int32_t)v40 < 1;
        if (v41) {
            v42 = 0;
        } else {
            v42 = sub_140324c10(0, (uint32_t)(v40 << 1), 8) /* likely */;
            local_3c0 = v42;
        }
        if ((uint32_t)v40 != 0) {
            if (v39) {
                local_58 = 0;
                v43 = 0;
            } else {
                v44 = (uint32_t)lstrlenA(v38) /* likely */;
                v45 = v44 + 1;
                if (v45 < 129) {
                    v43 = (uint64_t)local_158;
                } else {
                    v43 = sub_14038f5c0(mulhi_u64((uint64_t)v45 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v45 << 2) /* likely */;
                }
                MultiByteToWideChar(0, 0, v38, v44, v43, v45) /* likely */;
                *(uint16_u *)(v43 + ((uint64_t)v44 << 1)) = 0;
                local_58 = v43;
            }
            memcpy(v42, v43, (int64_t)(int32_t)v40 << 1) /* likely */;
            v46 = (void *)local_58;
            if (v46 != NULL) {
                *(uint16_u *)v46 = 0;
                if (local_58 != (uint64_t)local_158) {
                    sub_14038f780();
                }
            }
        }
        v47 = (void *)(v10 + 16);
        if ((void *)v47 != &local_3c0) {
            *(uint32_u *)(v10 + 28) = v40;
            v48 = (void *)(v10 + 24);
            *(uint32_u *)v48 = v40;
            v49 = *(uint64_u *)v47;
            if (v49 != 0 || !v41) {
                v50 = sub_140324c10(v49, (uint32_t)(v40 << 1), 8) /* likely */;
                *(uint64_u *)v47 = v50;
            } else {
                v50 = 0;
            }
            v51 = *(uint32_u *)v48;
            if (v51 != 0) {
                memcpy(v50, (uint32_t)v40 != 0 ? v42 : (uint64_t)&g_141a682c0, (int64_t)v51 << 1) /* likely */;
            }
        }
        *(uint64_u *)local_3b8 = 0;
        if (v42 != 0) {
            sub_140324820(v42) /* likely */;
            local_3c0 = 0;
        }
        *(uint32_u *)(v10 + 48) = *(uint32_u *)(local_3f0 + 4);
        EOS_PlayerDataStorage_FileMetadata_Release(local_3f0) /* likely */;
        v52 = local_3e8 + 1;
        local_3e8 = v52;
        v2 = v52;
        a1 = (struct s_140d70c40_0 *)local_3a8;
        a3 = (struct s_140d70c40_2 *)local_3b0;
    } while (v2 < (int32_t)local_3f8);
    return v52;
}
