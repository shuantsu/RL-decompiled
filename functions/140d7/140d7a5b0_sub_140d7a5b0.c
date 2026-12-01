/* sub_140d7a5b0 @ 0x140d7a5b0
 * 1373 bytes, 70 blocks, 364 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d7a5f0 sub_140d6c860
 *   0x140d7a60a sub_140d6c920
 *   0x140d7a65f sub_140396550
 *   0x140d7a67c sub_140d6c9e0
 *   0x140d7a687 sub_140d6ced0
 *   0x140d7a6a8 sub_14038e7a0
 *   0x140d7a6bf sub_140324e50
 *   0x140d7a6de sub_14038f780
 *   0x140d7a6e8 sub_14038f5c0
 *   0x140d7a700 memset (import)
 *   0x140d7a741 sub_140324c10
 *   0x140d7a75f memcpy (import)
 *   0x140d7a792 sub_140324c10
 *   0x140d7a7b0 memcpy (import)
 *   0x140d7a7c2 sub_140d5d660
 *   0x140d7a7d9 sub_140324820
 *   0x140d7a7f8 sub_140324820
 *   0x140d7a82b sub_140324c10
 *   0x140d7a849 memcpy (import)
 *   0x140d7a87c sub_140324c10
 *   0x140d7a89a memcpy (import)
 *   0x140d7a8a9 sub_140d5d7b0
 *   0x140d7a8c0 sub_140324820
 *   0x140d7a8df sub_140324820
 *   0x140d7a917 sub_140324c10
 *   0x140d7a935 memcpy (import)
 *   0x140d7a968 sub_140324c10
 *   0x140d7a986 memcpy (import)
 *   0x140d7a999 sub_140d5dee0
 *   0x140d7a9aa sub_140d87340
 *   0x140d7a9c5 (indirect)
 *   0x140d7a9da sub_140324820
 *   0x140d7a9f9 sub_140324820
 *   0x140d7aa0e sub_140d6f780
 *   0x140d7aa52 EOS_PlayerDataStorage_ReadFile (import)
 *   0x140d7aa95 sub_140396550
 *   0x140d7aaa0 sub_140d7ce50
 *   0x140d7aad9 sub_140396550
 *   0x140d7aaed __security_check_cookie
 * structure: 32 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e227b0 u"PlayerDataStorage_ReadFile: File transfer is already in prog..."
 *   0x141e22890 u"PlayerDataStorage_ReadFile: EOS_PlayerDataStorage_ReadFile r..."
 *   0x141e229a0 u"PlayerDataStorage_ReadFile: Beginning to download file. User..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e2cfe8 g_141e2cfe8 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250f750 g_14250f750 arg
 * interface:
 *   signature: i32@rax sub_140d7a5b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d7a5b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d7a5b0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7a5b0_2) == 12, "");

struct s_140d7a5b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7a5b0_1) == 12, "");

struct s_140d7a5b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7a5b0_0) == 120, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d6ced0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d7a5b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7a5b0_32) == 32, "");

struct s_140d7a5b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7a5b0_33) == 136, "");

struct class_141e2cfe8; /* likely: a class, its layout is in types.h */

// 0x140d7a5b0 sub_140d7a5b0 (1373 bytes)
// likely: the result (heuristic)
int32_t sub_140d7a5b0(struct s_140d7a5b0_0 *a1, struct s_140d7a5b0_1 *a2, struct s_140d7a5b0_2 *a3)
{
    uint64_t v1, v5, v6, v7, v14, v17, v18, v19, v22, v25, v26, v27, v30, v33, v35, v36, v37, v39, v40,
        v41, v42;
    void *v2, *v3, *v4, *v9, *v10, *v34;
    struct s_140d7a5b0_32 *v8;
    struct class_141e2cfe8 *v11;
    int32_t v12, v13, v15, v16, v20, v21, v23, v24, v28, v29, v31, v32;
    uint32_t v38;
    uint64_t local_1b8;
    uint8_t local_1b0[8];
    uint8_t local_1a8[8];
    uint8_t local_1a0[8];
    uint8_t local_198[8];
    uint64_t local_190;
    uint32_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint32_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[56];
    uint64_t local_120;
    uint8_t local_118[128];
    uint64_t local_98;
    uint8_t local_88[64];

    v1 = sub_140d6c860(&g_14250f750, a2);
    v2 = (void *)(v1 == 0 ? 0 : v1 + 16);
    if (v2 == NULL) {
        v3 = (void *)a3 + 8;
        v4 = (void *)a3 + 8;
    } else {
        v5 = sub_140d6c920(v2, a3);
        if ((v5 == 0 ? 0 : v5 + 16) != 0) {
            if (a3->f0x8_32 == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = a3->f0x0_64;
            }
            if (a2->f0x8_32 == 0) {
                v7 = (uint64_t)&g_141a682c0;
            } else {
                v7 = a2->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"PlayerDataStorage_ReadFile: File transfer is already in progress. Aborting read for User=(%s) FileName=(%s)", v7, v6) /* likely */;
            return 0;
        }
        v3 = (void *)a3 + 8;
        v4 = (void *)a3 + 8;
    }
    v8 = (struct s_140d7a5b0_32 *)sub_140d6ced0(sub_140d6c9e0(&g_14250f750, a2), a3);
    if (*(uint32_u *)v3 == 0) {
        v9 = (void *)&g_141a682c0;
    } else {
        v9 = (void *)a3->f0x0_64;
    }
    sub_140324e50(local_88, *(uint64_u *)(sub_14038e7a0(local_118, v9) + 128), 64) /* likely */;
    v10 = (void *)local_98;
    if (v10 != NULL) {
        *(uint8_t *)v10 = 0;
        if (local_98 != (uint64_t)local_118) {
            sub_14038f780();
        }
    }
    v11 = (struct class_141e2cfe8 *)sub_14038f5c0(200) /* likely */;
    if (v11 != NULL) {
        memset(v11, 0, 200) /* likely */;
        v11->vt = (void *)&g_141e2cfe8;
    }
    local_190 = (uint64_t)&local_1b8;
    v12 = a2->f0x8_32;
    local_1b8 = 0;
    *(uint32_u *)local_1b0 = v12;
    *(uint32_u *)&local_1b0[4] = v12;
    if (v12 < 1) {
        v13 = v12;
        v14 = 0;
    } else {
        v14 = sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
        local_1b8 = v14;
        v13 = *(uint32_u *)local_1b0;
    }
    if (v13 != 0) {
        memcpy(v14, a2->f0x0_64, (int64_t)v13 << 1) /* likely */;
    }
    local_190 = (uint64_t)local_1a8;
    v15 = *(uint32_u *)v4;
    *(uint64_u *)local_1a8 = 0;
    *(uint32_u *)local_1a0 = v15;
    *(uint32_u *)&local_1a0[4] = v15;
    if (v15 < 1) {
        v16 = v15;
        v17 = 0;
    } else {
        v17 = sub_140324c10(0, (uint32_t)(v15 << 1), 8) /* likely */;
        *(uint64_u *)local_1a8 = v17;
        v16 = *(uint32_u *)local_1a0;
    }
    if (v16 != 0) {
        memcpy(v17, a3->f0x0_64, (int64_t)v16 << 1) /* likely */;
    }
    sub_140d5d660((void *)v11 + 136, &local_1b8);
    *(uint64_u *)local_1a0 = 0;
    v18 = *(uint64_u *)local_1a8;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        *(uint64_u *)local_1a8 = 0;
    }
    *(uint64_u *)local_1b0 = 0;
    v19 = local_1b8;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    local_190 = (uint64_t)&local_1b8;
    v20 = a2->f0x8_32;
    local_1b8 = 0;
    *(uint32_u *)local_1b0 = v20;
    *(uint32_u *)&local_1b0[4] = v20;
    if (v20 < 1) {
        v21 = v20;
        v22 = 0;
    } else {
        v22 = sub_140324c10(0, (uint32_t)(v20 << 1), 8) /* likely */;
        local_1b8 = v22;
        v21 = *(uint32_u *)local_1b0;
    }
    if (v21 != 0) {
        memcpy(v22, a2->f0x0_64, (int64_t)v21 << 1) /* likely */;
    }
    local_190 = (uint64_t)local_1a8;
    v23 = *(uint32_u *)v4;
    *(uint64_u *)local_1a8 = 0;
    *(uint32_u *)local_1a0 = v23;
    *(uint32_u *)&local_1a0[4] = v23;
    if (v23 < 1) {
        v24 = v23;
        v25 = 0;
    } else {
        v25 = sub_140324c10(0, (uint32_t)(v23 << 1), 8) /* likely */;
        *(uint64_u *)local_1a8 = v25;
        v24 = *(uint32_u *)local_1a0;
    }
    if (v24 != 0) {
        memcpy(v25, a3->f0x0_64, (int64_t)v24 << 1) /* likely */;
    }
    sub_140d5d7b0((void *)v11 + 72, &local_1b8);
    *(uint64_u *)local_1a0 = 0;
    v26 = *(uint64_u *)local_1a8;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
        *(uint64_u *)local_1a8 = 0;
    }
    *(uint64_u *)local_1b0 = 0;
    v27 = local_1b8;
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
    }
    local_1b8 = (uint64_t)a1;
    local_190 = (uint64_t)local_1b0;
    v28 = a2->f0x8_32;
    *(uint64_u *)local_1b0 = 0;
    *(uint32_u *)local_1a8 = v28;
    *(uint32_u *)&local_1a8[4] = v28;
    if (v28 < 1) {
        v29 = v28;
        v30 = 0;
    } else {
        v30 = sub_140324c10(0, (uint32_t)(v28 << 1), 8) /* likely */;
        *(uint64_u *)local_1b0 = v30;
        v29 = *(uint32_u *)local_1a8;
    }
    if (v29 != 0) {
        memcpy(v30, a2->f0x0_64, (int64_t)v29 << 1) /* likely */;
    }
    local_190 = (uint64_t)local_1a0;
    v31 = *(uint32_u *)v4;
    *(uint64_u *)local_1a0 = 0;
    *(uint32_u *)local_198 = v31;
    *(uint32_u *)&local_198[4] = v31;
    if (v31 < 1) {
        v32 = v31;
        v33 = 0;
    } else {
        v33 = sub_140324c10(0, (uint32_t)(v31 << 1), 8) /* likely */;
        *(uint64_u *)local_1a0 = v33;
        v32 = *(uint32_u *)local_198;
    }
    if (v32 != 0) {
        memcpy(v33, a3->f0x0_64, (int64_t)v32 << 1) /* likely */;
    }
    local_120 = 0;
    local_120 = sub_140d5dee0(&local_1b8);
    sub_140d87340(local_158, (void *)v11 + 8);
    v34 = (void *)local_120;
    if (v34 != NULL) {
        VCALL(v34, 4)(v34, (void *)v34 != local_158) /* likely */;
    }
    *(uint64_u *)local_198 = 0;
    v35 = *(uint64_u *)local_1a0;
    if (v35 != 0) {
        sub_140324820(v35) /* likely */;
        *(uint64_u *)local_1a0 = 0;
    }
    *(uint64_u *)local_1a8 = 0;
    v36 = *(uint64_u *)local_1b0;
    if (v36 != 0) {
        sub_140324820(v36) /* likely */;
    }
    local_188 = 2;
    local_180 = sub_140d6f780(a1->f0x70_64, a2);
    local_178 = (uint64_t)local_88;
    local_170 = 4096;
    local_168 = (uint64_t)sub_140d81110;
    local_160 = (uint64_t)sub_140d811b0;
    v37 = EOS_PlayerDataStorage_ReadFile(a1->f0x60_64, &local_188, v11, sub_140d68e10) /* likely */;
    v8->f0x18_64 = v37;
    v38 = *(uint32_u *)v4;
    if (v37 != 0) {
        if (v38 == 0) {
            v39 = (uint64_t)&g_141a682c0;
        } else {
            v39 = a3->f0x0_64;
        }
        if (a2->f0x8_32 == 0) {
            v40 = (uint64_t)&g_141a682c0;
        } else {
            v40 = a2->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"PlayerDataStorage_ReadFile: Beginning to download file. User=(%s) FileName=(%s)", v40, v39) /* likely */;
        return 1;
    }
    if (v38 == 0) {
        v41 = (uint64_t)&g_141a682c0;
    } else {
        v41 = a3->f0x0_64;
    }
    if (a2->f0x8_32 == 0) {
        v42 = (uint64_t)&g_141a682c0;
    } else {
        v42 = a2->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"PlayerDataStorage_ReadFile: EOS_PlayerDataStorage_ReadFile returned a NULL request handle. Aborting read for User=(%s) FileName=(%s)", v42, v41) /* likely */;
    sub_140d7ce50(a2, a3);
    return 0;
}
