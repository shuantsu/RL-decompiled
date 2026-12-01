/* sub_1403711f0 @ 0x1403711f0
 * 1101 bytes, 61 blocks, 299 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140371238 wcslen (import)
 *   0x14037125b sub_140324c10
 *   0x140371282 memcpy (import)
 *   0x1403712a2 wcslen (import)
 *   0x1403712c5 sub_140324c10
 *   0x1403712ec memcpy (import)
 *   0x14037130e wcslen (import)
 *   0x140371331 sub_140324c10
 *   0x140371358 memcpy (import)
 *   0x140371374 sub_1402d3210
 *   0x140371390 sub_1402d3210
 *   0x1403713b4 sub_1403963c0
 *   0x1403713db memcpy (import)
 *   0x1403713e9 sub_14039e730
 *   0x140371402 wcslen (import)
 *   0x14037142b sub_140324c10
 *   0x14037144b memcpy (import)
 *   0x14037145c sub_1402d4220
 *   0x14037146b sub_1403c4d50
 *   0x14037147b sub_1402d4220
 *   0x14037148f sub_1402d4340
 *   0x1403714a2 sub_140324820
 *   0x1403714b8 sub_140324820
 *   0x1403714ce sub_140324820
 *   0x1403714df sub_140324820
 *   0x1403714f2 sub_140324820
 *   0x1403714ff sub_14039e730
 *   0x140371513 sub_1402d4340
 *   0x140371522 sub_1403c4d50
 *   0x140371532 sub_1402d4220
 *   0x140371546 sub_1402d4340
 *   0x140371559 sub_140324820
 *   0x14037156f sub_140324820
 *   0x140371585 sub_140324820
 *   0x14037159b sub_140324820
 *   0x1403715ce sub_14039c5f0
 *   0x140371602 sub_140324820
 *   0x140371618 sub_140324820
 * structure: 29 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b62970 u"UObject::GetConfigName() called on class with config name 'N..."
 *   0x141b62a18 u".ini"
 *   0x141b62a28 u"Default"
 *   0x1422b1470 u"Example"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b9700 g_1423b9700 read|arg 2
 *   0x1423b9f00 g_1423b9f00 read|arg 2
 *   0x1423bbf00 g_1423bbf00 read|arg 2
 *   0x1423bc700 g_1423bc700 arg
 *   0x1423bcf00 g_1423bcf00 arg
 * interface:
 *   signature: i64@rax sub_1403711f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403711f0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1403711f0_1) == 16, "");

struct s_1403711f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[100];
    uint64_t f0x1f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403711f0_0) == 512, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d4220_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d4220_2; /* likely: accessed elsewhere (types.h) */

struct s_1402d4220_1; /* likely: accessed elsewhere (types.h) */

struct s_1402d4340_0; /* likely: accessed elsewhere (types.h) */

// 0x1403711f0 sub_1403711f0 (1101 bytes)
// likely: the result (heuristic)
struct s_1403711f0_1 *sub_1403711f0(struct s_1403711f0_0 *a1, struct s_1403711f0_1 *a2)
{
    uint64_t v1, v3, v4, v5, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v19, v22, v25;
    struct s_1402d4220_0 *v2;
    struct s_1402d4220_0 *v6;
    struct s_1402d4220_0 *v11;
    int32_t v18, v20, v21, v23, v24, v26;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = a1->f0x1f8_64;
    if (v1 != 21) {
        if (v1 != 22) {
            if (v1 != 649) {
                if (v1 != 841) {
                    if (v1 != 847) {
                        if (v1 != 0) {
                            v2 = (struct s_1402d4220_0 *)sub_14039e730(&local_78);
                            if (*(uint16_u *)&g_1422b1470 == 0) {
                                v3 = 0;
                            } else {
                                v3 = (uint32_t)(wcslen(&g_1422b1470) /* likely */ + 1);
                            }
                            local_c8 = 0;
                            *(uint32_u *)local_c0 = v3;
                            *(uint32_u *)&local_c0[4] = v3;
                            if ((int32_t)v3 < 1) {
                                v4 = 0;
                                v5 = 0;
                            } else {
                                v4 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
                                local_c8 = v4;
                                v5 = v4;
                            }
                            if ((uint32_t)v3 != 0) {
                                memcpy(v4, &g_1422b1470, (int64_t)(int32_t)v3 << 1) /* likely */;
                            }
                            v6 = (struct s_1402d4220_0 *)sub_1402d4220(v2, &local_88, &local_c8);
                            sub_1402d4340(sub_1402d4220(v6, &local_a8, sub_1403c4d50((void *)a1 + 504, &local_98)), &local_d8, u".ini");
                            local_a0 = 0;
                            v7 = local_a8;
                            if (v7 != 0) {
                                sub_140324820(v7) /* likely */;
                                local_a8 = 0;
                            }
                            local_90 = 0;
                            v8 = local_98;
                            if (v8 != 0) {
                                sub_140324820(v8) /* likely */;
                                local_98 = 0;
                            }
                            local_80 = 0;
                            v9 = local_88;
                            if (v9 != 0) {
                                sub_140324820(v9) /* likely */;
                                local_88 = 0;
                            }
                            if (v5 != 0) {
                                sub_140324820(v5) /* likely */;
                            }
                            local_70 = 0;
                            v10 = local_78;
                            if (v10 != 0) {
                                sub_140324820(v10) /* likely */;
                                local_78 = 0;
                            }
                            v11 = (struct s_1402d4220_0 *)sub_1402d4340(sub_14039e730(&local_48), &local_58, u"Default");
                            sub_1402d4340(sub_1402d4220(v11, &local_c8, sub_1403c4d50((void *)a1 + 504, &local_68)), &local_b8, u".ini");
                            *(uint64_u *)local_c0 = 0;
                            v12 = local_c8;
                            if (v12 != 0) {
                                sub_140324820(v12) /* likely */;
                                local_c8 = 0;
                            }
                            local_60 = 0;
                            v13 = local_68;
                            if (v13 != 0) {
                                sub_140324820(v13) /* likely */;
                                local_68 = 0;
                            }
                            local_50 = 0;
                            v14 = local_58;
                            if (v14 != 0) {
                                sub_140324820(v14) /* likely */;
                                local_58 = 0;
                            }
                            local_40 = 0;
                            v15 = local_48;
                            if (v15 != 0) {
                                sub_140324820(v15) /* likely */;
                                local_48 = 0;
                            }
                            shadow_0 = 0;
                            sub_14039c5f0(*(uint32_u *)local_d0 != 0 ? local_d8 : (uint64_t)&g_141a682c0, *(uint32_u *)local_b0 != 0 ? local_b8 : (uint64_t)&g_141a682c0, 0, &shadow_0, 0);
                            a2->f0x0_64 = local_d8;
                            local_d8 = 0;
                            a2->f0x8_32 = *(uint32_u *)local_d0;
                            a2->f0xc_32 = *(uint32_u *)&local_d0[4];
                            *(uint64_u *)local_d0 = 0;
                            *(uint64_u *)local_b0 = 0;
                            v16 = local_b8;
                            if (v16 == 0) {
                                v17 = 0;
                            } else {
                                sub_140324820(v16) /* likely */;
                                local_b8 = 0;
                                v17 = local_d8;
                            }
                            *(uint64_u *)local_d0 = 0;
                            if (v17 != 0) {
                                sub_140324820(v17) /* likely */;
                            }
                        } else {
                            sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"UObject::GetConfigName() called on class with config name 'None'. Class flags = %d", a1->f0x190_32) /* likely */;
                            a2->f0x0_64 = 0;
                            a2->f0x8_64 = 0;
                        }
                    } else {
                        sub_1402d3210(a2, &g_1423bcf00);
                    }
                } else {
                    sub_1402d3210(a2, &g_1423bc700);
                }
            } else {
                if (*(uint16_u *)&g_1423bbf00 == 0) {
                    v18 = 0;
                } else {
                    v18 = (uint32_t)(wcslen(&g_1423bbf00) /* likely */ + 1);
                }
                a2->f0x0_64 = 0;
                a2->f0x8_32 = v18;
                a2->f0xc_32 = v18;
                if (v18 < 1) {
                    v19 = 0;
                } else {
                    v19 = sub_140324c10(0, (uint32_t)(v18 << 1), 8) /* likely */;
                    a2->f0x0_64 = v19;
                }
                v20 = a2->f0x8_32;
                if (v20 != 0) {
                    memcpy(v19, &g_1423bbf00, (int64_t)v20 << 1) /* likely */;
                }
            }
        } else {
            if (*(uint16_u *)&g_1423b9f00 == 0) {
                v21 = 0;
            } else {
                v21 = (uint32_t)(wcslen(&g_1423b9f00) /* likely */ + 1);
            }
            a2->f0x0_64 = 0;
            a2->f0x8_32 = v21;
            a2->f0xc_32 = v21;
            if (v21 < 1) {
                v22 = 0;
            } else {
                v22 = sub_140324c10(0, (uint32_t)(v21 << 1), 8) /* likely */;
                a2->f0x0_64 = v22;
            }
            v23 = a2->f0x8_32;
            if (v23 != 0) {
                memcpy(v22, &g_1423b9f00, (int64_t)v23 << 1) /* likely */;
            }
        }
    } else {
        if (*(uint16_u *)&g_1423b9700 == 0) {
            v24 = 0;
        } else {
            v24 = (uint32_t)(wcslen(&g_1423b9700) /* likely */ + 1);
        }
        a2->f0x0_64 = 0;
        a2->f0x8_32 = v24;
        a2->f0xc_32 = v24;
        if (v24 < 1) {
            v25 = 0;
        } else {
            v25 = sub_140324c10(0, (uint32_t)(v24 << 1), 8) /* likely */;
            a2->f0x0_64 = v25;
        }
        v26 = a2->f0x8_32;
        if (v26 != 0) {
            memcpy(v25, &g_1423b9700, (int64_t)v26 << 1) /* likely */;
        }
    }
    return a2;
}
