/* sub_14068cd60 @ 0x14068cd60
 * 886 bytes, 42 blocks, 252 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cbd00
 * calls:
 *   0x14068cdb2 (indirect)
 *   0x14068cdda (indirect)
 *   0x14068ce05 (indirect)
 *   0x14068ce13 sub_140312940
 *   0x14068ce25 sub_1402d4220
 *   0x14068ce86 sub_140324c10
 *   0x14068ceba sub_1402d7bd0
 *   0x14068ced9 sub_140324c10
 *   0x14068cef5 memcpy (import)
 *   0x14068cf1f sub_1402d7bd0
 *   0x14068cf3e sub_140324c10
 *   0x14068cf58 memcpy (import)
 *   0x14068cf91 sub_140324c10
 *   0x14068cfae memcpy (import)
 *   0x14068cfc5 sub_140312940
 *   0x14068cfd7 sub_1402d4220
 *   0x14068cff4 sub_140324820
 *   0x14068d005 sub_140324820
 *   0x14068d01c sub_140324820
 *   0x14068d036 sub_140324820
 *   0x14068d050 sub_140324820
 *   0x14068d084 sub_140324820
 *   0x14068d09b sub_140324820
 *   0x14068d0b5 sub_140324820
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c54f24 g_141c54f24 arg
 *   0x141c54f94 g_141c54f94 arg
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14068cd60(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14068cd60_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068cd60_2) == 16, "");

struct s_14068cd60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068cd60_1) == 48, "");

struct s_14068cd60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068cd60_32) == 12, "");

// 0x14068cd60 sub_14068cd60 (886 bytes)
// likely: that there is no result (heuristic)
void sub_14068cd60(uint64_t a1, struct s_14068cd60_1 *a2, struct s_14068cd60_2 *a3)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v10, v15, v21, v23, v24, v25, v26, v27, v28, v29, v30;
    struct s_14068cd60_32 *v7;
    int32_t v8, v13, v14, v16, v18, v20, v22;
    uint32_t v9, v12, v17, v19;
    bool v11;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = 0;
    local_78 = 0;
    local_70 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_78) /* likely */;
    local_a8 = 0;
    *(uint64_u *)local_a0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_a8) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    sub_140312940(&local_58, &g_141c54f24);
    v7 = (struct s_14068cd60_32 *)sub_1402d4220(&local_78, &local_48, &local_58);
    v8 = v7->f0x8_32;
    v9 = *(uint32_u *)local_a0;
    if (v9 == 0) {
        local_98 = 0;
        *(uint32_u *)local_90 = v8;
        *(uint32_u *)&local_90[4] = v8;
        if (v8 < 1) {
            v10 = 0;
        } else {
            v10 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
            local_98 = v10;
        }
        if (v8 != 0) {
            memcpy(v10, v7->f0x0_64, (int64_t)v8 << 1) /* likely */;
        }
        shadow_1 = 2;
    } else {
        v11 = v8 == 0;
        v12 = v11 ? v9 : v9 - 1;
        shadow_3 = v12;
        v13 = v11 ? v8 : v8 - 1;
        shadow_2 = v13;
        local_98 = 0;
        *(uint64_u *)local_90 = 0;
        v14 = v8 + v12;
        if (v14 == 0) {
            v15 = 0;
            v16 = 0;
            v17 = 0;
            v10 = 0;
        } else {
            *(uint32_u *)&local_90[4] = v14;
            if (v14 < 1) {
                v15 = 0;
                v16 = v14;
                v17 = v14;
                v10 = 0;
            } else {
                v15 = sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
                local_98 = v15;
                v16 = v14;
                v17 = v14;
                v10 = v15;
            }
        }
        v18 = v7->f0x8_32;
        if (v18 == 0) {
            v19 = 0;
            v20 = v13;
        } else {
            *(uint32_u *)local_90 = v18;
            if (v18 > v16) {
                v21 = sub_1402d7bd0((uint32_t)v18, v17, 2);
                v17 = v21;
                *(uint32_u *)&local_90[4] = v21;
                if (v15 != 0 || (int32_t)v21 >= 1) {
                    v15 = sub_140324c10(v15, (uint32_t)(v21 << 1), 8) /* likely */;
                    local_98 = v15;
                    v10 = v15;
                }
            }
            memcpy(v15, v7->f0x0_64, (int64_t)v18 << 1) /* likely */;
            v19 = v18;
            v20 = shadow_2;
        }
        v22 = shadow_3 + v19;
        *(uint32_u *)local_90 = v22;
        if (v22 > (int32_t)v17) {
            v23 = sub_1402d7bd0((uint32_t)v22, v17, 2);
            v17 = v23;
            *(uint32_u *)&local_90[4] = v23;
            if (v15 != 0 || (int32_t)v23 >= 1) {
                v10 = sub_140324c10(v15, (uint32_t)(v23 << 1), 8) /* likely */;
            }
        }
        memcpy(v10 + ((int64_t)v20 << 1), local_a8, (int64_t)*(int32_u *)local_a0 << 1) /* likely */;
        local_98 = v10;
        *(uint32_u *)local_90 = v22;
        *(uint32_u *)&local_90[4] = v17;
        shadow_1 = 2;
    }
    sub_140312940(&local_68, &g_141c54f94);
    sub_1402d4220(&local_98, &local_88, &local_68);
    shadow_1 = 3;
    local_60 = 0;
    v24 = local_68;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
        local_68 = 0;
    }
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    local_40 = 0;
    v25 = local_48;
    if (v25 != 0) {
        sub_140324820(v25) /* likely */;
        local_48 = 0;
    }
    local_50 = 0;
    v26 = local_58;
    if (v26 != 0) {
        sub_140324820(v26) /* likely */;
        local_58 = 0;
    }
    if ((void *)a3 == &local_88) {
        v27 = local_88;
    } else {
        v28 = a3->f0x0_64;
        if (v28 != 0) {
            sub_140324820(v28) /* likely */;
        }
        a3->f0x0_64 = local_88;
        local_88 = 0;
        a3->f0x8_32 = *(uint32_u *)local_80;
        a3->f0xc_32 = *(uint32_u *)&local_80[4];
        v27 = 0;
    }
    *(uint64_u *)local_80 = 0;
    if (v27 != 0) {
        sub_140324820(v27) /* likely */;
    }
    *(uint64_u *)local_a0 = 0;
    v29 = local_a8;
    if (v29 != 0) {
        sub_140324820(v29) /* likely */;
        local_a8 = 0;
    }
    local_70 = 0;
    v30 = local_78;
    if (v30 != 0) {
        sub_140324820(v30) /* likely */;
    }
    return;
}
