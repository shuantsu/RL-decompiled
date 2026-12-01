/* sub_140c19bb0 @ 0x140c19bb0
 * 517 bytes, 35 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419deae0, unwind sub_1419deb10, unwind sub_1419deb40, unwind sub_1419deb70, unwind sub_1419deba0
 * calls:
 *   0x140c19be0 sub_140c1dd40
 *   0x140c19c0a sub_1402d40b0
 *   0x140c19c2f wcslen (import)
 *   0x140c19c58 sub_140324c10
 *   0x140c19c74 memcpy (import)
 *   0x140c19c89 sub_140c49040
 *   0x140c19caa sub_140c1dd40
 *   0x140c19ccd sub_1402d40b0
 *   0x140c19cee (indirect)
 *   0x140c19d11 sub_140324820
 *   0x140c19d32 sub_140324820
 *   0x140c19d53 sub_140324820
 *   0x140c19d74 sub_140324820
 *   0x140c19d8f sub_140324820
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: i32@rax sub_140c19bb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c1dd40_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140c19bb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c19bb0_1) == 12, "");

struct s_140c1dd40_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d40b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140c19bb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c19bb0_32) == 200, "");

// 0x140c19bb0 sub_140c19bb0 (517 bytes)
// likely: the result (heuristic)
int32_t sub_140c19bb0(struct s_140c1dd40_0 *a1, struct s_140c19bb0_1 *a2)
{
    struct s_1402d40b0_0 *v1;
    void *v2, *v3, *v10;
    uint64_t v4, v5, v8, v12, v14, v16, v18, v19;
    uint32_t v6, v7, v11, v13, v15, v17;
    struct s_1402d40b0_0 *v9;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = (struct s_1402d40b0_0 *)sub_140c1dd40(a1, &local_38);
    shadow_1 = 1;
    if (a2->f0x8_32 == 0) {
        v2 = (void *)&g_141a682c0;
    } else {
        v2 = (void *)a2->f0x0_64;
    }
    sub_1402d40b0(v1, &local_58, v2);
    shadow_1 = 35;
    if (*(uint32_u *)local_50 == 0) {
        v3 = (void *)&g_141a682c0;
        v4 = 0;
    } else {
        v3 = (void *)local_58;
        if (v3 == NULL) {
            v4 = 0;
        } else if (*(uint16_u *)v3 == 0) {
            v4 = 0;
        } else {
            v4 = (uint32_t)wcslen(v3) /* likely */ + 1;
        }
    }
    local_78 = 0;
    *(uint32_u *)local_70 = v4;
    *(uint32_u *)&local_70[4] = v4;
    if ((int32_t)v4 < 1) {
        v5 = 0;
    } else {
        v5 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
        local_78 = v5;
        v4 = *(uint32_u *)local_70;
    }
    if ((uint32_t)v4 != 0) {
        memcpy(v5, v3, (int64_t)(int32_t)v4 << 1) /* likely */;
    }
    shadow_1 = 39;
    if ((uint8_t)sub_140c49040(a1, &local_78) == 0) {
        v6 = 39;
        v7 = 0;
    } else {
        v8 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8e88 + 192);
        v9 = (struct s_1402d40b0_0 *)sub_140c1dd40(a1, &local_48);
        shadow_1 = 47;
        if (a2->f0x8_32 == 0) {
            v10 = (void *)&g_141a682c0;
        } else {
            v10 = (void *)a2->f0x0_64;
        }
        sub_1402d40b0(v9, &local_68, v10);
        shadow_1 = 127;
        if ((int64_t)((fn_t)v8)(*(uint64_u *)&g_1423b8e88, *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0) /* likely */ > 0) {
            v6 = 127;
            v7 = 1;
        } else {
            v6 = 127;
            v7 = 0;
        }
    }
    if (((uint8_t)v6 & 0x10) != 0) {
        v11 = v6 & 0xffffffef;
        shadow_1 = v11;
        *(uint64_u *)local_60 = 0;
        v12 = local_68;
        if (v12 == 0) {
            v6 = v11;
        } else {
            sub_140324820(v12) /* likely */;
            local_68 = 0;
            v6 = v11;
        }
    }
    if (((uint8_t)v6 & 8) != 0) {
        v13 = v6 & 0xfffffff7;
        shadow_1 = v13;
        local_40 = 0;
        v14 = local_48;
        if (v14 == 0) {
            v6 = v13;
        } else {
            sub_140324820(v14) /* likely */;
            local_48 = 0;
            v6 = v13;
        }
    }
    if (((uint8_t)v6 & 4) != 0) {
        v15 = v6 & 0xfffffffb;
        shadow_1 = v15;
        *(uint64_u *)local_70 = 0;
        v16 = local_78;
        if (v16 == 0) {
            v6 = v15;
        } else {
            sub_140324820(v16) /* likely */;
            local_78 = 0;
            v6 = v15;
        }
    }
    if (((uint8_t)v6 & 2) != 0) {
        v17 = v6 & 0xfffffffd;
        shadow_1 = v17;
        *(uint64_u *)local_50 = 0;
        v18 = local_58;
        if (v18 == 0) {
            v6 = v17;
        } else {
            sub_140324820(v18) /* likely */;
            local_58 = 0;
            v6 = v17;
        }
    }
    if (((uint8_t)v6 & 1) != 0) {
        local_30 = 0;
        v19 = local_38;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
        }
    }
    return v7;
}
