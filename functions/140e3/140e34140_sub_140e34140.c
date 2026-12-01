/* sub_140e34140 @ 0x140e34140
 * 846 bytes, 44 blocks, 252 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3416e sub_1403a21c0
 *   0x140e3421a sub_140324c10
 *   0x140e34240 sub_140324e20
 *   0x140e34278 sub_1403963c0
 *   0x140e342b3 sub_1402d7bd0
 *   0x140e342d2 sub_140324c10
 *   0x140e342ef memcpy (import)
 *   0x140e34306 sub_140324820
 *   0x140e3433d wcslen (import)
 *   0x140e34364 sub_1402d7bd0
 *   0x140e34383 sub_140324c10
 *   0x140e3439f memcpy (import)
 *   0x140e343e6 sub_140324c10
 *   0x140e34402 memcpy (import)
 *   0x140e34453 sub_140324820
 *   0x140e3446a sub_140324820
 * structure: 21 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_140e34140(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e34140_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e34140_0) == 16, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e34140 sub_140e34140 (846 bytes)
// likely: the result (heuristic)
struct s_140e34140_0 *sub_140e34140(struct s_140e34140_0 *a1, int32_t a2, uint64_t a3)
{
    uint32_t v1, v7, v8, v9, v10, v17, v21, v25, v32;
    int32_t v2, v11, v12, v13, v14, v16, v18, v19, v24, v26, v27, v29, v31, v33;
    uint64_t v3, v5, v6, v15, v20, v23, v28, v30, v37;
    int64_t v4;
    void *v22, *v34, *v35;
    uint16_t v36;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_0 = (uint64_t)a1;
    sub_1403a21c0(&local_48, (uint32_t)a2);
    local_58 = 0;
    local_50 = 0;
    local_4c = 0;
    shadow_3 = 0;
    v1 = *(uint32_u *)local_40;
    v2 = v1 == 0 ? 0xffffffff : v1 - 2;
    if (v2 < 0) {
        v3 = 0;
        v4 = 0;
        v5 = 0;
    } else {
        v6 = (int64_t)v2 << 1;
        local_78 = v6;
        v3 = 0;
        v7 = v2;
        v4 = 0;
        v8 = 0;
        v5 = 0;
        v9 = 0;
        do {
            v10 = *(uint32_u *)local_40;
            v11 = v10 == 0 ? (uint32_t)v3 : v10 - 1;
            if ((int32_t)v7 > v11) {
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", v7, 1, *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, v11) /* likely */;
                local_68 = v3;
                *(uint64_u *)local_60 = 0;
                local_80 = 0;
                v12 = 0;
            } else {
                v13 = v11 - v7;
                v14 = v13 < 1 ? v13 : 1;
                v15 = v10 != 0 ? local_48 : (uint64_t)&g_141a682c0;
                local_70 = v15;
                v16 = v14 == 0 ? (uint32_t)v3 : (uint32_t)(v14 + 1);
                local_68 = v3;
                *(uint32_u *)local_60 = v16;
                *(uint32_u *)&local_60[4] = v16;
                local_80 = 0;
                if (v16 >= 1) {
                    v3 = sub_140324c10(0, (uint32_t)(v16 << 1), 8) /* likely */;
                    local_68 = v3;
                    local_80 = v3;
                    v6 = local_78;
                    v15 = local_70;
                }
                if (v16 != 0) {
                    sub_140324e20(v3, v6 + v15, (uint32_t)v16) /* likely */;
                }
                v12 = v16;
            }
            if (v12 != 0) {
                if ((uint32_t)v4 == 0) {
                    v17 = v12;
                    v18 = v4;
                } else {
                    v17 = v12 - 1;
                    v18 = v4 - 1;
                }
                v19 = (uint32_t)v4 + v17;
                local_50 = v19;
                if (v19 > (int32_t)v8) {
                    v20 = sub_1402d7bd0((uint32_t)v19, v8, 2);
                    v8 = v20;
                    local_4c = v20;
                    if (v5 != 0 || (int32_t)v20 >= 1) {
                        v5 = sub_140324c10(v5, (uint32_t)(v20 << 1), 8) /* likely */;
                        local_58 = v5;
                    }
                }
                memcpy(v5 + ((int64_t)v18 << 1), local_80, (int64_t)v12 << 1) /* likely */;
                v9 = shadow_3;
                v4 = (uint32_t)v19;
            }
            *(uint64_u *)local_60 = 0;
            if (v3 != 0) {
                sub_140324820(v3) /* likely */;
                local_68 = 0;
                v3 = 0;
            }
            v21 = v9 + 1;
            shadow_3 = v21;
            if (v9 != 2 || (int32_t)v7 < 1) {
                v9 = v21;
                goto continue_b30;
            }
            v22 = (void *)shadow_2;
            if (*(uint16_u *)v22 != 0) {
                v23 = wcslen(v22) /* likely */;
                v24 = v23 + 1;
                if ((uint32_t)v4 == 0) {
                    v25 = v24;
                    v26 = v4;
                } else {
                    v25 = v23;
                    v26 = v4 - 1;
                }
                v27 = (uint32_t)v4 + v25;
                local_50 = v27;
                if (v27 > (int32_t)v8) {
                    v28 = sub_1402d7bd0((uint32_t)v27, v8, 2);
                    v8 = v28;
                    local_4c = v28;
                    if (v5 != 0 || (int32_t)v28 >= 1) {
                        v5 = sub_140324c10(v5, (uint32_t)(v28 << 1), 8) /* likely */;
                        local_58 = v5;
                    }
                }
                memcpy(v5 + ((int64_t)v26 << 1), v22, (int64_t)v24 << 1) /* likely */;
                v3 = 0;
                v4 = (uint32_t)v27;
            }
            shadow_3 = v3;
            v9 = v3;
        continue_b30:
            v29 = v7 - 1;
            v6 = local_78 - 2;
            local_78 = v6;
            v7 = v29;
        } while ((int32_t)v7 > -1);
        a1 = (struct s_140e34140_0 *)shadow_0;
    }
    a1->f0x0_64 = v3;
    a1->f0x8_32 = v4;
    a1->f0xc_32 = v4;
    if ((int32_t)v4 < 1) {
        v30 = v3;
    } else {
        v30 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
        a1->f0x0_64 = v30;
    }
    v31 = a1->f0x8_32;
    if (v31 != 0) {
        memcpy(v30, v5, (int64_t)v31 << 1) /* likely */;
    }
    v32 = a1->f0x8_32;
    v33 = v32 == 0 ? (uint32_t)v3 : v32 - 1;
    if (v33 >= 1) {
        v34 = (void *)a1->f0x0_64;
        v35 = v34 + ((int64_t)(v33 - 1) << 1);
        do {
            v36 = *(uint16_u *)v34;
            *(uint16_u *)v34 = *(uint16_u *)v35;
            *(uint16_u *)v35 = v36;
            v34 = v34 + 2;
            v35 = v35 - 2;
        } while ((uint64_t)v34 < (uint64_t)v35);
    }
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    *(uint64_u *)local_40 = 0;
    v37 = local_48;
    if (v37 != 0) {
        sub_140324820(v37) /* likely */;
    }
    return a1;
}
