/* sub_1406eeb20 @ 0x1406eeb20
 * 1104 bytes, 63 blocks, 304 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406eeb82 sub_140324c10
 *   0x1406eebbf sub_140324c10
 *   0x1406eebdd memcpy (import)
 *   0x1406eebf7 sub_14094d1d0
 *   0x1406eec06 sub_14032c870
 *   0x1406eec45 sub_1403c4d50
 *   0x1406eec69 sub_1402d2f70
 *   0x1406eec84 sub_1402d7bd0
 *   0x1406eeca2 sub_140324c10
 *   0x1406eecfe sub_140324820
 *   0x1406eed39 (indirect)
 *   0x1406eed5e wcslen (import)
 *   0x1406eed8b sub_140324c10
 *   0x1406eeda7 memcpy (import)
 *   0x1406eedc2 sub_14031dd10
 *   0x1406eedd7 sub_140324820
 *   0x1406eedf5 sub_140324820
 *   0x1406eee0e sub_140324820
 *   0x1406eee1f sub_1403c4d50
 *   0x1406eee3c wcslen (import)
 *   0x1406eee6a sub_140324c10
 *   0x1406eee86 memcpy (import)
 *   0x1406eeea2 sub_14031dd10
 *   0x1406eeeb9 sub_140324820
 *   0x1406eeed3 sub_140324820
 *   0x1406eef2b sub_140324c10
 *   0x1406eef4e memcpy (import)
 * structure: 32 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141c77750 u"Current map change still in progress"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423c1778 g_1423c1778 read 4
 *   0x1423e7a08 g_1423e7a08 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_1406eeb20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406eeb20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406eeb20_1) == 12, "");

struct s_1406eeb20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2712];
    uint64_t f0xa98_64; /* pointer */
    uint32_t f0xaa0_32;
    uint32_t f0xaa4_32;
    uint8_t _pad_0xaa8[16];
    uint64_t f0xab8_64;
    uint32_t f0xac0_32;
    uint32_t f0xac4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406eeb20_0) == 2760, "");

struct s_1406eeb20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[928];
    uint32_t f0x3a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406eeb20_32) == 932, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1406eeb20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406eeb20_33) == 12, "");

struct class_141b6a350; /* likely: a class, its layout is in types.h */

struct s_1406eeb20_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406eeb20_34) == 12, "");

// 0x1406eeb20 sub_1406eeb20 (1104 bytes)
// likely: the result (heuristic)
int32_t sub_1406eeb20(struct s_1406eeb20_0 *a1, struct s_1406eeb20_1 *a2)
{
    uint64_t v1, v2, v5, v8, v10, v18, v22, v25, v26, v27, v28, v31, v32, v33, v34;
    int32_t v3, v6, v7, v11, v13, v15, v16, v35;
    uint32_t v4, v14, v21;
    struct s_14094d1d0_0 *v9;
    struct s_1406eeb20_33 *v12;
    void *v17, *v19, *v20, *v24, *v30;
    struct class_141b6a350 *v23;
    struct s_1406eeb20_34 *v29;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    *(uint32_u *)(*(uint64_u *)&g_1424ffc98 + 928) = 0;
    if ((int32_t)a1->f0xaa0_32 > 0) {
        v1 = a1->f0xab8_64;
        if (v1 != (uint64_t)u"Current map change still in progress") {
            a1->f0xac4_32 = 37;
            a1->f0xac0_32 = 37;
            v2 = sub_140324c10(v1, 74, 8) /* likely */;
            a1->f0xab8_64 = v2;
            v3 = a1->f0xac0_32;
            if (v3 != 0) {
                memcpy(v2, u"Current map change still in progress", (int64_t)v3 << 1) /* likely */;
            }
        }
        v4 = 0;
    } else {
        a1->f0xaa0_32 = 0;
        if (a1->f0xaa4_32 != 0) {
            a1->f0xaa4_32 = 0;
            v5 = a1->f0xa98_64;
            if (v5 != 0) {
                a1->f0xa98_64 = sub_140324c10(v5, 0, 8) /* likely */;
            }
        }
        if ((void *)&a1->f0xa98_64 != a2) {
            v6 = a2->f0x8_32;
            if (v6 >= 1) {
                v7 = a1->f0xaa0_32 + v6;
                if (v7 > (int32_t)a1->f0xaa4_32) {
                    a1->f0xaa4_32 = v7;
                    v8 = a1->f0xa98_64;
                    if (v8 != 0 || v7 >= 1) {
                        a1->f0xa98_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
                    }
                }
                memcpy(a1->f0xa98_64 + ((int64_t)(int32_t)a1->f0xaa0_32 << 3), a2->f0x0_64, (int64_t)(int32_t)a2->f0x8_32 << 3) /* likely */;
                a1->f0xaa0_32 = a1->f0xaa0_32 + a2->f0x8_32;
            }
        }
        v9 = *(ptr_u *)&g_1424ffc98;
        if (v9 != NULL) {
            sub_14032c870(sub_14094d1d0(v9, 0) + 1744, a2);
        }
        if ((int32_t)a1->f0xaa0_32 < 1) {
            return 1;
        }
        shadow_0 = 0;
        v10 = 0;
        v11 = 0;
        do {
            shadow_2 = *(uint64_u *)(a1->f0xa98_64 + v10);
            if (*(uint32_u *)&g_1423c1778 != 0) {
                v12 = (struct s_1406eeb20_33 *)sub_1403c4d50(&shadow_2, &local_58);
                v13 = v12->f0x8_32;
                v14 = (int32_t)-(int32_t)(v13 != 0) + 5;
                sub_1402d2f70(&local_a8, v12, v14);
                v15 = *(uint32_u *)local_a0 + v14;
                *(uint32_u *)local_a0 = v15;
                v16 = *(uint32_u *)&local_a0[4];
                if (v15 <= v16) {
                    v17 = (void *)local_a8;
                } else {
                    v18 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 2);
                    *(uint32_u *)&local_a0[4] = v18;
                    v17 = (void *)local_a8;
                    if (v17 != NULL || (int32_t)v18 >= 1) {
                        v17 = (void *)sub_140324c10(v17, (uint32_t)(v18 << 1), 8) /* likely */;
                        local_a8 = (uint64_t)v17;
                    }
                }
                v19 = v17 + ((int64_t)(v13 == 0 ? v13 : v13 - 1) << 1);
                *(uint64_u *)v19 = 0x43004f004c005f;
                *(uint16_u *)(v19 + 8) = 0;
                v20 = (void *)local_a8;
                local_68 = (uint64_t)v20;
                local_a8 = 0;
                v21 = *(uint32_u *)local_a0;
                *(uint32_u *)local_60 = v21;
                *(uint32_u *)&local_60[4] = *(uint32_u *)&local_a0[4];
                *(uint64_u *)local_a0 = 0;
                local_50 = 0;
                v22 = local_58;
                if (v22 != 0) {
                    sub_140324820(v22) /* likely */;
                    local_58 = 0;
                }
                local_78 = 0;
                local_70 = 0;
                v23 = *(ptr_u *)&g_1423e7a08;
                if ((uint32_t)v23->vt->vf2(v23, v21 != 0 ? (uint64_t)v20 : (uint64_t)&g_141a682c0, 0, &local_78, 0) /* likely */ != 0) {
                    shadow_0 = 0;
                    if (v21 == 0) {
                        v24 = (void *)&g_141a682c0;
                        v25 = 0;
                    } else if (v20 == NULL) {
                        v24 = v20;
                        v25 = 0;
                    } else if (*(uint16_u *)v20 == 0) {
                        v24 = v20;
                        v25 = 0;
                    } else {
                        v25 = (uint32_t)wcslen(v20) /* likely */ + 1;
                        v24 = v20;
                    }
                    local_98 = 0;
                    *(uint32_u *)local_90 = v25;
                    *(uint32_u *)&local_90[4] = v25;
                    if ((int32_t)v25 < 1) {
                        v26 = 0;
                    } else {
                        v26 = sub_140324c10(0, (uint32_t)(v25 << 1), 8) /* likely */;
                        local_98 = v26;
                        v25 = *(uint32_u *)local_90;
                    }
                    if ((uint32_t)v25 != 0) {
                        memcpy(v26, v24, (int64_t)(int32_t)v25 << 1) /* likely */;
                    }
                    sub_14031dd10(&local_98, 0, 0, 0, shadow_0);
                    *(uint64_u *)local_90 = 0;
                    v27 = local_98;
                    if (v27 != 0) {
                        sub_140324820(v27) /* likely */;
                        local_98 = 0;
                    }
                }
                local_70 = 0;
                v28 = local_78;
                if (v28 != 0) {
                    sub_140324820(v28) /* likely */;
                    local_78 = 0;
                }
                *(uint64_u *)local_60 = 0;
                if (v20 != NULL) {
                    sub_140324820(v20) /* likely */;
                    local_68 = 0;
                }
            }
            v29 = (struct s_1406eeb20_34 *)sub_1403c4d50(&shadow_2, &local_48);
            if (v29->f0x8_32 == 0) {
                v30 = (void *)&g_141a682c0;
                v31 = 0;
            } else {
                v30 = (void *)v29->f0x0_64;
                if (v30 == NULL) {
                    v31 = 0;
                } else if (*(uint16_u *)v30 == 0) {
                    v31 = 0;
                } else {
                    v31 = (uint32_t)wcslen(v30) /* likely */ + 1;
                }
            }
            local_88 = 0;
            *(uint32_u *)local_80 = v31;
            *(uint32_u *)&local_80[4] = v31;
            if ((int32_t)v31 < 1) {
                v32 = 0;
            } else {
                v32 = sub_140324c10(0, (uint32_t)(v31 << 1), 8) /* likely */;
                local_88 = v32;
                v31 = *(uint32_u *)local_80;
            }
            if ((uint32_t)v31 != 0) {
                memcpy(v32, v30, (int64_t)(int32_t)v31 << 1) /* likely */;
            }
            sub_14031dd10(&local_88, sub_1406d7cb0, a1, 0, 0);
            *(uint64_u *)local_80 = 0;
            v33 = local_88;
            if (v33 != 0) {
                sub_140324820(v33) /* likely */;
                local_88 = 0;
            }
            local_40 = 0;
            v34 = local_48;
            if (v34 != 0) {
                sub_140324820(v34) /* likely */;
                local_48 = 0;
            }
            v35 = v11 + 1;
            v10 = v10 + 8;
            v11 = v35;
        } while (v11 < (int32_t)a1->f0xaa0_32);
        v4 = 1;
    }
    return v4;
}
