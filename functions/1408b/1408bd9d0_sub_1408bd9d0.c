/* sub_1408bd9d0 @ 0x1408bd9d0
 * 697 bytes, 39 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cf4f0, unwind sub_1419cf510
 * calls:
 *   0x1408bd9fd sub_1403ad960
 *   0x1408bda22 sub_1402d9420
 *   0x1408bda8b _wcsicmp (import)
 *   0x1408bdac4 sub_140324820
 *   0x1408bdadb sub_14038f5c0
 *   0x1408bdaf6 (indirect)
 *   0x1408bdb11 sub_1403ac8f0
 *   0x1408bdb40 sub_140324c10
 *   0x1408bdb5d memcpy (import)
 *   0x1408bdba1 sub_140324820
 *   0x1408bdbb4 sub_1403ad960
 *   0x1408bdbec sub_1402d5650
 *   0x1408bdbff sub_140324820
 *   0x1408bdc12 sub_140324820
 *   0x1408bdc1f sub_1408bdc90
 *   0x1408bdc38 sub_140324820
 *   0x1408bdc63 sub_140324820
 * structure: 19 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f1f18 g_1424f1f18 read 8
 *   0x1424ff760 g_1424ff760 read|arg 8
 *   0x1424ff798 g_1424ff798 addr
 *   0x1424ff7a0 g_1424ff7a0 read 8
 *   0x1424ff7a8 g_1424ff7a8 read 8
 * interface:
 *   signature: i64@rax sub_1408bd9d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408bd9d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bd9d0_0) == 100, "");

struct s_1408bd9d0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint64_t f0x24_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bd9d0_32) == 44, "");

struct s_1403ac8f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408bd9d0_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1408bd9d0_33) == 16, "");

// 0x1408bd9d0 sub_1408bd9d0 (697 bytes)
// likely: the result (heuristic)
void *sub_1408bd9d0(struct s_1408bd9d0_0 *a1)
{
    struct s_1408bd9d0_32 *v1;
    int32_t v2, v5, v17, v19;
    uint64_t v3, v7, v8, v9, v10, v11, v13, v14, v16, v18, v20, v21, v22, v24, v25;
    uint32_t v4, v12;
    void *v6;
    uint8_t v15;
    struct s_1408bd9d0_33 *v23;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = 0;
    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_1403ad960(a1, &local_68, 0);
        v2 = *(uint64_u *)&g_1424ff7a8;
        if (v2 != 0) {
            v3 = *(uint64_u *)&g_1424ff7a0;
            v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)&g_1424ff798 : 0) | v3) + (((int32_t)sub_1402d9420(&local_68) & ((int64_t)v2 - 1)) << 2));
            v5 = v4;
            v6 = *(ptr_u *)&g_1424ff760;
            while (v5 != -1) {
                v7 = (int64_t)v5 << 5;
                v8 = *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0;
                v9 = v7 + (uint64_t)v6;
                if (*(uint32_u *)(v9 + 8) == 0) {
                    v10 = (uint64_t)&g_141a682c0;
                } else {
                    v10 = *(uint64_u *)v9;
                }
                if ((uint32_t)_wcsicmp(v10, v8) /* likely */ != 0) goto continue_1408bda99;
                if (v5 == -1) break;
                v11 = *(uint64_u *)&g_1424ff760 + v7;
                goto L_b10;
            continue_1408bda99:
                v6 = *(ptr_u *)&g_1424ff760;
                v12 = *(uint32_u *)(v6 + v7 + 24);
                v5 = v12;
            }
        }
        v11 = 0;
    L_b10:
        v13 = v11 == 0 ? 0 : v11 + 16;
        *(uint64_u *)local_60 = 0;
        v14 = local_68;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
            local_68 = 0;
        }
        if (v13 != 0) {
            v1 = *(ptr_u *)v13;
        } else {
            v1 = (struct s_1408bd9d0_32 *)sub_14038f5c0(48) /* likely */;
            shadow_1 = (uint64_t)v1;
            if (v1 == NULL) {
                v15 = 2;
                v1 = NULL;
            } else {
                v16 = VCALL(a1, 61)(a1) /* likely */;
                sub_1403ac8f0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + ((int64_t)(int32_t)a1->f0x60_32 << 3)), &local_58);
                shadow_0 = 7;
                shadow_2 = (uint64_t)v1;
                v17 = *(uint32_u *)local_50;
                v1->f0x0_64 = 0;
                v1->f0x8_32 = v17;
                v1->f0xc_32 = v17;
                if (v17 < 1) {
                    v18 = 0;
                } else {
                    v18 = sub_140324c10(0, (uint32_t)(v17 << 1), 8) /* likely */;
                    v1->f0x0_64 = v18;
                }
                v19 = v1->f0x8_32;
                if (v19 != 0) {
                    memcpy(v18, local_58, (int64_t)v19 << 1) /* likely */;
                }
                v1->f0x10_64 = 0;
                v1->f0x18_64 = 0;
                v1->f0x20_32 = v16;
                v1->f0x24_64 = 0;
                v15 = 7;
            }
            if ((v15 & 1) != 0) {
                *(uint64_u *)local_50 = 0;
                v20 = local_58;
                if (v20 != 0) {
                    sub_140324820(v20) /* likely */;
                    local_58 = 0;
                }
            }
            sub_1403ad960(a1, &local_68, 0);
            local_48 = local_68;
            local_68 = 0;
            *(uint32_u *)local_40 = *(uint32_u *)local_60;
            *(uint32_u *)&local_40[4] = *(uint32_u *)&local_60[4];
            *(uint64_u *)local_60 = 0;
            local_38 = (uint64_t)v1;
            sub_1402d5650(&g_1424ff760, &shadow_0, &local_48, 0);
            *(uint64_u *)local_40 = 0;
            v21 = local_48;
            if (v21 != 0) {
                sub_140324820(v21) /* likely */;
            }
            *(uint64_u *)local_60 = 0;
            v22 = local_68;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
            }
            v23 = (struct s_1408bd9d0_33 *)sub_1408bdc90(&local_68, a1);
            if ((void *)&v1->f0x10_64 != v23) {
                v24 = v1->f0x10_64;
                if (v24 != 0) {
                    sub_140324820(v24) /* likely */;
                }
                v1->f0x10_64 = v23->f0x0_64;
                v23->f0x0_64 = 0;
                v1->f0x18_32 = v23->f0x8_32;
                v1->f0x1c_32 = v23->f0xc_32;
                v23->f0x8_64 = 0;
            }
            *(uint64_u *)local_60 = 0;
            v25 = local_68;
            if (v25 != 0) {
                sub_140324820(v25) /* likely */;
            }
        }
    }
    return (void *)v1;
}
