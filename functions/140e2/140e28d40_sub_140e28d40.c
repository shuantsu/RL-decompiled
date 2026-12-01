/* sub_140e28d40 @ 0x140e28d40
 * 1360 bytes, 62 blocks, 362 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e28d5d __chkstk
 *   0x140e28da7 sub_1403963c0
 *   0x140e28dd6 lstrlenW (import)
 *   0x140e28df8 sub_14038f5c0
 *   0x140e28e08 memset (import)
 *   0x140e28e2d WideCharToMultiByte (import)
 *   0x140e28e6b sub_1402d1f80
 *   0x140e28e8c sub_14038f780
 *   0x140e28e9e sub_1402d2280
 *   0x140e28ed0 sub_1402d7bd0
 *   0x140e28eee sub_140324c10
 *   0x140e28f07 memset (import)
 *   0x140e28f39 sub_1402d2240
 *   0x140e28f99 sub_1402d7bd0
 *   0x140e28fbb sub_140324c10
 *   0x140e28fcd memset (import)
 *   0x140e29164 sub_1403ada40
 *   0x140e2917f sub_14058fad0
 *   0x140e2918b sub_140593a30
 *   0x140e2919d sub_1403ada40
 *   0x140e291d5 sub_1403b9410
 *   0x140e2921e sub_140591a60
 *   0x140e2922d sub_14059ab80
 *   0x140e29246 sub_140324820
 *   0x140e2925d sub_140324820
 *   0x140e29270 __security_check_cookie
 * structure: 31 ifs, 0 switches, 8 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141e51dc0 u"Trying to encode a URL longer than QRENCODER_MAX_STRING_LENG..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b151c g_1422b151c read 4
 *   0x1422b1568 g_1422b1568 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f7a80 g_1424f7a80 read|write 8
 * interface:
 *   signature: i64@rax sub_140e28d40(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e28d40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e28d40_1) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e28d40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[124];
    uint8_t f0xe0_8;
    uint16_t f0xe1_16;
    uint8_t _pad_0xe3[1];
    uint8_t f0xe4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e28d40_32) == 229, "");

// 0x140e28d40 sub_140e28d40 (1360 bytes)
// likely: the result (heuristic)
uint64_t sub_140e28d40(uint64_t a1, struct s_140e28d40_1 *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v6, v15, v16, v21, v27, v28, v30, v32, v37, v40, v50, v51, v52;
    bool v2, v14;
    uint64_t v3, v4, v5, v7, v11, v12, v13, v17, v18, v23, v25, v29, v38, v44, v46, v48, v53, v57, v58;
    void *v8, *v26, *v36, *v45, *v47;
    int32_t v9, v10, v19, v20, v22, v24, v31, v33, v34, v35, v39, v41, v42, v43, v49;
    struct s_1403b9410_1 *v54;
    struct s_1403b9410_0 *v55;
    struct s_140e28d40_32 *v56;
    uint32_t local_1fd8;
    uint32_t local_1fd4;
    uint32_t local_1fd0;
    uint32_t local_1fcc;
    uint32_t local_1fc8;
    uint64_t local_1fc0;
    uint64_t local_1fb8;
    uint8_t local_1fb0[8];
    uint32_t local_1fa8;
    uint32_t local_1fa4;
    uint64_t local_1fa0;
    uint32_t local_1f98;
    uint32_t local_1f94;
    uint64_t local_1f90;
    uint64_t local_1f88;
    uint64_t local_1f80;
    uint32_t local_1f78;
    uint8_t local_1f74[132];
    uint64_t local_1ef0;
    uint8_t local_1ee8[3920];
    uint8_t local_f98[3920];

    __chkstk();
    local_1f80 = a3;
    v1 = a2->f0x8_32;
    v2 = v1 == 0;
    if ((int32_t)(v2 ? 0 : v1 - 1) < 746) {
        local_1f78 = 0;
        if (v2) {
            v3 = (uint64_t)&g_141a682c0;
        } else {
            v3 = a2->f0x0_64;
            if (v3 == 0) {
                local_1ef0 = 0;
                v4 = 0;
                goto L_b10;
            }
        }
        v5 = lstrlenW(v3) /* likely */;
        v6 = (v5 << 1) + 2;
        if (v6 < 129) {
            v4 = (uint64_t)local_1f74;
        } else {
            v4 = sub_14038f5c0(v6) /* likely */;
        }
        memset(v4, 0, v6) /* likely */;
        WideCharToMultiByte(local_1f78, 0, v3, (uint32_t)v5, v4, v6, 0, 0) /* likely */;
        local_1ef0 = v4;
    L_b10:
        v7 = sub_1402d1f80(v4, local_f98, local_1ee8, 1, 1, 40, 0xffffffff, 1);
        v8 = (void *)local_1ef0;
        if (v8 != NULL) {
            *(uint8_t *)v8 = 0;
            if (local_1ef0 != (uint64_t)local_1f74) {
                sub_14038f780();
            }
        }
        if ((uint8_t)v7 == 0) {
            return 0;
        }
        v9 = (uint32_t)sub_1402d2280(local_1ee8);
        local_1fa8 = v9;
        local_1fa0 = 0;
        local_1f94 = 0;
        v10 = v9 * v9;
        local_1f98 = v10;
        if (v10 < 1) {
            v11 = 0;
            v12 = 0;
        } else {
            v13 = sub_1402d7bd0((uint32_t)v10, 0, 4);
            local_1f94 = v13;
            if ((int32_t)v13 < 1) {
                v11 = 0;
                v12 = 0;
            } else {
                v11 = sub_140324c10(0, (uint32_t)(v13 << 2), 8) /* likely */;
                local_1fa0 = v11;
                v12 = v11;
            }
        }
        memset(v11, 0, (int64_t)v10 << 2) /* likely */;
        v14 = v9 < 1;
        if (!v14) {
            v15 = 0;
            do {
                v16 = 0;
                v17 = v12;
                do {
                    v18 = sub_1402d2240(local_1ee8, v16, v15);
                    *(uint32_u *)v17 = (uint8_t)v18 != 0 ? *(uint32_u *)&g_1422b1568 : *(uint32_u *)&g_1422b151c;
                    v19 = v16 + 1;
                    v16 = v19;
                    v17 = v17 + 4;
                } while ((int32_t)v16 < v9);
                v20 = v15 + 1;
                v12 = v12 + ((int64_t)v9 << 2);
                v15 = v20;
            } while ((int32_t)v15 < v9);
        }
        v21 = a4 * v9;
        local_1fd8 = v21;
        local_1fb8 = 0;
        *(uint32_u *)&local_1fb0[4] = 0;
        v22 = (v21 * v21) << 2;
        *(uint32_u *)local_1fb0 = v22;
        if (v22 < 1) {
            v23 = 0;
        } else {
            v24 = (uint32_t)sub_1402d7bd0((uint32_t)v22, 0, 1);
            *(uint32_u *)&local_1fb0[4] = v24;
            v25 = local_1fb8;
            if (v25 != 0 || v24 >= 1) {
                v23 = sub_140324c10(v25, (uint32_t)v24, 8) /* likely */;
                local_1fb8 = v23;
            } else {
                v23 = 0;
            }
        }
        memset(v23, 0, (int64_t)v22) /* likely */;
        v26 = (void *)local_1fb8;
        if (v14) {
            v27 = v21;
        } else {
            local_1fc8 = 0;
            local_1fcc = 0;
            v28 = local_1fd8;
            local_1fa4 = a4 * v28;
            local_1f88 = (int64_t)v9 << 2;
            v29 = local_1fa0;
            local_1f90 = v29;
            local_1fc0 = (uint32_t)v9;
            v30 = 0;
            v31 = v28;
            v32 = 0;
            v33 = v9;
            do {
                local_1fd4 = 0;
                local_1fd0 = v30;
                v34 = 0;
                do {
                    if ((int32_t)a4 < 1) goto continue_b43;
                    v35 = v30;
                    v36 = v26 + ((int64_t)(int32_t)((v34 + v32) * a4) << 2);
                    v37 = v31;
                    v38 = a4;
                    do {
                        if (a4 < 4) {
                            v39 = 0;
                        } else {
                            v40 = *(uint32_u *)v29;
                            if ((uint64_t)v36 > v29 || (uint64_t)v26 + ((int64_t)(int32_t)(a4 - 1 + v35) << 2) < v29) {
                                v41 = a4 & 0xfffffffc;
                                v42 = 0;
                                do {
                                    v43 = v42 + 4;
                                    v42 = v43;
                                } while (v42 < v41);
                                v44 = (uint64_t)((int64_t)((v41 + 3) / 4) << 4) >> 2;
                                v45 = v26 + ((int64_t)v35 << 2);
                                while (v44 != 0) {
                                    *(uint32_u *)v45 = v40;
                                    v44 = v44 - 1;
                                    v45 = v45 + 4;
                                }
                                v39 = v43;
                            } else {
                                v39 = 0;
                            }
                            v37 = local_1fd8;
                        }
                        v46 = v39;
                        if (v39 >= (int32_t)a4) goto continue_140e290df;
                        v47 = v26 + ((v35 + v46) << 2);
                        v48 = (int32_t)a4 - v46;
                        do {
                            *(uint32_u *)v47 = *(uint32_u *)v29;
                            v47 = v47 + 4;
                            v48 = v48 - 1;
                        } while (v48 != 0);
                    continue_140e290df:
                        v35 = v35 + v37;
                        v36 = v36 + ((int64_t)v31 << 2);
                        v38 = v38 - 1;
                    } while (v38 != 0);
                    v34 = local_1fd4;
                    v30 = local_1fd0;
                    v33 = local_1fa8;
                    v31 = v37;
                    v32 = local_1fc8;
                continue_b43:
                    v49 = v34 + 1;
                    local_1fd4 = v49;
                    v50 = v30 + a4;
                    local_1fd0 = v50;
                    v30 = v50;
                    v34 = v49;
                    v29 = v29 + 4;
                } while (v34 < v33);
                v29 = local_1f90 + local_1f88;
                local_1f90 = v29;
                v51 = local_1fcc + local_1fa4;
                local_1fcc = v51;
                v52 = v32 + v31;
                local_1fc8 = v52;
                v53 = local_1fc0;
                local_1fc0 = v53 - 1;
                v30 = v51;
                v32 = v52;
            } while (v53 != 1);
            v27 = local_1fd8;
        }
        local_1fc0 = 0;
        v54 = (struct s_1403b9410_1 *)local_1f80;
        if (v54 == NULL) {
            v54 = (struct s_1403b9410_1 *)sub_1403ada40();
        }
        v55 = *(ptr_u *)&g_1424f7a80;
        if (v55 == NULL) {
            *(uint64_u *)&g_1424f7a80 = sub_14058fad0(u"Engine");
            sub_140593a30();
            v55 = *(ptr_u *)&g_1424f7a80;
        }
        if ((uint64_t)v54 == 0xffffffffffffffff) {
            v54 = (struct s_1403b9410_1 *)sub_1403ada40();
        }
        v56 = (struct s_140e28d40_32 *)sub_1403b9410(v55, v54, local_1fc0, 0x400000000000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        if (v56 != NULL) {
            v56->f0xe0_8 = 0;
            v56->f0xe4_8 = 13;
            v56->f0x60_32 = (v56->f0x60_32 & 0xffffff7e) | 0x4018;
            v56->f0xe1_16 = 4096;
            sub_140591a60(v56, v27, v27, 2, 0);
            sub_14059ab80(v56, 0, &local_1fb8);
        }
        *(uint64_u *)local_1fb0 = 0;
        v57 = local_1fb8;
        if (v57 != 0) {
            sub_140324820(v57) /* likely */;
            local_1fb8 = 0;
        }
        v58 = local_1fa0;
        if (v58 != 0) {
            sub_140324820(v58) /* likely */;
        }
        return (uint64_t)v56;
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Trying to encode a URL longer than QRENCODER_MAX_STRING_LENGTH: %d", 745) /* likely */;
    return 0;
}
