/* class_141dffb78::vf1 @ 0x140ce1420
 * name: class_141dffb78::vf1 (vtable); C name class_141dffb78__vf1
 * 1406 bytes, 78 blocks, 357 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce146e (indirect)
 *   0x140ce1493 (indirect)
 *   0x140ce14b5 sub_14094bd70
 *   0x140ce14c6 sub_140cd8c00
 *   0x140ce14dc sub_140872ac0
 *   0x140ce150e sub_140cd8c00
 *   0x140ce1557 sub_140324820
 *   0x140ce157d sub_14038eaa0
 *   0x140ce1599 wcslen (import)
 *   0x140ce15bd sub_140312940
 *   0x140ce15f1 _wcsicmp (import)
 *   0x140ce1626 sub_140324c10
 *   0x140ce1642 memcpy (import)
 *   0x140ce1652 sub_140312940
 *   0x140ce1673 sub_140cf7950
 *   0x140ce168a sub_140324820
 *   0x140ce16a0 sub_140324820
 *   0x140ce16cb sub_14038f780
 *   0x140ce170d sub_140396550
 *   0x140ce1726 sub_140324820
 *   0x140ce1731 sub_14094bd10
 *   0x140ce1761 sub_1405b75e0
 *   0x140ce176d sub_1405bb330
 *   0x140ce17b4 strlen (import)
 *   0x140ce17e1 sub_140324c10
 *   0x140ce17fe lstrlenA (import)
 *   0x140ce182d sub_14038f5c0
 *   0x140ce184e MultiByteToWideChar (import)
 *   0x140ce186e memcpy (import)
 *   0x140ce1894 sub_14038f780
 *   0x140ce18c4 sub_140324c10
 *   0x140ce18ec memcpy (import)
 *   0x140ce191a sub_1403a9c70
 *   0x140ce192d (indirect)
 *   0x140ce1943 sub_140324820
 *   0x140ce195a sub_140324820
 *   0x140ce197e __security_check_cookie
 * structure: 42 ifs, 0 switches, 4 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141dffb90 u"FSCommand received, but GFxMoviePlayer has no FSCmdHandler!"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f7c98 g_1424f7c98 read|write 8
 *   0x1424fb9f0 g_1424fb9f0 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141dffb78 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141dffb78 vtable_141dffb78 [code]
 * interface:
 *   signature: i64@rax class_141dffb78__vf1(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094bd10_0; /* likely: accessed elsewhere (types.h) */

struct s_140ce1420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce1420_32) == 296, "");

struct s_14094bd70_0; /* likely: accessed elsewhere (types.h) */

struct s_140872ac0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ce1420_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ce1420_34 * */
    uint8_t _pad_0x58[296];
    uint64_t f0x180_64;
    uint64_t f0x188_64;
    uint32_t f0x190_32;
    uint8_t _pad_0x194[4];
    uint64_t f0x198_64; /* struct s_140cf7950_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce1420_33) == 416, "");

struct s_140ce1420_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ce1420_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce1420_34) == 136, "");

struct s_140cf7950_0; /* likely: accessed elsewhere (types.h) */

struct s_140ce1420_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce1420_35) == 264, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140ce1420_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140ce1420_37 * */
    uint8_t _pad_0x58[576];
    uint64_t f0x298_64; /* struct s_140ce1420_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce1420_36) == 672, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ce1420_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ce1420_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce1420_37) == 136, "");

// 0x140ce1420 class_141dffb78__vf1 (1406 bytes)
// likely: the result (heuristic)
uint64_t class_141dffb78__vf1(uint64_t a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1, v7, v9, v10, v15, v16, v17, v20, v26, v27, v28, v31, v32, v34;
    struct s_14094bd10_0 *v2;
    void *v3, *v4, *v13, *v30;
    struct s_140ce1420_37 *v5;
    bool v6, v8;
    uint32_t v11, v12, v21, v23;
    int32_t v14, v22, v33;
    struct s_140ce1420_32 *v18;
    struct s_140872ac0_0 *v19;
    struct s_140ce1420_33 *v24;
    struct s_140ce1420_34 *v25;
    struct s_140cf7950_0 *v29;
    uint8_t local_2d8[8];
    uint64_t local_2d0;
    uint8_t local_2c8[8];
    uint64_t local_2c0;
    uint8_t local_2b8[8];
    uint64_t local_2b0;
    uint8_t local_2a8[8];
    uint64_t local_2a0;
    uint32_t local_298;
    uint64_t local_290;
    uint64_t local_288;
    uint8_t local_280[8];
    uint64_t local_278;
    uint64_t local_270;
    uint8_t local_268[256];
    uint64_t local_168;
    uint8_t local_158[256];
    uint64_t local_58;

    local_278 = a4;
    local_290 = (uint64_t)a3;
    *(uint32_u *)local_2d8 = 0;
    v1 = VCALL(a2, 40)(a2) /* likely */;
    v2 = *(ptr_u *)&g_1424ffc98;
    if (v1 == 0 || v2 == NULL) {
        v3 = (void *)sub_14094bd10(v2);
        if (v3 == NULL) {
            return (uint64_t)v3;
        }
        do {
            if (*(uint64_u *)&g_1424f7c98 == 0) {
                *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
                sub_1405bb330();
            }
            v4 = *(ptr_u *)&g_1424f7c98;
            if (v4 != NULL) {
                v5 = *(ptr_u *)(v3 + 80);
                if (v5 == NULL) goto continue_b76;
                while (v5 != v4) {
                    v5 = (struct s_140ce1420_37 *)v5->f0x80_64;
                    if (v5 == NULL) goto continue_b76;
                }
            }
            v6 = a3 == NULL;
            if (v6 || *(uint8_t *)a3 == 0) {
                v7 = 0;
            } else {
                v7 = strlen(a3) /* likely */ + 1;
            }
            local_2d0 = 0;
            *(uint32_u *)local_2c8 = v7;
            *(uint32_u *)&local_2c8[4] = v7;
            v8 = (int32_t)v7 < 1;
            if (v8) {
                v9 = 0;
            } else {
                v9 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
                local_2d0 = v9;
            }
            if ((uint32_t)v7 != 0) {
                if (v6) {
                    v10 = 0;
                } else {
                    v11 = (uint32_t)lstrlenA(a3) /* likely */;
                    v12 = v11 + 1;
                    if (v12 < 129) {
                        v10 = (uint64_t)local_268;
                    } else {
                        v10 = sub_14038f5c0(mulhi_u64((uint64_t)v12 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v12 << 2) /* likely */;
                    }
                    a3 = (void *)local_290;
                    MultiByteToWideChar(0, 0, a3, v11, v10, v12) /* likely */;
                    *(uint16_u *)(v10 + ((uint64_t)v11 << 1)) = 0;
                }
                local_168 = v10;
                memcpy(v9, v10, (int64_t)(int32_t)v7 << 1) /* likely */;
                v13 = (void *)local_168;
                if (v13 != NULL) {
                    *(uint16_u *)v13 = 0;
                    if (local_168 != (uint64_t)local_268) {
                        sub_14038f780();
                    }
                }
            }
            *(uint64_u *)local_2d8 = 0;
            local_2b0 = 0;
            *(uint32_u *)&local_2a8[4] = v7;
            *(uint32_u *)local_2a8 = v7;
            if (v8) {
                v14 = v7;
                v15 = 0;
            } else {
                v15 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
                local_2b0 = v15;
                v14 = *(uint32_u *)local_2a8;
            }
            if (v14 != 0) {
                memcpy(v15, (uint32_t)v7 != 0 ? v9 : (uint64_t)&g_141a682c0, (int64_t)v14 << 1) /* likely */;
            }
            local_2a0 = *(uint64_u *)local_2d8;
            local_298 = 0;
            v16 = *(uint64_u *)(*(uint64_u *)v3 + 536);
            v5 = (struct s_140ce1420_37 *)((fn_t)v16)(v3, sub_1403a9c70(v3, *(uint64_u *)&g_1424fb9f0, 0), &local_2b0, 0) /* likely */;
            *(uint64_u *)local_2a8 = 0;
            v17 = local_2b0;
            if (v17 != 0) {
                v5 = (struct s_140ce1420_37 *)sub_140324820(v17) /* likely */;
            }
            *(uint64_u *)local_2c8 = 0;
            if (v9 != 0) {
                v5 = (struct s_140ce1420_37 *)sub_140324820(v9) /* likely */;
                local_2d0 = 0;
            }
        continue_b76:
            v3 = *(ptr_u *)(v3 + 664);
        } while (v3 != NULL);
        v3 = (void *)v5;
    } else {
        v18 = (struct s_140ce1420_32 *)VCALL(a2, 40)(a2) /* likely */;
        local_270 = (uint64_t)v18;
        local_2c0 = 0;
        *(uint64_u *)local_2b8 = 0;
        v19 = (struct s_140872ac0_0 *)sub_14094bd70(*(uint64_u *)&g_1424ffc98, 0);
        if (v19 == NULL) {
            v3 = (void *)sub_140396550(*(uint64_u *)&g_1422b1420, 208, u"FSCommand received, but GFxMoviePlayer has no FSCmdHandler!") /* likely */;
        } else {
            sub_140872ac0(v19, sub_140cd8c00(), &local_2c0, 1);
            if (*(int32_u *)local_2b8 < 1) {
                v3 = (void *)sub_140396550(*(uint64_u *)&g_1422b1420, 208, u"FSCommand received, but GFxMoviePlayer has no FSCmdHandler!") /* likely */;
            } else {
                *(uint64_u *)local_2d8 = 0;
                v20 = 0;
                v21 = 0;
                v22 = 0;
                v23 = 0;
                do {
                    v3 = (void *)local_2c0;
                    v24 = *(ptr_u *)(v3 + v20);
                    if (v24 == NULL) {
                        v19 = (struct s_140872ac0_0 *)(((uint64_t)v19 & 0xffffffffffffff00) | 0);
                    } else {
                        v3 = (void *)sub_140cd8c00();
                        if (v3 != NULL) {
                            v25 = (struct s_140ce1420_34 *)v24->f0x50_64;
                            if (v25 == NULL) {
                                v24 = NULL;
                                v19 = (struct s_140872ac0_0 *)(((uint64_t)v19 & 0xffffffffffffff00) | 0);
                                goto L_b12;
                            }
                            while (v25 != v3) {
                                v25 = (struct s_140ce1420_34 *)v25->f0x80_64;
                                if (v25 == NULL) {
                                    v24 = NULL;
                                    v19 = (struct s_140872ac0_0 *)(((uint64_t)v19 & 0xffffffffffffff00) | 0);
                                    goto L_b12;
                                }
                            }
                        }
                        v3 = (void *)v18->f0x120_64;
                        if (v24->f0x180_64 != (uint64_t)v3) {
                            v19 = (struct s_140872ac0_0 *)(((uint64_t)v19 & 0xffffffffffffff00) | 0);
                        } else {
                            sub_140312940(&local_2d0, a3);
                            v21 = v21 | 1;
                            v26 = *(uint32_u *)local_2c8 != 0 ? local_2d0 : (uint64_t)&g_141a682c0;
                            if (v24->f0x190_32 == 0) {
                                v27 = (uint64_t)&g_141a682c0;
                            } else {
                                v27 = v24->f0x188_64;
                            }
                            v3 = (void *)_wcsicmp(v27, v26) /* likely */;
                            if ((uint32_t)(uint64_t)v3 != 0) {
                                v19 = (struct s_140872ac0_0 *)(((uint64_t)v19 & 0xffffffffffffff00) | 0);
                            } else {
                                v19 = (struct s_140872ac0_0 *)(((uint64_t)v19 & 0xffffffffffffff00) | 1);
                            }
                        }
                    }
                L_b12:
                    if (((uint8_t)v21 & 1) != 0) {
                        v21 = v21 & 0xfffffffe;
                        *(uint64_u *)local_2c8 = 0;
                        v28 = local_2d0;
                        if (v28 == 0) {
                            v3 = NULL;
                        } else {
                            v3 = (void *)sub_140324820(v28) /* likely */;
                            local_2d0 = 0;
                        }
                    }
                    if ((uint8_t)(uint64_t)v19 == 0) goto continue_b38;
                    v29 = (struct s_140cf7950_0 *)v24->f0x198_64;
                    v30 = *(ptr_u *)(sub_14038eaa0(local_158, local_278) + 256);
                    if (v30 == NULL || *(uint16_u *)v30 == 0) {
                        v19 = NULL;
                    } else {
                        v19 = (struct s_140872ac0_0 *)(uint64_t)(uint32_t)(wcslen(v30) /* likely */ + 1);
                    }
                    local_288 = 0;
                    *(uint32_u *)local_280 = (uint32_t)(uint64_t)v19;
                    *(uint32_u *)&local_280[4] = (uint32_t)(uint64_t)v19;
                    if ((int32_t)(uint64_t)v19 < 1) {
                        v31 = 0;
                    } else {
                        v31 = sub_140324c10(0, (uint32_t)((uint64_t)v19 << 1), 8) /* likely */;
                        local_288 = v31;
                    }
                    if ((uint32_t)(uint64_t)v19 != 0) {
                        memcpy(v31, v30, (int64_t)(int32_t)(uint64_t)v19 << 1) /* likely */;
                    }
                    sub_140312940(&local_2b0, local_290);
                    v18 = (struct s_140ce1420_32 *)local_270;
                    sub_140cf7950(v29, v18, v24, &local_2b0, &local_288);
                    *(uint64_u *)local_2a8 = 0;
                    v32 = local_2b0;
                    if (v32 != 0) {
                        sub_140324820(v32) /* likely */;
                        local_2b0 = 0;
                    }
                    *(uint64_u *)local_280 = 0;
                    if (v31 != 0) {
                        sub_140324820(v31) /* likely */;
                        local_288 = 0;
                    }
                    v3 = (void *)local_58;
                    if (v3 != NULL) {
                        *(uint16_u *)v3 = 0;
                        if (local_58 == (uint64_t)local_158) {
                            v3 = (void *)local_158;
                        } else {
                            v3 = (void *)sub_14038f780();
                        }
                    }
                    a3 = (void *)local_290;
                    v23 = 1;
                continue_b38:
                    v33 = v22 + 1;
                    v20 = *(uint64_u *)local_2d8 + 8;
                    *(uint64_u *)local_2d8 = v20;
                    v22 = v33;
                } while (v22 < *(int32_u *)local_2b8);
                if (v23 == 0) {
                    v3 = (void *)sub_140396550(*(uint64_u *)&g_1422b1420, 208, u"FSCommand received, but GFxMoviePlayer has no FSCmdHandler!") /* likely */;
                }
            }
        }
        *(uint64_u *)local_2b8 = 0;
        v34 = local_2c0;
        if (v34 != 0) {
            v3 = (void *)sub_140324820(v34) /* likely */;
        }
    }
    return (uint64_t)v3;
}
