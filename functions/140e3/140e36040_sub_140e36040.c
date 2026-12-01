/* sub_140e36040 @ 0x140e36040
 * 895 bytes, 50 blocks, 256 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f6960
 * calls:
 *   0x140e36078 sub_14039caf0
 *   0x140e3608a sub_140397a90
 *   0x140e360c0 sub_140324c10
 *   0x140e360e4 memcpy (import)
 *   0x140e36143 sub_140324c10
 *   0x140e3615c sub_140324e20
 *   0x140e3617e sub_140324c10
 *   0x140e361a0 sub_1402d4220
 *   0x140e361ac sub_140e36040
 *   0x140e361bf sub_140324820
 *   0x140e361d0 sub_140324820
 *   0x140e361de sub_140324820
 *   0x140e362a3 sub_1402d7bd0
 *   0x140e362c3 sub_140324c10
 *   0x140e36334 sub_1402d7bd0
 *   0x140e36354 sub_140324c10
 * structure: 22 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141e549f8 u"JsonPretty"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x142515520 g_142515520 read|write 4
 *   0x142515524 g_142515524 read|write 4
 * interface:
 *   signature: i64@rax sub_140e36040(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e36040_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e36040_1) == 12, "");

struct s_140e36040_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e36040_0) == 16, "");

struct s_1402d4220_1; /* likely: accessed elsewhere (types.h) */

struct s_140e36040_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e36040_32) == 12, "");

struct s_140e36040_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e36040_33) == 16, "");

// 0x140e36040 sub_140e36040 (895 bytes)
// likely: the result (heuristic)
void *sub_140e36040(struct s_140e36040_0 *a1, struct s_140e36040_1 *a2)
{
    uint32_t v1, v11, v12, v23, v24;
    uint64_t v2, v7, v16, v22, v26, v29, v31, v32;
    int32_t v3, v4, v8, v14, v15, v19, v20, v21, v25, v27, v28, v33;
    bool v5, v18;
    struct s_140e36040_32 *v6;
    int64_t v9;
    void *v10, *v17, *v30;
    uint16_t v13;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = *(uint32_u *)&g_142515524;
    if (((uint8_t)v1 & 1) != 0) {
        v2 = *(uint32_u *)&g_142515520;
    } else {
        *(uint32_u *)&g_142515524 = v1 | 1;
        v2 = sub_140397a90(sub_14039caf0(), u"JsonPretty", 0);
        *(uint32_u *)&g_142515520 = v2;
    }
    v3 = a2->f0x8_32;
    if ((uint32_t)v2 == 0) {
        v4 = v3 - 1;
        v5 = v3 == 0;
        if ((v5 ? 0 : v4) < 1025) {
            local_80 = 0;
            local_74 = 0;
            shadow_2 = 0;
            v6 = (struct s_140e36040_32 *)shadow_1;
            v7 = 0;
            v8 = 0;
            v9 = 0;
            v10 = NULL;
            v11 = 0;
            for (;;) {
                shadow_3 = v7;
                v12 = v6->f0x8_32;
                if (v8 >= (int32_t)(v12 == 0 ? 0 : v12 - 1)) break;
                v13 = *(uint16_u *)(v7 + v6->f0x0_64);
                if (v13 > 32 || !(((uint64_t)0x100002600 >> ((uint64_t)v13 & 0x3f)) & 1)) {
                    if (v13 != 0) {
                        if ((int32_t)v9 > 0) {
                            v14 = v9 - 1;
                        } else {
                            v14 = 0;
                        }
                        v15 = (uint32_t)v9 + ((uint32_t)((int32_t)v9 < 1) + 1);
                        local_78 = v15;
                        if (v15 > (int32_t)v11) {
                            v16 = sub_1402d7bd0((uint32_t)v15, v11, 2);
                            local_74 = v16;
                            if (v10 != NULL || (int32_t)v16 >= 1) {
                                v10 = (void *)sub_140324c10(v10, (uint32_t)(v16 << 1), 8) /* likely */;
                                local_80 = (uint64_t)v10;
                            }
                            v8 = shadow_2;
                            v7 = shadow_3;
                            v11 = v16;
                        }
                        v17 = v10 + ((int64_t)v14 << 1);
                        *(uint16_u *)v17 = v13;
                        *(uint16_u *)(v17 + 2) = 0;
                        v9 = (uint32_t)v15;
                    }
                } else {
                    v18 = (uint32_t)v9 == 0;
                    if (!v18) {
                        v19 = v9 - 1;
                        if (v19 >= 1 && *(uint16_u *)(v10 + ((int64_t)(int32_t)(v18 ? 0xffffffff : (uint32_t)(v9 - 2)) << 1)) != 32) {
                            if ((int32_t)v9 > 0) {
                                v20 = v19;
                            } else {
                                v20 = 0;
                            }
                            v21 = (uint32_t)v9 + ((uint32_t)((int32_t)v9 < 1) + 1);
                            local_78 = v21;
                            if (v21 > (int32_t)v11) {
                                v22 = sub_1402d7bd0((uint32_t)v21, v11, 2);
                                local_74 = v22;
                                if (v10 != NULL || (int32_t)v22 >= 1) {
                                    v10 = (void *)sub_140324c10(v10, (uint32_t)(v22 << 1), 8) /* likely */;
                                    local_80 = (uint64_t)v10;
                                }
                                v8 = shadow_2;
                                v7 = shadow_3;
                                v11 = v22;
                            }
                            *(uint32_u *)(v10 + ((int64_t)v20 << 1)) = 32;
                            v23 = v8 + 1;
                            shadow_2 = v23;
                            v7 = v7 + 2;
                            v8 = v23;
                            v9 = (uint32_t)v21;
                            continue;
                        }
                    }
                }
                v24 = v8 + 1;
                shadow_2 = v24;
                v7 = v7 + 2;
                v8 = v24;
            }
            a1 = (struct s_140e36040_0 *)shadow_0;
            a1->f0x0_64 = (uint64_t)v10;
            a1->f0x8_32 = v9;
            a1->f0xc_32 = v11;
        } else {
            if (v5) {
                v25 = 0;
                v26 = (uint64_t)&g_141a682c0;
            } else {
                v25 = v4;
                v26 = a2->f0x0_64;
            }
            v27 = v25 > 1021 ? 1021 : v25;
            v28 = v27 == 0 ? 0 : v27 + 1;
            local_70 = 0;
            local_68 = v28;
            local_64 = v28;
            if (v28 < 1) {
                v29 = 0;
            } else {
                v29 = sub_140324c10(0, (uint32_t)(v28 << 1), 8) /* likely */;
                local_70 = v29;
            }
            if (v28 != 0) {
                sub_140324e20(v29, v26, (uint32_t)v28) /* likely */;
            }
            local_80 = 0;
            local_78 = 4;
            local_74 = 4;
            v30 = (void *)sub_140324c10(0, 8, 8) /* likely */;
            local_80 = (uint64_t)v30;
            *(uint64_u *)v30 = 0x2e002e002e;
            sub_140e36040(a1, sub_1402d4220(&local_70, &local_60, &local_80)) /* likely */;
            local_58 = 0;
            v31 = local_60;
            if (v31 != 0) {
                sub_140324820(v31) /* likely */;
                local_60 = 0;
            }
            if (v30 != NULL) {
                sub_140324820(v30) /* likely */;
            }
            if (v29 != 0) {
                sub_140324820(v29) /* likely */;
            }
        }
    } else {
        a1->f0x0_64 = 0;
        a1->f0x8_32 = v3;
        a1->f0xc_32 = v3;
        if (v3 < 1) {
            v32 = 0;
        } else {
            v32 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
            a1->f0x0_64 = v32;
        }
        v33 = a1->f0x8_32;
        if (v33 != 0) {
            memcpy(v32, a2->f0x0_64, (int64_t)v33 << 1) /* likely */;
        }
    }
    return (void *)a1;
}
