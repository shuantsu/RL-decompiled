/* sub_140f0a6f0 @ 0x140f0a6f0
 * 787 bytes, 48 blocks, 218 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f0a744 sub_140324c10
 *   0x140f0a767 memcpy (import)
 *   0x140f0a791 sub_140324c10
 *   0x140f0a7b2 memcpy (import)
 *   0x140f0a7e9 sub_1403716e0
 *   0x140f0a7f5 sub_1403c4d50
 *   0x140f0a81e sub_1403963c0
 *   0x140f0a831 sub_140324820
 *   0x140f0a86b sub_140f0c910
 *   0x140f0a8a8 sub_1403c4d50
 *   0x140f0a908 sub_140398c20
 *   0x140f0a922 sub_140324820
 *   0x140f0a94e sub_140324820
 *   0x140f0a98f sub_140324820
 *   0x140f0a9a1 sub_140324820
 *   0x140f0a9ad sub_1405d03b0
 *   0x140f0a9de sub_1403963c0
 *   0x140f0a9f5 sub_140324820
 * structure: 23 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e99820 u"Message %s \"%s\" does not have the correct # of parameters sp..."
 *   0x141e998e0 u"Message \"%s\" cannot find param named (%s)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i64@rax sub_140f0a6f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f0a6f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f0a6f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0a6f0_2) == 20, "");

struct s_140f0a6f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0a6f0_1) == 16, "");

struct s_140f0a6f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0a6f0_0) == 204, "");

struct s_1405d03b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403716e0_1; /* likely: accessed elsewhere (types.h) */

struct s_140f0a6f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0a6f0_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f0a6f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0a6f0_33) == 12, "");

struct s_140f0a6f0_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140f0a6f0_34) == 16, "");

// 0x140f0a6f0 sub_140f0a6f0 (787 bytes)
// likely: the result (heuristic)
struct s_140f0a6f0_1 *sub_140f0a6f0(struct s_140f0a6f0_0 *a1, struct s_140f0a6f0_1 *a2, struct s_140f0a6f0_2 *a3)
{
    int32_t v1, v3, v9, v14, v24, v28;
    uint64_t v2, v4, v6, v7, v10, v11, v12, v16, v19, v20, v22, v23, v25, v27;
    struct s_140f0a6f0_32 *v5;
    void *v8, *v13, *v15, *v17;
    struct s_140f0a6f0_34 *v18;
    struct s_140f0a6f0_33 *v21;
    struct s_1405d03b0_0 *v26;
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    v1 = a1->f0xa8_32;
    if (a1->f0xc8_32 != 0) {
        local_90 = 0;
        *(uint32_u *)local_88 = v1;
        *(uint32_u *)&local_88[4] = v1;
        if (v1 < 1) {
            v2 = 0;
        } else {
            v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            local_90 = v2;
        }
        v3 = *(uint32_u *)local_88;
        if (v3 != 0) {
            memcpy(v2, a1->f0xa0_64, (int64_t)v3 << 1) /* likely */;
        }
        if (a3->f0x10_32 != a1->f0xc8_32) {
            if (a1->f0xa8_32 == 0) {
                v4 = (uint64_t)&g_141a682c0;
            } else {
                v4 = a1->f0xa0_64;
            }
            v5 = (struct s_140f0a6f0_32 *)sub_1403c4d50(sub_1403716e0(a1, shadow_3), &local_60);
            if (v5->f0x8_32 == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = v5->f0x0_64;
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Message %s \"%s\" does not have the correct # of parameters specified, may return wrong value.", v6, v4) /* likely */;
            local_58 = 0;
            v7 = local_60;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
            }
        }
        local_80 = 0;
        *(uint64_u *)local_78 = 0;
        if ((int32_t)a3->f0x10_32 < 1) {
            v8 = NULL;
        } else {
            v9 = 0;
            do {
                sub_140f0c910(a1, (int64_t)v9 * 48 + a3->f0x8_64, &local_80, &shadow_0);
                v10 = a1->f0xb0_64;
                v11 = v10 + ((int64_t)(int32_t)a1->f0xb8_32 << 3);
                v8 = (void *)local_80;
                v12 = shadow_0;
                v13 = (void *)v10;
                while ((uint64_t)v13 < v11) {
                    if (*(uint64_u *)v13 != v12) goto continue_140f0a897;
                    v14 = (uint32_t)(((uint64_t)v13 - v10) >> 3);
                    if (v14 == -1) break;
                    v15 = *(uint32_u *)local_78 != 0 ? v8 : (void *)&g_141a682c0;
                    v16 = a1->f0xc0_64 + ((int64_t)v14 << 4);
                    if (*(uint32_u *)(v16 + 8) == 0) {
                        v17 = (void *)&g_141a682c0;
                    } else {
                        v17 = *(ptr_u *)v16;
                    }
                    v18 = (struct s_140f0a6f0_34 *)sub_140398c20(&local_90, &local_70, v17, v15, 0);
                    if ((void *)&local_90 != v18) {
                        v19 = local_90;
                        if (v19 != 0) {
                            sub_140324820(v19) /* likely */;
                        }
                        local_90 = v18->f0x0_64;
                        v18->f0x0_64 = 0;
                        *(uint32_u *)local_88 = v18->f0x8_32;
                        *(uint32_u *)&local_88[4] = v18->f0xc_32;
                        v18->f0x8_64 = 0;
                    }
                    local_68 = 0;
                    v20 = local_70;
                    if (v20 != 0) {
                        sub_140324820(v20) /* likely */;
                        local_70 = 0;
                    }
                    goto continue_b38;
                continue_140f0a897:
                    v13 = v13 + 8;
                }
                v21 = (struct s_140f0a6f0_33 *)sub_1403c4d50(&shadow_0, &local_60);
                if (v21->f0x8_32 == 0) {
                    v22 = (uint64_t)&g_141a682c0;
                } else {
                    v22 = v21->f0x0_64;
                }
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Message \"%s\" cannot find param named (%s)", v22) /* likely */;
                local_58 = 0;
                v23 = local_60;
                if (v23 != 0) {
                    sub_140324820(v23) /* likely */;
                    local_60 = 0;
                }
            continue_b38:
                v24 = v9 + 1;
                v9 = v24;
            } while (v9 < (int32_t)a3->f0x10_32);
        }
        a2->f0x0_64 = local_90;
        local_90 = 0;
        a2->f0x8_32 = *(uint32_u *)local_88;
        a2->f0xc_32 = *(uint32_u *)&local_88[4];
        *(uint64_u *)local_88 = 0;
        if (v8 == NULL) {
            v25 = 0;
        } else {
            sub_140324820(v8) /* likely */;
            v25 = local_90;
        }
        *(uint64_u *)local_88 = 0;
        if (v25 != 0) {
            sub_140324820(v25) /* likely */;
            local_90 = 0;
        }
        v26 = (void *)a3 + 8;
    } else {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = v1;
        a2->f0xc_32 = v1;
        if (v1 < 1) {
            v27 = 0;
        } else {
            v27 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            a2->f0x0_64 = v27;
        }
        v28 = a2->f0x8_32;
        if (v28 != 0) {
            memcpy(v27, a1->f0xa0_64, (int64_t)v28 << 1) /* likely */;
        }
        v26 = (void *)a3 + 8;
    }
    sub_1405d03b0(v26);
    return a2;
}
