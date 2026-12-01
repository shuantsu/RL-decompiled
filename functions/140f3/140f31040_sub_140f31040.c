/* sub_140f31040 @ 0x140f31040
 * 665 bytes, 42 blocks, 200 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3106c sub_140f439e0
 *   0x140f31094 sub_140ed74a0
 *   0x140f310bd sub_140324c10
 *   0x140f310dd memcpy (import)
 *   0x140f310f5 sub_140f091d0
 *   0x140f3112e sub_140324c10
 *   0x140f3114b memcpy (import)
 *   0x140f31169 sub_140324820
 *   0x140f31185 sub_140324820
 *   0x140f31199 sub_140ed74a0
 *   0x140f311c0 sub_140324c10
 *   0x140f311e0 memcpy (import)
 *   0x140f311f6 sub_140f091d0
 *   0x140f31228 sub_140324c10
 *   0x140f31241 memcpy (import)
 *   0x140f31262 sub_140324820
 *   0x140f31278 sub_140324820
 *   0x140f31295 _wcsicmp (import)
 *   0x140f312a5 sub_140324820
 *   0x140f312b3 sub_140324820
 * structure: 21 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_140f31040(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f307c0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140f31040_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140f091d0_0 * */
    uint64_t f0x20_64; /* struct s_140f31040_33 * */
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f31040_1) == 48, "");

struct s_140f31040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140f091d0_0 * */
    uint64_t f0x20_64; /* struct s_140f31040_32 * */
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f31040_0) == 48, "");

struct s_140f31040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f31040_32) == 172, "");

struct s_140f091d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f31040_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f31040_33) == 172, "");

// 0x140f31040 sub_140f31040 (665 bytes)
// likely: the result (heuristic)
int32_t sub_140f31040(struct s_140f31040_0 *a1, struct s_140f31040_1 *a2)
{
    uint64_t v1, v5, v7, v9, v11, v12, v14, v17, v19, v21, v23, v24, v26, v27;
    uint32_t v2, v3, v6, v13, v15, v18, v25;
    struct s_140f31040_32 *v4;
    int32_t v8, v10, v20, v22;
    struct s_140f31040_33 *v16;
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
    v2 = a2->f0x2c_32;
    v3 = a1->f0x2c_32;
    if (v2 != v3) {
        return (uint64_t)(v2 - v3);
    }
    v4 = (struct s_140f31040_32 *)a1->f0x20_64;
    if (v4 == NULL) {
        v5 = sub_140f091d0(a1->f0x18_64, &local_58);
        v6 = 2;
        v7 = local_68;
    } else {
        sub_140ed74a0(v4, 0);
        v8 = v4->f0xa8_32;
        local_68 = 0;
        local_60 = v8;
        local_5c = v8;
        if (v8 < 1) {
            v9 = 0;
            v7 = 0;
        } else {
            v9 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
            local_68 = v9;
            v7 = v9;
        }
        if (v8 != 0) {
            memcpy(v9, v4->f0xa0_64, (int64_t)v8 << 1) /* likely */;
        }
        v6 = 1;
        v5 = (uint64_t)&local_68;
    }
    shadow_0 = v6;
    v10 = *(uint32_u *)(v5 + 8);
    local_38 = 0;
    local_30 = v10;
    local_2c = v10;
    if (v10 < 1) {
        v11 = 0;
        v12 = 0;
    } else {
        v11 = sub_140324c10(0, (uint32_t)(v10 << 1), 8) /* likely */;
        local_38 = v11;
        v12 = v11;
    }
    if (v10 != 0) {
        memcpy(v11, *(uint64_u *)v5, (int64_t)v10 << 1) /* likely */;
    }
    if (((uint8_t)v6 & 2) != 0) {
        v13 = v6 & 0xfffffffd;
        shadow_0 = v13;
        *(uint64_u *)local_50 = 0;
        v14 = local_58;
        if (v14 == 0) {
            v6 = v13;
        } else {
            sub_140324820(v14) /* likely */;
            local_58 = 0;
            v6 = v13;
        }
    }
    if (((uint8_t)v6 & 1) != 0) {
        v15 = v6 & 0xfffffffe;
        shadow_0 = v15;
        if (v7 == 0) {
            v6 = v15;
        } else {
            sub_140324820(v7) /* likely */;
            v6 = v15;
        }
    }
    v16 = (struct s_140f31040_33 *)a2->f0x20_64;
    if (v16 == NULL) {
        v17 = sub_140f091d0(a2->f0x18_64, &local_48);
        v18 = v6 | 8;
        v19 = local_68;
    } else {
        sub_140ed74a0(v16, 0);
        v20 = v16->f0xa8_32;
        local_68 = 0;
        local_60 = v20;
        local_5c = v20;
        if (v20 < 1) {
            v21 = 0;
            v19 = 0;
        } else {
            v21 = sub_140324c10(0, (uint32_t)(v20 << 1), 8) /* likely */;
            local_68 = v21;
            v19 = v21;
        }
        if (v20 != 0) {
            memcpy(v21, v16->f0xa0_64, (int64_t)v20 << 1) /* likely */;
        }
        v18 = v6 | 4;
        v17 = (uint64_t)&local_68;
    }
    shadow_0 = v18;
    v22 = *(uint32_u *)(v17 + 8);
    local_58 = 0;
    *(uint32_u *)local_50 = v22;
    *(uint32_u *)&local_50[4] = v22;
    if (v22 < 1) {
        v23 = 0;
        v24 = 0;
    } else {
        v23 = sub_140324c10(0, (uint32_t)(v22 << 1), 8) /* likely */;
        v24 = v23;
    }
    if (v22 != 0) {
        memcpy(v23, *(uint64_u *)v17, (int64_t)v22 << 1) /* likely */;
    }
    if (((uint8_t)v18 & 8) != 0) {
        v25 = v18 & 0xfffffff7;
        shadow_0 = v25;
        local_40 = 0;
        v26 = local_48;
        if (v26 == 0) {
            v18 = v25;
        } else {
            sub_140324820(v26) /* likely */;
            local_48 = 0;
            v18 = v25;
        }
    }
    if (((uint8_t)v18 & 4) != 0 && v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    v27 = _wcsicmp(v10 != 0 ? v12 : (uint64_t)&g_141a682c0, v22 != 0 ? v24 : (uint64_t)&g_141a682c0) /* likely */;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
    }
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return (uint64_t)(uint32_t)v27;
}
