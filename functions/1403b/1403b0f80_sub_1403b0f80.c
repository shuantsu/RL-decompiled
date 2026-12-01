/* sub_1403b0f80 @ 0x1403b0f80
 * 1675 bytes, 91 blocks, 405 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bc080, unwind sub_1419bc0b0, unwind sub_1419bc0e0, unwind sub_1419bc110, catch sub_1419bc140
 * calls:
 *   0x1403b0ffc sub_1403197c0
 *   0x1403b1007 QueryPerformanceCounter (import)
 *   0x1403b1030 wcslen (import)
 *   0x1403b1062 sub_140324c10
 *   0x1403b1080 memcpy (import)
 *   0x1403b10a6 sub_1403ac9b0
 *   0x1403b10b5 sub_1403a8df0
 *   0x1403b10c3 sub_140324820
 *   0x1403b110f sub_140324c10
 *   0x1403b1138 memcpy (import)
 *   0x1403b1163 sub_1403c4d90
 *   0x1403b1192 _wcsicmp (import)
 *   0x1403b11c9 sub_140324c10
 *   0x1403b11ec memcpy (import)
 *   0x1403b120e sub_1403c4d90
 *   0x1403b1234 _wcsicmp (import)
 *   0x1403b126d sub_140324820
 *   0x1403b1295 sub_140324820
 *   0x1403b12c2 sub_1403adf90
 *   0x1403b12fc sub_140324c10
 *   0x1403b1323 memcpy (import)
 *   0x1403b1352 sub_140324c10
 *   0x1403b1375 memcpy (import)
 *   0x1403b1397 sub_1403c4d90
 *   0x1403b13b7 sub_1403939e0
 *   0x1403b13ce sub_140324820
 *   0x1403b13dc sub_14038b570
 *   0x1403b13ef sub_1403858a0
 *   0x1403b13f6 sub_1403a8df0
 *   0x1403b1407 sub_14058a840
 *   0x1403b141c sub_140385220
 *   0x1403b1437 memcmp (import)
 *   0x1403b1457 sub_1403e47d0
 *   0x1403b1462 sub_14033cc30
 *   0x1403b1479 sub_1402dce80
 *   0x1403b14a5 (indirect)
 *   0x1403b14db wcslen (import)
 *   0x1403b150c sub_140324c10
 *   0x1403b1530 memcpy (import)
 *   0x1403b1541 (indirect)
 *   0x1403b155a sub_140324820
 *   0x1403b1568 sub_140324820
 *   0x1403b1589 sub_1403b3a30
 *   0x1403b15a1 sub_1403394e0
 *   0x1403b15ad sub_14033a5e0
 *   0x1403b15ed __security_check_cookie
 * structure: 46 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b6b6f0 u"None"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423c1740 g_1423c1740 read 8
 *   0x1423c1778 g_1423c1778 read 4
 *   0x1423de380 g_1423de380 read|write 8
 *   0x142471e84 g_142471e84 read|write 4
 * interface:
 *   signature: i64@rax sub_1403b0f80(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b0f80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b0f80_0) == 60, "");

struct s_1403b0f80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1403b0f80_33 * */
    uint8_t _pad_0x68[360];
    uint64_t f0x1d0_64; /* pointer */
    uint32_t f0x1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b0f80_32) == 476, "");

struct s_1403b0f80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_1403b0f80_34 * */
    uint8_t _pad_0x58[36];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[172];
    uint64_t f0x12c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b0f80_33) == 308, "");

struct class_141b6a340; /* likely: a class, its layout is in types.h */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b0f80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403b0f80_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b0f80_34) == 136, "");

// 0x1403b0f80 sub_1403b0f80 (1675 bytes)
// likely: the result (heuristic)
void *sub_1403b0f80(struct s_1403b0f80_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v9, v10, v13, v16, v20;
    double v2;
    uint64_t v3, v4, v5, v6, v11, v14, v17, v18, v21, v23, v25, v26, v29, v33, v35, v36, v37;
    struct s_1403b0f80_32 *v7;
    struct s_1403b0f80_33 *v8, *v19;
    int32_t v12, v15, v22, v24;
    bool v27, v28, v30;
    struct class_141b6a340 *v31;
    void *v32, *v34, *v38;
    struct s_1403b0f80_34 *v39;
    uint8_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint32_t local_b8;
    uint32_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_70[24];

    local_b8 = a3;
    local_e0 = (uint64_t)a2;
    local_98 = (uint64_t)a1;
    local_b0 = a3;
    local_d0 = 0;
    if (*(uint16_u *)a2 != 0) {
        v1 = *(uint32_u *)&g_142471e84;
        *(uint32_u *)&g_142471e84 = v1 + 1;
        if (v1 == 0) {
            local_c8 = 0;
            sub_1403197c0(0);
        }
        QueryPerformanceCounter(&local_c8) /* likely */;
        v2 = (double)(int64_t)local_c8 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
        if (*(uint16_u *)a2 == 0) {
            v3 = 0;
        } else {
            v3 = (uint32_t)(wcslen(a2) /* likely */ + 1);
        }
        local_a8 = 0;
        local_a0 = v3;
        local_9c = v3;
        if ((int32_t)v3 < 1) {
            v4 = 0;
            v5 = 0;
        } else {
            v4 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
            local_a8 = v4;
            v5 = v4;
        }
        if ((uint32_t)v3 != 0) {
            memcpy(v4, a2, (int64_t)(int32_t)v3 << 1) /* likely */;
        }
        v6 = (uint32_t)v3 != 0 ? v5 : (uint64_t)&g_141a682c0;
        v7 = (struct s_1403b0f80_32 *)sub_1403ac9b0(a1, v6, a3 | 8, 0, 0);
        if (v7 != NULL) {
            v8 = (struct s_1403b0f80_33 *)v7->f0x60_64;
            if (a1 == NULL) {
                v9 = 0;
                local_e8 = 0;
            } else {
                if (a1->f0x38_32 != -1) {
                    local_88 = 0;
                    *(uint64_u *)local_80 = 0;
                    local_d0 = 2048;
                    sub_1403c4d90((void *)a1 + 72, &local_88);
                    v10 = *(uint32_u *)local_80;
                } else {
                    local_88 = 0;
                    *(uint32_u *)local_80 = 16;
                    *(uint32_u *)&local_80[4] = 16;
                    v11 = sub_140324c10(0, 32, 8) /* likely */;
                    local_88 = v11;
                    v12 = *(uint32_u *)local_80;
                    if (v12 == 0) {
                        v10 = v12;
                    } else {
                        memcpy(v11, u"<uninitialized>", (int64_t)v12 << 1) /* likely */;
                        v10 = *(uint32_u *)local_80;
                    }
                }
                local_d0 = 1538;
                if ((uint32_t)_wcsicmp(u"None", v10 != 0 ? local_88 : (uint64_t)&g_141a682c0) /* likely */ == 0) {
                    v9 = 1538;
                    local_e8 = 0;
                } else {
                    if (a1->f0x38_32 != -1) {
                        local_c8 = 0;
                        *(uint64_u *)local_c0 = 0;
                        local_d0 = 0x4602;
                        sub_1403c4d90((void *)a1 + 72, &local_c8);
                        v13 = *(uint32_u *)local_c0;
                    } else {
                        local_c8 = 0;
                        *(uint32_u *)local_c0 = 16;
                        *(uint32_u *)&local_c0[4] = 16;
                        v14 = sub_140324c10(0, 32, 8) /* likely */;
                        local_c8 = v14;
                        v15 = *(uint32_u *)local_c0;
                        if (v15 == 0) {
                            v13 = v15;
                        } else {
                            memcpy(v14, u"<uninitialized>", (int64_t)v15 << 1) /* likely */;
                            v13 = *(uint32_u *)local_c0;
                        }
                    }
                    if ((uint32_t)_wcsicmp(local_e0, v13 != 0 ? local_c8 : (uint64_t)&g_141a682c0) /* likely */ == 0) {
                        v9 = 0x3606;
                        local_e8 = 0;
                    } else {
                        local_e8 = 1;
                        v9 = 0x3606;
                    }
                }
            }
            if (((uint8_t)v9 & 4) != 0) {
                v16 = v9 & 0xfffffffb;
                local_d0 = v16;
                *(uint64_u *)local_c0 = 0;
                v17 = local_c8;
                if (v17 == 0) {
                    v9 = v16;
                } else {
                    sub_140324820(v17) /* likely */;
                    local_c8 = 0;
                    v9 = v16;
                }
            }
            if (((uint8_t)v9 & 2) != 0) {
                v9 = v9 & 0xfffffffd;
                *(uint64_u *)local_80 = 0;
                v18 = local_88;
                if (v18 != 0) {
                    sub_140324820(v18) /* likely */;
                }
            }
            if (local_e8 != 0) {
                sub_1403adf90(&local_e0, v6, 0, 1, 1);
                v8->f0x12c_64 = local_e0;
            }
            v19 = (struct s_1403b0f80_33 *)v7->f0x60_64;
            if (v19 != NULL) {
                if (v19->f0x38_32 != -1) {
                    local_e0 = 0;
                    *(uint64_u *)local_d8 = 0;
                    local_d0 = v9 | 0x100;
                    sub_1403c4d90((void *)v19 + 72, &local_e0);
                    v20 = *(uint32_u *)local_d8;
                } else {
                    local_e0 = 0;
                    *(uint32_u *)local_d8 = 16;
                    *(uint32_u *)&local_d8[4] = 16;
                    v21 = sub_140324c10(0, 32, 8) /* likely */;
                    local_e0 = v21;
                    v22 = *(uint32_u *)local_d8;
                    if (v22 == 0) {
                        v20 = v22;
                    } else {
                        memcpy(v21, u"<uninitialized>", (int64_t)v22 << 1) /* likely */;
                        v20 = *(uint32_u *)local_d8;
                    }
                }
            } else {
                local_e0 = 0;
                *(uint32_u *)local_d8 = 5;
                *(uint32_u *)&local_d8[4] = 5;
                v23 = sub_140324c10(v19, 10, 8) /* likely */;
                local_e0 = v23;
                v24 = *(uint32_u *)local_d8;
                if (v24 == 0) {
                    v20 = v24;
                } else {
                    memcpy(v23, u"None", (int64_t)v24 << 1) /* likely */;
                    v20 = *(uint32_u *)local_d8;
                }
            }
            v25 = sub_1403939e0(v20 != 0 ? local_e0 : (uint64_t)&g_141a682c0, local_70, 0);
            *(uint64_u *)local_d8 = 0;
            v26 = local_e0;
            if (v26 != 0) {
                sub_140324820(v26) /* likely */;
            }
            v27 = (uint32_t)v25 == 0;
            if (!v27) {
                sub_14038b570(v7);
            }
            v28 = (local_b8 & 0x10) != 0;
            if (!v28) {
                sub_1403858a0(v7, 0);
            }
            sub_1403a8df0();
            sub_14058a840((void *)v7 + 264, 1);
            if (!v27) {
                sub_140385220(v7, &local_88);
                if ((uint32_t)memcmp(local_70, &local_88, 20) /* likely */ != 0) {
                    if (v7->f0x1d8_32 == 0) {
                        v29 = (uint64_t)&g_141a682c0;
                    } else {
                        v29 = v7->f0x1d0_64;
                    }
                    sub_1403e47d0(v29, 0) /* likely */;
                }
            }
            sub_14033cc30(v8, v7);
            v30 = v8 == NULL;
            if (!v30 && *(uint32_u *)&g_142471e84 == 0 && !v28) {
                v8->f0x7c_f32 = (float)(as_f64((uint64_t)sub_1402dce80()) - v2);
            }
            if (*(uint32_u *)&g_1423c1778 != 0) {
                v31 = *(ptr_u *)&g_1423c1740;
                v32 = (void *)v31->vt->vf1(v31, 0) /* likely */;
                if (v32 != NULL) {
                    v33 = *(uint64_u *)(*(uint64_u *)v32 + 96);
                    if (v7->f0x1d8_32 == 0) {
                        v34 = (void *)&g_141a682c0;
                        v35 = 0;
                    } else {
                        v34 = (void *)v7->f0x1d0_64;
                        if (v34 == NULL) {
                            v35 = 0;
                        } else if (*(uint16_u *)v34 == 0) {
                            v35 = 0;
                        } else {
                            v35 = (uint32_t)wcslen(v34) /* likely */ + 1;
                        }
                    }
                    local_88 = 0;
                    *(uint32_u *)local_80 = v35;
                    *(uint32_u *)&local_80[4] = v35;
                    if ((int32_t)v35 < 1) {
                        v36 = 0;
                    } else {
                        v36 = sub_140324c10(0, (uint32_t)(v35 << 1), 8) /* likely */;
                        local_88 = v36;
                        v35 = *(uint32_u *)local_80;
                    }
                    if ((uint32_t)v35 != 0) {
                        memcpy(v36, v34, (int64_t)(int32_t)v35 << 1) /* likely */;
                    }
                    ((fn_t)v33)(v32, &local_88) /* likely */;
                    *(uint64_u *)local_80 = 0;
                    v37 = local_88;
                    if (v37 != 0) {
                        sub_140324820(v37) /* likely */;
                    }
                }
            }
            if (v5 != 0) {
                sub_140324820(v5) /* likely */;
            }
            if (v30) {
                return NULL;
            }
            if (*(uint32_u *)&g_1423c1778 != 0 && (local_b8 & 0x40000) == 0) {
                sub_1403b3a30(v8);
            }
            v38 = *(ptr_u *)&g_1423de380;
            if (v38 == NULL) {
                *(uint64_u *)&g_1423de380 = sub_1403394e0(u"Core");
                sub_14033a5e0();
                v38 = *(ptr_u *)&g_1423de380;
                if (v38 == NULL) {
                    return (void *)v8;
                }
            }
            v39 = (struct s_1403b0f80_34 *)v8->f0x50_64;
            while (v39 != NULL) {
                if (v39 == v38) {
                    return (void *)v8;
                }
                v39 = (struct s_1403b0f80_34 *)v39->f0x80_64;
            }
            return NULL;
        }
        sub_1403a8df0();
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
        }
        v8 = NULL;
    } else {
        v8 = NULL;
    }
    return (void *)v8;
}
