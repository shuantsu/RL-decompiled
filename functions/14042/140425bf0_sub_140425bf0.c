/* sub_140425bf0 @ 0x140425bf0
 * 1296 bytes, 46 blocks, 292 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bee70
 * calls:
 *   0x140425c61 sub_1406d2b20
 *   0x140425c6c sub_1406d2b20
 *   0x140425cc8 sub_1406f2d10
 *   0x140425d6c sub_140324c10
 *   0x140425daf memcpy (import)
 *   0x140425dd0 sub_140324c10
 *   0x140425df4 sub_140396550
 *   0x140425e28 sub_140324c10
 *   0x140425ee9 sub_14038f5c0
 *   0x140425efb sub_1406d2b20
 *   0x140425f09 sub_1404124f0
 *   0x140425f11 sub_1406f0310
 *   0x140425f4c sub_1402d7bd0
 *   0x140425f6e sub_140324c10
 *   0x140425f82 sub_14038f5c0
 *   0x140425f94 sub_1406d2b20
 *   0x140425fb2 sub_140324820
 *   0x140425fd2 sub_140324820
 *   0x140425ff9 sub_140324820
 *   0x140426016 sub_1404124f0
 *   0x140426045 sub_1402d7bd0
 *   0x140426067 sub_140324c10
 *   0x140426087 sub_140324820
 *   0x1404260a7 sub_140324820
 *   0x1404260ca sub_140324820
 *   0x1404260e0 __security_check_cookie
 * structure: 25 ifs, 0 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_140425bf0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140425bf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140425bf0_32) == 16, "");

struct s_140425bf0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint64_t f0xc_64;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint64_t f0x24_64;
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[192];
            uint64_t f0xf0_64;
            uint32_t f0xf8_32;
            uint32_t f0xfc_32;
            uint32_t f0x100_32;
            uint8_t _pad_0x104[4];
            uint64_t f0x108_64;
            uint64_t f0x110_64;
            uint64_t f0x118_64;
            uint64_t f0x120_64;
            uint32_t f0x128_32;
            uint32_t f0x12c_32;
            uint32_t f0x130_32;
            uint32_t f0x134_32;
            uint32_t f0x138_32;
            uint8_t _pad_0x13c[16];
            uint64_t f0x14c_64;
            uint32_t f0x154_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[248];
            uint64_t f0xf8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140425bf0_33) == 344, "");

struct s_140425bf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140425bf0_34) == 248, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1406d2b20_0; /* likely: accessed elsewhere (types.h) */

struct s_140425bf0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[300];
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140425bf0_35) == 304, "");

struct s_1404124f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140425bf0 sub_140425bf0 (1296 bytes)
// likely: the result (heuristic)
uint64_t sub_140425bf0(uint64_t a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    struct s_140425bf0_32 *v1;
    int32_t v2, v5, v17, v26, v27, v28, v33, v34, v35;
    void *v3, *v14, *v25;
    struct s_140425bf0_33 *v4;
    int64_t v6;
    struct s_140425bf0_34 *v7;
    uint64_t v8, v10, v11, v12, v13, v16, v18, v19, v20, v21, v22, v29, v30, v36, v37, v38, v39, v40;
    uint32_t v9, v15;
    struct s_1406d2b20_0 *v23;
    struct s_140425bf0_35 *v24;
    struct s_1406d2b20_0 *v31;
    struct s_1404124f0_0 *v32;
    uint64_t local_338;
    uint64_t local_330;
    uint64_t local_328;
    uint64_t local_320;
    uint64_t local_318;
    uint64_t local_308;
    uint32_t local_300;
    uint64_t local_2fc;
    uint32_t local_2f4;
    uint64_t local_2f0;
    uint32_t local_2e8;
    uint64_t local_2e4;
    uint32_t local_2dc;
    uint8_t local_2d8[192];
    uint64_t local_218;
    uint8_t local_210[8];
    uint32_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint128_t local_1cc;
    uint64_t local_1bc;
    uint32_t local_1b4;
    uint8_t local_1a8[240];
    uint64_t local_b8;
    uint64_t local_b0;

    local_328 = (uint64_t)a4;
    local_330 = (uint64_t)a3;
    v1 = (struct s_140425bf0_32 *)a10;
    v2 = a5;
    local_338 = a7;
    v3 = (void *)a8;
    v4 = (struct s_140425bf0_33 *)a9;
    local_318 = (uint64_t)v4;
    sub_1406d2b20(local_1a8);
    sub_1406d2b20(&local_308);
    v5 = a6;
    if (v2 < v5) {
        v6 = v2;
        do {
            v7 = *(ptr_u *)(a2 + (v6 << 3));
            v8 = v7->f0xf0_64;
            v9 = (uint32_t)sub_1406f2d10(v4, (v8 == 0 ? (uint64_t)v7 + 48 : 0) | v8, (void *)v7 + 12, local_1a8, &local_308, 0);
            if (v9 == 1) {
                *(uint64_u *)local_210 = 0;
                v10 = local_218;
                if (v10 == 0) {
                    v11 = v9 - 1;
                } else {
                    v11 = sub_140324820(v10) /* likely */;
                    local_218 = 0;
                }
                local_b0 = 0;
                v12 = local_b8;
                if (v12 != 0) {
                    v11 = sub_140324820(v12) /* likely */;
                    local_b8 = 0;
                }
                v4->f0xf8_64 = 0;
                v13 = v4->f0xf0_64;
                if (v13 == 0) {
                    return v11;
                }
                v11 = sub_140324820(v13) /* likely */;
                v4->f0xf0_64 = 0;
                return v11;
            }
            if (v9 != 3) goto continue_b19;
            v4->f0x0_64 = local_308;
            v4->f0x8_32 = local_300;
            v4->f0xc_64 = local_2fc;
            v4->f0x14_32 = local_2f4;
            v4->f0x18_64 = local_2f0;
            v4->f0x20_32 = local_2e8;
            v4->f0x24_64 = local_2e4;
            v4->f0x2c_32 = local_2dc;
            v14 = (void *)v4 + 48;
            if ((void *)v14 != local_2d8) {
                v15 = *(uint32_u *)local_210;
                if ((int32_t)v15 < 1) {
                    v4->f0xf8_32 = 0;
                    if (v4->f0xfc_32 != 0) {
                        v4->f0xfc_32 = 0;
                        v16 = v4->f0xf0_64;
                        if (v16 != 0) {
                            v4->f0xf0_64 = sub_140324c10(v16, 0, 8) /* likely */;
                        }
                    }
                } else {
                    v4->f0xf8_32 = 0;
                    if (v4->f0xfc_32 == v15) {
                        v17 = v15;
                    } else {
                        v4->f0xfc_32 = v15;
                        v18 = v4->f0xf0_64;
                        if (v15 > 16) {
                            v19 = v15 * 12;
                            if (v18 == 0) {
                                v20 = sub_140324c10(v18, v19, 8) /* likely */;
                                v4->f0xf0_64 = v20;
                                if (v20 != 0) {
                                    v17 = *(uint32_u *)local_210;
                                    goto L_b11;
                                }
                                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                                v17 = *(uint32_u *)local_210;
                                goto L_b11;
                            }
                        } else {
                            if (v18 == 0) {
                                v17 = v15;
                                goto L_b11;
                            }
                            v19 = 0;
                        }
                        v4->f0xf0_64 = sub_140324c10(v18, v19, 8) /* likely */;
                        v17 = *(uint32_u *)local_210;
                    }
                L_b11:
                    v21 = v4->f0xf0_64;
                    v22 = local_218;
                    memcpy((v21 == 0 ? (uint64_t)v14 : 0) | v21, (v22 != 0 ? 0 : (uint64_t)local_2d8) | v22, (int64_t)v17 * 12, v21) /* likely */;
                    v4->f0xf8_32 = *(uint32_u *)local_210;
                }
            }
            v4->f0x100_32 = local_208;
            v4->f0x108_64 = local_200;
            v4->f0x110_64 = local_1f8;
            v4->f0x118_64 = local_1f0;
            v4->f0x120_64 = local_1e8;
            v4->f0x128_32 = local_1e0;
            v4->f0x12c_32 = local_1dc;
            v4->f0x130_32 = local_1d8;
            v4->f0x134_32 = local_1d4;
            v4->f0x138_32 = local_1d0;
            *(uint128_u *)((void *)v4 + 316) = local_1cc;
            v4->f0x14c_64 = local_1bc;
            v4->f0x154_32 = local_1b4;
        continue_b19:
            v6 = v6 + 1;
        } while (v6 < v5);
    }
    v23 = (struct s_1406d2b20_0 *)sub_14038f5c0(344) /* likely */;
    local_320 = (uint64_t)v23;
    if (v23 == NULL) {
        v24 = NULL;
    } else {
        v24 = (struct s_140425bf0_35 *)sub_1406d2b20(v23);
    }
    sub_1404124f0(v24, v4);
    sub_1406f0310(v24);
    v24->f0x12c_32 = v24->f0x12c_32 | 0x40000000;
    v25 = (void *)local_338;
    *(ptr_u *)(local_330 + ((int64_t)*(int32_u *)v25 << 3)) = v24;
    *(uint32_u *)v25 = *(uint32_u *)v25 + 1;
    v26 = v1->f0x8_32;
    v27 = v26 + 1;
    v1->f0x8_32 = v27;
    v28 = v1->f0xc_32;
    if (v27 > v28) {
        v29 = sub_1402d7bd0((uint32_t)v27, (uint32_t)v28, 8);
        v1->f0xc_32 = v29;
        v30 = v1->f0x0_64;
        if (v30 != 0 || (int32_t)v29 >= 1) {
            v1->f0x0_64 = sub_140324c10(v30, (uint32_t)(v29 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(v1->f0x0_64 + ((int64_t)v26 << 3)) = v24;
    v31 = (struct s_1406d2b20_0 *)sub_14038f5c0(344) /* likely */;
    local_320 = (uint64_t)v31;
    if (v31 == NULL) {
        v32 = NULL;
    } else {
        v32 = (struct s_1404124f0_0 *)sub_1406d2b20(v31);
    }
    sub_1404124f0(v32, v4);
    *(ptr_u *)(local_328 + ((int64_t)*(int32_u *)v3 << 3)) = v32;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    v33 = v1->f0x8_32;
    v34 = v33 + 1;
    v1->f0x8_32 = v34;
    v35 = v1->f0xc_32;
    if (v34 > v35) {
        v36 = sub_1402d7bd0((uint32_t)v34, (uint32_t)v35, 8);
        v1->f0xc_32 = v36;
        v37 = v1->f0x0_64;
        if (v37 != 0 || (int32_t)v36 >= 1) {
            v1->f0x0_64 = sub_140324c10(v37, (uint32_t)(v36 << 3), 8) /* likely */;
        }
    }
    v11 = v1->f0x0_64;
    *(ptr_u *)(v11 + ((int64_t)v33 << 3)) = v32;
    *(uint64_u *)local_210 = 0;
    v38 = local_218;
    if (v38 != 0) {
        v11 = sub_140324820(v38) /* likely */;
        local_218 = 0;
    }
    local_b0 = 0;
    v39 = local_b8;
    if (v39 != 0) {
        v11 = sub_140324820(v39) /* likely */;
        local_b8 = 0;
    }
    v4->f0xf8_64 = 0;
    v40 = v4->f0xf0_64;
    if (v40 == 0) {
        return v11;
    }
    v11 = sub_140324820(v40) /* likely */;
    v4->f0xf0_64 = 0;
    return v11;
}
