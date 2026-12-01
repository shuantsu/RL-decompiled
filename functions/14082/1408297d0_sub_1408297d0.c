/* sub_1408297d0 @ 0x1408297d0
 * 656 bytes, 40 blocks, 187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082982a sub_1402d7bd0
 *   0x140829841 sub_140324c10
 *   0x140829889 (indirect)
 *   0x1408298b8 sub_140324c10
 *   0x1408298de memcpy (import)
 *   0x140829900 (indirect)
 *   0x140829916 sub_140324820
 *   0x140829970 (indirect)
 *   0x1408299a1 sub_140324c10
 *   0x1408299c7 memcpy (import)
 *   0x1408299e9 (indirect)
 *   0x140829a01 sub_140324820
 *   0x140829a1d (indirect)
 *   0x140829a40 sub_140324820
 * structure: 21 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fbe20 g_1424fbe20 read 8
 *   0x1424fc218 g_1424fc218 read 8
 * interface:
 *   signature: i32@rax sub_1408297d0(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i16 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408297d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[316];
    uint64_t f0x168_64; /* pointer */
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408297d0_0) == 376, "");

struct s_1408297d0_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408297d0_32) == 4, "");

struct s_1408297d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[168];
    uint64_t f0xb0_64; /* struct s_1408297d0_33 * */
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408297d0_33) == 192, "");

// 0x1408297d0 sub_1408297d0 (656 bytes)
// likely: the result (heuristic)
int32_t sub_1408297d0(struct s_1408297d0_0 *a1, uint64_t a2, uint32_t a3, uint16_t a4)
{
    uint64_t v1, v3, v6, v11, v13, v18, v19;
    struct s_1408297d0_32 *v2;
    void *v4, *v8, *v9, *v16;
    int32_t v5, v10, v17;
    uint32_t v7, v12;
    struct s_1408297d0_33 *v14, *v15;
    uint64_t local_70;
    uint8_t local_68[8];
    uint32_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint32_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint16_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_0 = (uint64_t)a1;
    local_70 = 0;
    *(uint64_u *)local_68 = 0;
    if (a4 == 0) {
        v1 = 0;
        v2 = NULL;
    } else {
        *(uint32_u *)local_68 = 2;
        v3 = sub_1402d7bd0(2, 0, 2);
        *(uint32_u *)&local_68[4] = v3;
        if ((int32_t)v3 < 1) {
            v2 = NULL;
        } else {
            v2 = (struct s_1408297d0_32 *)sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
            local_70 = (uint64_t)v2;
        }
        v2->f0x0_16 = a4;
        v2->f0x2_16 = 0;
        v1 = 2;
    }
    v4 = (void *)a1 - 96;
    if (a1->f0x170_64 == 0) {
        v5 = 0;
        v6 = 0;
        v7 = 0;
    } else {
        v8 = (void *)a1->f0x168_64;
        if (v8 == NULL) {
            if ((uint64_t)a1 == 96) {
                v5 = 0;
                v6 = 0;
                v7 = 0;
                goto L_b19;
            }
            v9 = *(ptr_u *)v4;
            v8 = v4;
        } else {
            v9 = *(ptr_u *)v8;
        }
        if ((uint32_t)((fn_t)*(uint64_u *)(v9 + 112))(v8) /* likely */ != 0) {
            v5 = 0;
            v6 = 0;
            v7 = 0;
        } else {
            local_58 = 0;
            local_48 = 0;
            local_60 = a3;
            *(uint32_u *)&local_50[4] = v1;
            *(uint32_u *)local_50 = v1;
            if ((int32_t)v1 < 1) {
                v10 = v1;
                v11 = 0;
            } else {
                v11 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
                local_58 = v11;
                v10 = *(uint32_u *)local_50;
            }
            if (v10 != 0) {
                memcpy(v11, (uint32_t)v1 != 0 ? (uint64_t)v2 : (uint64_t)&g_141a682c0, (int64_t)v10 << 1) /* likely */;
            }
            VCALL(v4, 69)(v4, *(uint64_u *)&g_1424fbe20, (void *)a1 + 360, &local_60, 0) /* likely */;
            v12 = local_48;
            *(uint64_u *)local_50 = 0;
            v13 = local_58;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
            }
            if (v12 != 0) {
                v7 = v12;
                goto L_b37;
            }
            v5 = 0;
            v6 = 0;
            v7 = v12;
        }
    }
    for (;;) {
    L_b19:
        if (v5 >= (int32_t)a1->f0x28_32) break;
        v14 = *(ptr_u *)(v6 + a1->f0x20_64);
        if (v14 != NULL) {
            if (v14->f0xb8_64 != 0) {
                v15 = (struct s_1408297d0_33 *)v14->f0xb0_64;
                if (v15 == NULL) {
                    v16 = (void *)v14->f0x0_64;
                    v15 = v14;
                } else {
                    v16 = (void *)v15->f0x0_64;
                }
                if ((uint32_t)((fn_t)*(uint64_u *)(v16 + 112))(v15) /* likely */ == 0) {
                    local_58 = 0;
                    local_48 = 0;
                    local_60 = shadow_2;
                    *(uint32_u *)&local_50[4] = v1;
                    *(uint32_u *)local_50 = v1;
                    if ((int32_t)v1 < 1) {
                        v17 = v1;
                        v18 = 0;
                    } else {
                        v18 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
                        local_58 = v18;
                        v17 = *(uint32_u *)local_50;
                    }
                    if (v17 != 0) {
                        memcpy(v18, (uint32_t)v1 != 0 ? (uint64_t)v2 : (uint64_t)&g_141a682c0, (int64_t)v17 << 1) /* likely */;
                    }
                    VCALL(v14, 69)(v14, *(uint64_u *)&g_1424fc218, (void *)v14 + 176, &local_60, 0) /* likely */;
                    v7 = local_48;
                    *(uint64_u *)local_50 = 0;
                    v19 = local_58;
                    if (v19 != 0) {
                        sub_140324820(v19) /* likely */;
                    }
                }
            }
            a1 = (struct s_1408297d0_0 *)shadow_0;
        }
        if (v7 == 0) {
            if ((uint32_t)VCALL(v14, 82)(v14, shadow_2, shadow_3) /* likely */ == 0) goto continue_140829a27;
        }
        v7 = 1;
        break;
    continue_140829a27:
        v5 = v5 + 1;
        v6 = v6 + 8;
    }
L_b37:
    if (v2 != NULL) {
        sub_140324820(v2) /* likely */;
    }
    return v7;
}
