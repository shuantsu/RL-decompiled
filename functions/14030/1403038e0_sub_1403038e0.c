/* sub_1403038e0 @ 0x1403038e0
 * 1152 bytes, 90 blocks, 343 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030391f (indirect)
 *   0x140303942 (indirect)
 *   0x140303967 (indirect)
 *   0x140303983 (indirect)
 *   0x1403039a2 SetFileAttributesW (import)
 *   0x1403039d7 sub_140303510
 *   0x140303a00 wcslen (import)
 *   0x140303a28 sub_140324c10
 *   0x140303a44 memcpy (import)
 *   0x140303a52 sub_140393f30
 *   0x140303a6c (indirect)
 *   0x140303a80 sub_140324820
 *   0x140303a96 sub_140324820
 *   0x140303aad CopyFileW (import)
 *   0x140303ac8 SetFileAttributesW (import)
 *   0x140303ae6 sub_140324820
 *   0x140303afc sub_140324820
 *   0x140303b12 sub_140324820
 *   0x140303b28 sub_140324820
 *   0x140303b44 (indirect)
 *   0x140303b6e (indirect)
 *   0x140303b8a (indirect)
 *   0x140303ba5 SetFileAttributesW (import)
 *   0x140303bd0 sub_140303510
 *   0x140303bfa wcslen (import)
 *   0x140303c22 sub_140324c10
 *   0x140303c3e memcpy (import)
 *   0x140303c4c sub_140393f30
 *   0x140303c64 (indirect)
 *   0x140303c78 sub_140324820
 *   0x140303c8e sub_140324820
 *   0x140303ca5 CopyFileW (import)
 *   0x140303cc0 SetFileAttributesW (import)
 *   0x140303cda sub_140324820
 *   0x140303cf4 sub_140324820
 *   0x140303d0e sub_140324820
 *   0x140303d19 GetLastError (import)
 *   0x140303d39 sub_1403963c0
 * structure: 38 ifs, 0 switches, 0 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b50230 u"Failed to copy file: %s to %s, GetLastError %u"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i32@rax sub_1403038e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403038e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403038e0_32) == 12, "");

struct s_1403038e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403038e0_33) == 12, "");

struct s_1403038e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403038e0_34) == 12, "");

struct s_1403038e0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403038e0_35) == 12, "");

struct s_1403038e0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403038e0_36) == 12, "");

struct s_1403038e0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403038e0_37) == 12, "");

struct s_1403038e0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403038e0_38) == 12, "");

struct s_1403038e0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403038e0_39) == 12, "");

struct s_1403038e0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403038e0_40) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403038e0 sub_1403038e0 (1152 bytes)
// likely: the result (heuristic)
int32_t sub_1403038e0(void *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    void *v1, *v6, *v7, *v12, *v33, *v34, *v39;
    uint64_t v2, v4, v8, v10, v15, v16, v17, v18, v20, v21, v22, v27, v28, v29, v30, v35, v37, v40, v41,
        v42, v43, v45, v46, v47, v50, v51, v52;
    struct s_1403038e0_32 *v3;
    struct s_1403038e0_33 *v5;
    struct s_1403038e0_34 *v9;
    struct s_1403038e0_35 *v11;
    uint32_t v13, v23, v24, v25, v26, v31, v48, v49, v53;
    bool v14;
    struct s_1403038e0_36 *v19;
    struct s_1403038e0_37 *v32;
    struct s_1403038e0_38 *v36;
    struct s_1403038e0_39 *v38;
    struct s_1403038e0_40 *v44;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_1 = a2;
    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)(v1 + 176);
    v3 = (struct s_1403038e0_32 *)VTCALL(v1, 21)(a1, &local_48) /* likely */;
    if (v3->f0x8_32 == 0) {
        v4 = (uint64_t)&g_141a682c0;
    } else {
        v4 = v3->f0x0_64;
    }
    v5 = (struct s_1403038e0_33 *)((fn_t)v2)(a1, &local_58, v4) /* likely */;
    if (v5->f0x8_32 == 0) {
        v6 = (void *)&g_141a682c0;
    } else {
        v6 = (void *)v5->f0x0_64;
    }
    v7 = *(ptr_u *)a1;
    v8 = *(uint64_u *)(v7 + 176);
    v9 = (struct s_1403038e0_34 *)VTCALL(v7, 21)(a1, &local_68, a2) /* likely */;
    if (v9->f0x8_32 == 0) {
        v10 = (uint64_t)&g_141a682c0;
    } else {
        v10 = v9->f0x0_64;
    }
    v11 = (struct s_1403038e0_35 *)((fn_t)v8)(a1, &local_78, v10) /* likely */;
    if (v11->f0x8_32 == 0) {
        v12 = (void *)&g_141a682c0;
    } else {
        v12 = (void *)v11->f0x0_64;
    }
    v13 = a5;
    v14 = v13 == 0;
    if (!v14) {
        SetFileAttributesW(v12, 0) /* likely */;
    }
    v15 = a7;
    if (v15 == 0) {
        v16 = *(uint64_u *)(*(uint64_u *)a1 + 88);
        if (v12 == NULL || *(uint16_u *)v12 == 0) {
            v17 = 0;
        } else {
            v17 = (uint32_t)wcslen(v12) /* likely */ + 1;
        }
        local_98 = 0;
        *(uint32_u *)local_90 = v17;
        *(uint32_u *)&local_90[4] = v17;
        if ((int32_t)v17 < 1) {
            v18 = 0;
        } else {
            v18 = sub_140324c10(0, (uint32_t)(v17 << 1), 8) /* likely */;
            local_98 = v18;
            v17 = *(uint32_u *)local_90;
        }
        if ((uint32_t)v17 != 0) {
            memcpy(v18, v12, (int64_t)(int32_t)v17 << 1) /* likely */;
        }
        v19 = (struct s_1403038e0_36 *)sub_140393f30(&local_98, &local_88);
        if (v19->f0x8_32 == 0) {
            v20 = (uint64_t)&g_141a682c0;
        } else {
            v20 = v19->f0x0_64;
        }
        ((fn_t)v16)(a1, v20, 1) /* likely */;
        local_80 = 0;
        v21 = local_88;
        if (v21 != 0) {
            sub_140324820(v21) /* likely */;
            local_88 = 0;
        }
        *(uint64_u *)local_90 = 0;
        v22 = local_98;
        if (v22 != 0) {
            sub_140324820(v22) /* likely */;
        }
        if ((uint32_t)CopyFileW(v6, v12, shadow_3 == 0) /* likely */ == 0) {
            v23 = 1;
            v24 = a6;
            goto L_b37;
        }
        v24 = a6;
        v23 = 0;
    } else {
        v25 = a6;
        v26 = (uint32_t)sub_140303510(a1, v12, v6, shadow_3, v13, v25, v15) /* likely */;
        if (v26 != 0) {
            v23 = v26;
            v24 = v25;
            goto L_b37;
        }
        v24 = v25;
        v23 = v26;
    }
    if (v24 == 0) {
        SetFileAttributesW(v12, 0) /* likely */;
    }
L_b37:
    local_70 = 0;
    v27 = local_78;
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
        local_78 = 0;
    }
    local_60 = 0;
    v28 = local_68;
    if (v28 != 0) {
        sub_140324820(v28) /* likely */;
        local_68 = 0;
    }
    local_50 = 0;
    v29 = local_58;
    if (v29 != 0) {
        sub_140324820(v29) /* likely */;
        local_58 = 0;
    }
    local_40 = 0;
    v30 = local_48;
    if (v30 != 0) {
        sub_140324820(v30) /* likely */;
    }
    if (v23 == 0) {
        v31 = v23;
    } else {
        v32 = (struct s_1403038e0_37 *)VCALL(a1, 21)(a1, &local_48, shadow_2) /* likely */;
        if (v32->f0x8_32 == 0) {
            v33 = (void *)&g_141a682c0;
        } else {
            v33 = (void *)v32->f0x0_64;
        }
        v34 = *(ptr_u *)a1;
        v35 = *(uint64_u *)(v34 + 176);
        v36 = (struct s_1403038e0_38 *)VTCALL(v34, 21)(a1, &local_78, shadow_1) /* likely */;
        if (v36->f0x8_32 == 0) {
            v37 = (uint64_t)&g_141a682c0;
        } else {
            v37 = v36->f0x0_64;
        }
        v38 = (struct s_1403038e0_39 *)((fn_t)v35)(a1, &local_68, v37) /* likely */;
        if (v38->f0x8_32 == 0) {
            v39 = (void *)&g_141a682c0;
        } else {
            v39 = (void *)v38->f0x0_64;
        }
        if (!v14) {
            SetFileAttributesW(v39, 0) /* likely */;
        }
        v40 = a7;
        if (v40 == 0) {
            v41 = *(uint64_u *)(*(uint64_u *)a1 + 88);
            if (v39 == NULL || *(uint16_u *)v39 == 0) {
                v42 = 0;
            } else {
                v42 = (uint32_t)wcslen(v39) /* likely */ + 1;
            }
            local_98 = 0;
            *(uint32_u *)local_90 = v42;
            *(uint32_u *)&local_90[4] = v42;
            if ((int32_t)v42 < 1) {
                v43 = 0;
            } else {
                v43 = sub_140324c10(0, (uint32_t)(v42 << 1), 8) /* likely */;
                local_98 = v43;
                v42 = *(uint32_u *)local_90;
            }
            if ((uint32_t)v42 != 0) {
                memcpy(v43, v39, (int64_t)(int32_t)v42 << 1) /* likely */;
            }
            v44 = (struct s_1403038e0_40 *)sub_140393f30(&local_98, &local_58);
            if (v44->f0x8_32 == 0) {
                v45 = (uint64_t)&g_141a682c0;
            } else {
                v45 = v44->f0x0_64;
            }
            ((fn_t)v41)(a1, v45, 1) /* likely */;
            local_50 = 0;
            v46 = local_58;
            if (v46 != 0) {
                sub_140324820(v46) /* likely */;
                local_58 = 0;
            }
            *(uint64_u *)local_90 = 0;
            v47 = local_98;
            if (v47 != 0) {
                sub_140324820(v47) /* likely */;
            }
            if ((uint32_t)CopyFileW(v33, v39, shadow_3 == 0) /* likely */ == 0) {
                v48 = 1;
                goto L_b79;
            }
            v24 = a6;
            v48 = 0;
        } else {
            v49 = (uint32_t)sub_140303510(a1, v39, v33, shadow_3, v13, v24, v40) /* likely */;
            if (v49 != 0) {
                v48 = v49;
                goto L_b79;
            }
            v48 = v49;
        }
        if (v24 == 0) {
            SetFileAttributesW(v39, 0) /* likely */;
        }
    L_b79:
        local_60 = 0;
        v50 = local_68;
        if (v50 != 0) {
            sub_140324820(v50) /* likely */;
            local_68 = 0;
        }
        local_70 = 0;
        v51 = local_78;
        if (v51 != 0) {
            sub_140324820(v51) /* likely */;
            local_78 = 0;
        }
        local_40 = 0;
        v52 = local_48;
        if (v52 != 0) {
            sub_140324820(v52) /* likely */;
        }
        if (v48 != 0) {
            v53 = (uint32_t)GetLastError() /* likely */;
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Failed to copy file: %s to %s, GetLastError %u", shadow_1, shadow_2, v53) /* likely */;
        }
        v31 = v48;
    }
    return v31;
}
