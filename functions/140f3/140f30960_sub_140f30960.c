/* sub_140f30960 @ 0x140f30960
 * 693 bytes, 44 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f93d0, unwind sub_1419f9400, unwind sub_1419f9430
 * calls:
 *   0x140f3098c sub_140f439e0
 *   0x140f309d4 sub_140ed74a0
 *   0x140f309fd sub_140324c10
 *   0x140f30a1d memcpy (import)
 *   0x140f30a31 sub_140f08fd0
 *   0x140f30a6a sub_140324c10
 *   0x140f30a87 memcpy (import)
 *   0x140f30aa5 sub_140324820
 *   0x140f30ac1 sub_140324820
 *   0x140f30ad5 sub_140ed74a0
 *   0x140f30afc sub_140324c10
 *   0x140f30b1c memcpy (import)
 *   0x140f30b32 sub_140f08fd0
 *   0x140f30b64 sub_140324c10
 *   0x140f30b7d memcpy (import)
 *   0x140f30b9e sub_140324820
 *   0x140f30bb4 sub_140324820
 *   0x140f30bd1 _wcsicmp (import)
 *   0x140f30be1 sub_140324820
 *   0x140f30bef sub_140324820
 * structure: 23 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_140f30960(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f307c0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140f30960_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140f30960_32 * */
    uint64_t f0x20_64; /* struct s_140f30960_35 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f30960_1) == 44, "");

struct s_140f30960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140f30960_33 * */
    uint64_t f0x20_64; /* struct s_140f30960_34 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f30960_0) == 44, "");

struct s_140f30960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f30960_32) == 308, "");

struct s_140f30960_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f30960_33) == 308, "");

struct s_140f30960_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f30960_34) == 188, "");

struct s_140f30960_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f30960_35) == 188, "");

// 0x140f30960 sub_140f30960 (693 bytes)
// likely: the result (heuristic)
int32_t sub_140f30960(struct s_140f30960_0 *a1, struct s_140f30960_1 *a2)
{
    uint64_t v1, v8, v10, v12, v14, v15, v17, v20, v22, v24, v26, v27, v29, v30;
    uint32_t v2, v3, v4, v6, v9, v16, v18, v21, v28;
    struct s_140f30960_33 *v5;
    struct s_140f30960_34 *v7;
    int32_t v11, v13, v23, v25;
    struct s_140f30960_35 *v19;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = sub_140f439e0(a1, a2);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    v2 = a1->f0x28_32;
    v3 = a2->f0x28_32;
    if (v2 != v3) {
        return (uint64_t)(v2 - v3);
    }
    v4 = *(uint32_u *)(a2->f0x18_64 + 304);
    v5 = (struct s_140f30960_33 *)a1->f0x18_64;
    v6 = v5->f0x130_32;
    if (v6 != v4) {
        if (v4 != v6) {
            return (uint64_t)(v4 - v6);
        }
    }
    v7 = (struct s_140f30960_34 *)a1->f0x20_64;
    if (v7 == NULL) {
        v8 = sub_140f08fd0(v5, &local_58);
        v9 = 2;
        v10 = local_68;
    } else {
        sub_140ed74a0(v7, 1);
        v11 = v7->f0xb8_32;
        local_68 = 0;
        local_60 = v11;
        local_5c = v11;
        if (v11 < 1) {
            v12 = 0;
            v10 = 0;
        } else {
            v12 = sub_140324c10(0, (uint32_t)(v11 << 1), 8) /* likely */;
            local_68 = v12;
            v10 = v12;
        }
        if (v11 != 0) {
            memcpy(v12, v7->f0xb0_64, (int64_t)v11 << 1) /* likely */;
        }
        v9 = 1;
        v8 = (uint64_t)&local_68;
    }
    shadow_0 = v9;
    v13 = *(uint32_u *)(v8 + 8);
    local_38 = 0;
    local_30 = v13;
    local_2c = v13;
    if (v13 < 1) {
        v14 = 0;
        v15 = 0;
    } else {
        v14 = sub_140324c10(0, (uint32_t)(v13 << 1), 8) /* likely */;
        local_38 = v14;
        v15 = v14;
    }
    if (v13 != 0) {
        memcpy(v14, *(uint64_u *)v8, (int64_t)v13 << 1) /* likely */;
    }
    if (((uint8_t)v9 & 2) != 0) {
        v16 = v9 & 0xfffffffd;
        shadow_0 = v16;
        *(uint64_u *)local_50 = 0;
        v17 = local_58;
        if (v17 == 0) {
            v9 = v16;
        } else {
            sub_140324820(v17) /* likely */;
            local_58 = 0;
            v9 = v16;
        }
    }
    if (((uint8_t)v9 & 1) != 0) {
        v18 = v9 & 0xfffffffe;
        shadow_0 = v18;
        if (v10 == 0) {
            v9 = v18;
        } else {
            sub_140324820(v10) /* likely */;
            v9 = v18;
        }
    }
    v19 = (struct s_140f30960_35 *)a2->f0x20_64;
    if (v19 == NULL) {
        v20 = sub_140f08fd0(a2->f0x18_64, &local_48);
        v21 = v9 | 8;
        v22 = local_68;
    } else {
        sub_140ed74a0(v19, 1);
        v23 = v19->f0xb8_32;
        local_68 = 0;
        local_60 = v23;
        local_5c = v23;
        if (v23 < 1) {
            v24 = 0;
            v22 = 0;
        } else {
            v24 = sub_140324c10(0, (uint32_t)(v23 << 1), 8) /* likely */;
            local_68 = v24;
            v22 = v24;
        }
        if (v23 != 0) {
            memcpy(v24, v19->f0xb0_64, (int64_t)v23 << 1) /* likely */;
        }
        v21 = v9 | 4;
        v20 = (uint64_t)&local_68;
    }
    shadow_0 = v21;
    v25 = *(uint32_u *)(v20 + 8);
    local_58 = 0;
    *(uint32_u *)local_50 = v25;
    *(uint32_u *)&local_50[4] = v25;
    if (v25 < 1) {
        v26 = 0;
        v27 = 0;
    } else {
        v26 = sub_140324c10(0, (uint32_t)(v25 << 1), 8) /* likely */;
        v27 = v26;
    }
    if (v25 != 0) {
        memcpy(v26, *(uint64_u *)v20, (int64_t)v25 << 1) /* likely */;
    }
    if (((uint8_t)v21 & 8) != 0) {
        v28 = v21 & 0xfffffff7;
        shadow_0 = v28;
        local_40 = 0;
        v29 = local_48;
        if (v29 == 0) {
            v21 = v28;
        } else {
            sub_140324820(v29) /* likely */;
            local_48 = 0;
            v21 = v28;
        }
    }
    if (((uint8_t)v21 & 4) != 0 && v22 != 0) {
        sub_140324820(v22) /* likely */;
    }
    v30 = _wcsicmp(v13 != 0 ? v15 : (uint64_t)&g_141a682c0, v25 != 0 ? v27 : (uint64_t)&g_141a682c0) /* likely */;
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
    }
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    return (uint64_t)(uint32_t)v30;
}
