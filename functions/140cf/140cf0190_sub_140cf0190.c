/* sub_140cf0190 @ 0x140cf0190
 * 1281 bytes, 73 blocks, 336 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf01f0 lstrlenW (import)
 *   0x140cf0215 sub_14038f5c0
 *   0x140cf0225 memset (import)
 *   0x140cf024b WideCharToMultiByte (import)
 *   0x140cf02c1 sub_14038f780
 *   0x140cf02f2 sub_140cfe3f0
 *   0x140cf02fe sub_140cffdc0
 *   0x140cf0327 sub_1403c39d0
 *   0x140cf033d sub_140ce9e30
 *   0x140cf0364 sub_140324c10
 *   0x140cf0398 wcslen (import)
 *   0x140cf03cc sub_140324c10
 *   0x140cf03e9 memcpy (import)
 *   0x140cf03fe sub_1402d4220
 *   0x140cf043f sub_140324820
 *   0x140cf0451 sub_140324820
 *   0x140cf045f sub_140324820
 *   0x140cf04d3 lstrlenW (import)
 *   0x140cf04f7 sub_14038f5c0
 *   0x140cf0507 memset (import)
 *   0x140cf052b WideCharToMultiByte (import)
 *   0x140cf0554 sub_14135f110
 *   0x140cf0575 sub_14038f780
 *   0x140cf0590 sub_1403963c0
 *   0x140cf05aa lstrlenW (import)
 *   0x140cf05ce sub_14038f5c0
 *   0x140cf05de memset (import)
 *   0x140cf0602 WideCharToMultiByte (import)
 *   0x140cf0627 sub_14135ef70
 *   0x140cf064e sub_14038f780
 *   0x140cf065e sub_140324820
 *   0x140cf0671 __security_check_cookie
 * structure: 38 ifs, 0 switches, 3 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x141ca7de0 u"GFxUI"
 *   0x141dfc9f0 u"FGFxEngine::LoadMovieDef Error - failed to get info about %s..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141dfc9e0 g_141dfc9e0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ba60 g_14250ba60 read|write 8
 * interface:
 *   signature: i64@rax sub_140cf0190(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cf0190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[792];
    uint32_t f0x318_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf0190_32) == 796, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140cf0190_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf0190_33) == 161, "");

struct s_140cf0190_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf0190_34) == 22, "");

struct s_140cf0190_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf0190_35) == 16, "");

struct s_14137e4c0_2; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140cf0190 sub_140cf0190 (1281 bytes)
// likely: the result (heuristic)
uint64_t sub_140cf0190(void *a1, void *a2, void *a3)
{
    uint64_t v1, v3, v4, v7, v12, v15, v16, v17, v22, v31, v33, v35, v37, v38, v40, v42;
    uint32_t v2, v20, v21, v34, v39;
    uint8_t v5, v6, v8, v9, v10;
    struct s_140cf0190_32 *v11, *v32;
    struct s_140cf0190_33 *v13;
    struct s_140cf0190_34 *v14;
    struct s_140cf0190_35 *v18;
    void *v19, *v25, *v27, *v36, *v41;
    uint16_t v23, v24, v26, v28, v29;
    bool v30;
    uint64_t local_248;
    uint8_t local_240[8];
    uint64_t local_238;
    uint64_t local_230;
    uint32_t local_228;
    uint32_t local_224;
    uint64_t local_220;
    uint32_t local_218;
    uint32_t local_214;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint32_t local_1f8;
    uint8_t local_1f4[132];
    uint64_t local_170;
    uint32_t local_168;
    uint8_t local_164[132];
    uint64_t local_e0;
    uint32_t local_d8;
    uint8_t local_d4[132];
    uint64_t local_50;

    local_200 = (uint64_t)a3;
    local_238 = (uint64_t)a1;
    if (a2 != NULL) {
        local_248 = 0;
        *(uint64_u *)local_240 = 0;
        local_d8 = 0;
        v1 = lstrlenW(a2) /* likely */;
        v2 = (v1 << 1) + 2;
        v3 = v2;
        if (v2 < 129) {
            v4 = (uint64_t)local_d4;
        } else {
            v4 = sub_14038f5c0(v2) /* likely */;
        }
        memset(v4, 0, v3) /* likely */;
        WideCharToMultiByte(local_d8, 0, a2, (uint32_t)v1, v4, v2, 0, 0) /* likely */;
        local_50 = v4;
        v5 = *(uint8_t *)v4;
        if (v5 == 47) {
            v6 = 0;
        } else if (v5 == 92) {
            v6 = 0;
        } else {
            v7 = v4 + 1;
            v8 = *(uint8_t *)v7;
            if (v8 != 0) {
                v9 = v8;
                for (;;) {
                    if (v8 == 47) {
                        v6 = 0;
                        goto L_b15;
                    }
                    if (v9 == 92) {
                        v6 = 0;
                        goto L_b15;
                    }
                    v7 = v7 + 1;
                    if (v9 == 58) {
                        v10 = *(uint8_t *)v7;
                        if (v10 == 47) {
                            v6 = 0;
                            goto L_b15;
                        }
                        if (v10 == 92) {
                            v6 = 0;
                            goto L_b15;
                        }
                    }
                    v8 = *(uint8_t *)v7;
                    if (v8 == 0) break;
                    v9 = v8;
                }
            }
            v6 = 1;
        }
    L_b15:
        if (v4 != 0) {
            *(uint8_t *)v4 = 0;
            if (local_50 != (uint64_t)local_d4) {
                sub_14038f780();
            }
        }
        v11 = (struct s_140cf0190_32 *)local_238;
        if (v6 != 0) {
            if (v11->f0x318_32 == 0) {
                v12 = *(uint64_u *)&g_14250ba60;
                if (v12 == 0) {
                    *(uint64_u *)&g_14250ba60 = sub_140cfe3f0(u"GFxUI");
                    sub_140cffdc0();
                    v12 = *(uint64_u *)&g_14250ba60;
                }
                v13 = (struct s_140cf0190_33 *)sub_1403c39d0(v12, 0, a2, 0, 2, 0, 1) /* likely */;
                if (v13 != NULL && (v13->f0xa0_8 & 1) != 0) {
                    sub_140ce9e30(v11) /* likely */;
                }
            }
            local_220 = 0;
            local_218 = 11;
            local_214 = 11;
            v14 = (struct s_140cf0190_34 *)sub_140324c10(0, 22, 8) /* likely */;
            local_220 = (uint64_t)v14;
            *(uint64_u *)v14 = 0x6100700020002f;
            *(uint64_u *)((void *)v14 + 8) = 0x670061006b0063;
            v14->f0x10_32 = 0x2f0065;
            v14->f0x14_16 = 0;
            if (*(uint16_u *)a2 == 0) {
                v15 = 0;
            } else {
                v15 = (uint32_t)(wcslen(a2) /* likely */ + 1);
            }
            local_230 = 0;
            local_228 = v15;
            local_224 = v15;
            if ((int32_t)v15 < 1) {
                v16 = 0;
                v17 = 0;
            } else {
                v16 = sub_140324c10(0, (uint32_t)(v15 << 1), 8) /* likely */;
                local_230 = v16;
                v17 = v16;
            }
            if ((uint32_t)v15 != 0) {
                memcpy(v16, a2, (int64_t)(int32_t)v15 << 1) /* likely */;
            }
            v18 = (struct s_140cf0190_35 *)sub_1402d4220(&local_220, &local_210, &local_230);
            if ((void *)&local_248 == v18) {
                v19 = NULL;
                v20 = *(uint32_u *)local_240;
            } else {
                v19 = (void *)v18->f0x0_64;
                local_248 = (uint64_t)v19;
                v18->f0x0_64 = 0;
                v21 = v18->f0x8_32;
                *(uint32_u *)local_240 = v21;
                *(uint32_u *)&local_240[4] = v18->f0xc_32;
                v18->f0x8_64 = 0;
                v20 = v21;
            }
            local_208 = 0;
            v22 = local_210;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
                local_210 = 0;
            }
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
            }
            if (v14 != NULL) {
                sub_140324820(v14) /* likely */;
            }
            v23 = *(uint16_u *)v19;
            v24 = v23;
            v25 = v19;
            while (v24 != 0) {
                v26 = 46;
                v27 = (void *)&g_141dfc9e0;
                do {
                    if (v24 == v26) {
                        *(uint16_u *)v25 = 47;
                        break;
                    }
                    v27 = v27 + 2;
                    v28 = *(uint16_u *)v27;
                    v26 = v28;
                } while (v26 != 0);
                v25 = v25 + 2;
                v29 = *(uint16_u *)v25;
                v24 = v29;
            }
            a2 = v20 != 0 ? v19 : (void *)&g_141a682c0;
        }
        local_1f8 = 0;
        v30 = a2 == NULL;
        if (v30) {
            local_170 = 0;
            v31 = 0;
            v32 = v11;
        } else {
            v33 = lstrlenW(a2) /* likely */;
            v34 = (v33 << 1) + 2;
            if (v34 < 129) {
                v31 = (uint64_t)local_1f4;
            } else {
                v31 = sub_14038f5c0(v34) /* likely */;
            }
            memset(v31, 0, v34) /* likely */;
            WideCharToMultiByte(local_1f8, 0, a2, (uint32_t)v33, v31, v34, 0, 0) /* likely */;
            local_170 = v31;
            v32 = (struct s_140cf0190_32 *)local_238;
        }
        v35 = sub_14135f110((void *)v11 + 88, v31, local_200, 0, 0);
        v36 = (void *)local_170;
        if (v36 != NULL) {
            *(uint8_t *)v36 = 0;
            if (local_170 != (uint64_t)local_1f4) {
                sub_14038f780();
            }
        }
        if ((uint8_t)v35 != 0) {
            local_168 = 0;
            if (v30) {
                local_e0 = 0;
                v37 = 0;
            } else {
                v38 = lstrlenW(a2) /* likely */;
                v39 = (v38 << 1) + 2;
                if (v39 < 129) {
                    v37 = (uint64_t)local_164;
                } else {
                    v37 = sub_14038f5c0(v39) /* likely */;
                }
                memset(v37, 0, v39) /* likely */;
                WideCharToMultiByte(local_168, 0, a2, (uint32_t)v38, v37, v39, 0, 0) /* likely */;
                local_e0 = v37;
            }
            v40 = sub_14135ef70((void *)v32 + 88, v37, 0, 0);
            v41 = (void *)local_e0;
            if (v41 != NULL) {
                *(uint8_t *)v41 = 0;
                if (local_e0 != (uint64_t)local_164) {
                    sub_14038f780();
                }
            }
        } else {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"FGFxEngine::LoadMovieDef Error - failed to get info about %s\n", a2) /* likely */;
            v40 = 0;
        }
        v42 = local_248;
        if (v42 != 0) {
            sub_140324820(v42) /* likely */;
        }
    } else {
        v40 = 0;
    }
    return v40;
}
