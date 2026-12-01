/* sub_140d84890 @ 0x140d84890
 * 1386 bytes, 70 blocks, 370 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d848d0 sub_140d6c860
 *   0x140d848eb sub_140d6c920
 *   0x140d84940 sub_140396550
 *   0x140d8495d sub_140d6c9e0
 *   0x140d84968 sub_140d6ced0
 *   0x140d84977 sub_1403ec2b0
 *   0x140d8499c sub_14038e7a0
 *   0x140d849b3 sub_140324e50
 *   0x140d849d2 sub_14038f780
 *   0x140d849dc sub_14038f5c0
 *   0x140d849f4 memset (import)
 *   0x140d84a35 sub_140324c10
 *   0x140d84a53 memcpy (import)
 *   0x140d84a86 sub_140324c10
 *   0x140d84aa4 memcpy (import)
 *   0x140d84ab6 sub_140d5d510
 *   0x140d84acd sub_140324820
 *   0x140d84aec sub_140324820
 *   0x140d84b1f sub_140324c10
 *   0x140d84b3d memcpy (import)
 *   0x140d84b70 sub_140324c10
 *   0x140d84b8e memcpy (import)
 *   0x140d84b9d sub_140d5d3c0
 *   0x140d84bb4 sub_140324820
 *   0x140d84bd3 sub_140324820
 *   0x140d84c0b sub_140324c10
 *   0x140d84c29 memcpy (import)
 *   0x140d84c5c sub_140324c10
 *   0x140d84c7a memcpy (import)
 *   0x140d84c8d sub_140d5dfd0
 *   0x140d84c9e sub_140d87340
 *   0x140d84cb9 (indirect)
 *   0x140d84cce sub_140324820
 *   0x140d84ced sub_140324820
 *   0x140d84d02 sub_140d6f780
 *   0x140d84d46 EOS_PlayerDataStorage_WriteFile (import)
 *   0x140d84d89 sub_140396550
 *   0x140d84d94 sub_140d7ce50
 *   0x140d84dcd sub_140396550
 *   0x140d84de1 __security_check_cookie
 * structure: 32 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e23940 u"PlayerDataStorage_WriteFile: File transfer is already in pro..."
 *   0x141e23a20 u"PlayerDataStorage_WriteFile: EOS_PlayerDataStorage_WriteFile..."
 *   0x141e23b30 u"PlayerDataStorage_WriteFile: Beginning to upload file. User=..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e2cfe8 g_141e2cfe8 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250f750 g_14250f750 arg
 * interface:
 *   signature: i32@rax sub_140d84890(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d84890_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d84890_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d84890_3) == 12, "");

struct s_140d84890_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d84890_2) == 12, "");

struct s_140d84890_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d84890_1) == 12, "");

struct s_140d84890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d84890_0) == 120, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d6ced0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d84890_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d84890_32) == 32, "");

struct s_140d84890_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d84890_33) == 136, "");

struct class_141e2cfe8; /* likely: a class, its layout is in types.h */

// 0x140d84890 sub_140d84890 (1386 bytes)
// likely: the result (heuristic)
int32_t sub_140d84890(struct s_140d84890_0 *a1, struct s_140d84890_1 *a2, struct s_140d84890_2 *a3, struct s_140d84890_3 *a4)
{
    uint64_t v1, v5, v6, v7, v14, v17, v18, v19, v22, v25, v26, v27, v30, v33, v35, v36, v37, v39, v40,
        v41, v42;
    void *v2, *v3, *v4, *v9, *v10, *v34;
    struct s_140d84890_32 *v8;
    struct class_141e2cfe8 *v11;
    int32_t v12, v13, v15, v16, v20, v21, v23, v24, v28, v29, v31, v32;
    uint32_t v38;
    uint64_t local_1c8;
    uint8_t local_1c0[8];
    uint8_t local_1b8[8];
    uint8_t local_1b0[8];
    uint8_t local_1a8[8];
    uint64_t local_1a0;
    uint32_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint32_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint8_t local_168[56];
    uint64_t local_130;
    uint8_t local_128[128];
    uint64_t local_a8;
    uint8_t local_98[64];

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
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"PlayerDataStorage_WriteFile: File transfer is already in progress. Aborting write for User=(%s) FileName=(%s)", v7, v6) /* likely */;
            return 0;
        }
        v3 = (void *)a3 + 8;
        v4 = (void *)a3 + 8;
    }
    v8 = (struct s_140d84890_32 *)sub_140d6ced0(sub_140d6c9e0(&g_14250f750, a2), a3);
    sub_1403ec2b0((void *)v8 + 8, a4);
    v8->f0x0_32 = a4->f0x8_32;
    if (*(uint32_u *)v3 == 0) {
        v9 = (void *)&g_141a682c0;
    } else {
        v9 = (void *)a3->f0x0_64;
    }
    sub_140324e50(local_98, *(uint64_u *)(sub_14038e7a0(local_128, v9) + 128), 64) /* likely */;
    v10 = (void *)local_a8;
    if (v10 != NULL) {
        *(uint8_t *)v10 = 0;
        if (local_a8 != (uint64_t)local_128) {
            sub_14038f780();
        }
    }
    v11 = (struct class_141e2cfe8 *)sub_14038f5c0(200) /* likely */;
    if (v11 != NULL) {
        memset(v11, 0, 200) /* likely */;
        v11->vt = (void *)&g_141e2cfe8;
    }
    local_1a0 = (uint64_t)&local_1c8;
    v12 = a2->f0x8_32;
    local_1c8 = 0;
    *(uint32_u *)local_1c0 = v12;
    *(uint32_u *)&local_1c0[4] = v12;
    if (v12 < 1) {
        v13 = v12;
        v14 = 0;
    } else {
        v14 = sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
        local_1c8 = v14;
        v13 = *(uint32_u *)local_1c0;
    }
    if (v13 != 0) {
        memcpy(v14, a2->f0x0_64, (int64_t)v13 << 1) /* likely */;
    }
    local_1a0 = (uint64_t)local_1b8;
    v15 = *(uint32_u *)v4;
    *(uint64_u *)local_1b8 = 0;
    *(uint32_u *)local_1b0 = v15;
    *(uint32_u *)&local_1b0[4] = v15;
    if (v15 < 1) {
        v16 = v15;
        v17 = 0;
    } else {
        v17 = sub_140324c10(0, (uint32_t)(v15 << 1), 8) /* likely */;
        *(uint64_u *)local_1b8 = v17;
        v16 = *(uint32_u *)local_1b0;
    }
    if (v16 != 0) {
        memcpy(v17, a3->f0x0_64, (int64_t)v16 << 1) /* likely */;
    }
    sub_140d5d510((void *)v11 + 136, &local_1c8);
    *(uint64_u *)local_1b0 = 0;
    v18 = *(uint64_u *)local_1b8;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        *(uint64_u *)local_1b8 = 0;
    }
    *(uint64_u *)local_1c0 = 0;
    v19 = local_1c8;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    local_1a0 = (uint64_t)&local_1c8;
    v20 = a2->f0x8_32;
    local_1c8 = 0;
    *(uint32_u *)local_1c0 = v20;
    *(uint32_u *)&local_1c0[4] = v20;
    if (v20 < 1) {
        v21 = v20;
        v22 = 0;
    } else {
        v22 = sub_140324c10(0, (uint32_t)(v20 << 1), 8) /* likely */;
        local_1c8 = v22;
        v21 = *(uint32_u *)local_1c0;
    }
    if (v21 != 0) {
        memcpy(v22, a2->f0x0_64, (int64_t)v21 << 1) /* likely */;
    }
    local_1a0 = (uint64_t)local_1b8;
    v23 = *(uint32_u *)v4;
    *(uint64_u *)local_1b8 = 0;
    *(uint32_u *)local_1b0 = v23;
    *(uint32_u *)&local_1b0[4] = v23;
    if (v23 < 1) {
        v24 = v23;
        v25 = 0;
    } else {
        v25 = sub_140324c10(0, (uint32_t)(v23 << 1), 8) /* likely */;
        *(uint64_u *)local_1b8 = v25;
        v24 = *(uint32_u *)local_1b0;
    }
    if (v24 != 0) {
        memcpy(v25, a3->f0x0_64, (int64_t)v24 << 1) /* likely */;
    }
    sub_140d5d3c0((void *)v11 + 72, &local_1c8);
    *(uint64_u *)local_1b0 = 0;
    v26 = *(uint64_u *)local_1b8;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
        *(uint64_u *)local_1b8 = 0;
    }
    *(uint64_u *)local_1c0 = 0;
    v27 = local_1c8;
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
    }
    local_1c8 = (uint64_t)a1;
    local_1a0 = (uint64_t)local_1c0;
    v28 = a2->f0x8_32;
    *(uint64_u *)local_1c0 = 0;
    *(uint32_u *)local_1b8 = v28;
    *(uint32_u *)&local_1b8[4] = v28;
    if (v28 < 1) {
        v29 = v28;
        v30 = 0;
    } else {
        v30 = sub_140324c10(0, (uint32_t)(v28 << 1), 8) /* likely */;
        *(uint64_u *)local_1c0 = v30;
        v29 = *(uint32_u *)local_1b8;
    }
    if (v29 != 0) {
        memcpy(v30, a2->f0x0_64, (int64_t)v29 << 1) /* likely */;
    }
    local_1a0 = (uint64_t)local_1b0;
    v31 = *(uint32_u *)v4;
    *(uint64_u *)local_1b0 = 0;
    *(uint32_u *)local_1a8 = v31;
    *(uint32_u *)&local_1a8[4] = v31;
    if (v31 < 1) {
        v32 = v31;
        v33 = 0;
    } else {
        v33 = sub_140324c10(0, (uint32_t)(v31 << 1), 8) /* likely */;
        *(uint64_u *)local_1b0 = v33;
        v32 = *(uint32_u *)local_1a8;
    }
    if (v32 != 0) {
        memcpy(v33, a3->f0x0_64, (int64_t)v32 << 1) /* likely */;
    }
    local_130 = 0;
    local_130 = sub_140d5dfd0(&local_1c8);
    sub_140d87340(local_168, (void *)v11 + 8);
    v34 = (void *)local_130;
    if (v34 != NULL) {
        VCALL(v34, 4)(v34, (void *)v34 != local_168) /* likely */;
    }
    *(uint64_u *)local_1a8 = 0;
    v35 = *(uint64_u *)local_1b0;
    if (v35 != 0) {
        sub_140324820(v35) /* likely */;
        *(uint64_u *)local_1b0 = 0;
    }
    *(uint64_u *)local_1b8 = 0;
    v36 = *(uint64_u *)local_1c0;
    if (v36 != 0) {
        sub_140324820(v36) /* likely */;
    }
    local_198 = 2;
    local_190 = sub_140d6f780(a1->f0x70_64, a2);
    local_188 = (uint64_t)local_98;
    local_180 = 4096;
    local_178 = (uint64_t)sub_140d81150;
    local_170 = (uint64_t)sub_140d811b0;
    v37 = EOS_PlayerDataStorage_WriteFile(a1->f0x60_64, &local_198, v11, sub_140d68e10) /* likely */;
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
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"PlayerDataStorage_WriteFile: Beginning to upload file. User=(%s) FileName=(%s)", v40, v39) /* likely */;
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
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"PlayerDataStorage_WriteFile: EOS_PlayerDataStorage_WriteFile returned a NULL request handle. Aborting write for User=(%s) FileName=(%s)", v42, v41) /* likely */;
    sub_140d7ce50(a2, a3);
    return 0;
}
