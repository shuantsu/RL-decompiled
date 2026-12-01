/* sub_14044c880 @ 0x14044c880
 * 999 bytes, 58 blocks, 242 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14044c8d9 sub_1403973a0
 *   0x14044c8f5 sub_1403973a0
 *   0x14044c911 sub_1403973a0
 *   0x14044c94f sub_1403963c0
 *   0x14044c994 (indirect)
 *   0x14044c9ac (indirect)
 *   0x14044c9cd (indirect)
 *   0x14044c9e9 (indirect)
 *   0x14044c9f5 (indirect)
 *   0x14044ca13 (indirect)
 *   0x14044ca23 (indirect)
 *   0x14044ca41 (indirect)
 *   0x14044ca66 (indirect)
 *   0x14044ca87 (indirect)
 *   0x14044caa1 sub_1403973a0
 *   0x14044cb1e _wtoi (import)
 *   0x14044cb5e class_141b92c40::class_141b92c40
 *   0x14044cb78 sub_140324820
 *   0x14044cb99 sub_140324820
 *   0x14044cbae sub_140313030
 *   0x14044cbb8 class_141a681c8::class_141a681c8 (3)
 *   0x14044cbcc sub_1403963c0
 *   0x14044cbde sub_140ba3e40
 *   0x14044cc34 sub_1403963c0
 *   0x14044cc47 __security_check_cookie
 * structure: 25 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b87bd0 u"DEMOREC"
 *   0x141b87be0 u"DEMOPLAY"
 *   0x141b87c20 u"Demo playback currently active: %s"
 *   0x141b87ce0 u"Demo recording currently active: %s"
 *   0x141b87d28 u"DEMOSTOP"
 *   0x141b87d40 u"Demo %s stopped at frame %d"
 *   0x141b87d78 u"DEMOSTOP"
 *   0x141b87d90 u"?closed"
 *   0x141b87da0 u"DEMOREWIND"
 *   0x141b87db8 u"Demo rewind not available"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_14044c880(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044c880_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14044c880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* struct s_14044c880_32 * */
    uint8_t _pad_0x78[460];
    uint32_t f0x244_32;
    uint8_t _pad_0x248[8];
    uint32_t f0x250_32;
    uint8_t _pad_0x254[12];
    uint64_t f0x260_64;
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[20];
    uint64_t f0x280_64; /* struct s_14044c880_33 * */
    uint8_t _pad_0x288[16];
    uint32_t f0x298_32;
    uint8_t _pad_0x29c[112];
    uint32_t f0x30c_32;
    uint64_t f0x310_64; /* pointer */
    uint32_t f0x318_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044c880_0) == 796, "");

struct s_14044c880_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[192];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044c880_32) == 204, "");

struct s_14044c880_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044c880_33) == 84, "");

struct s_14044c880_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044c880_34) == 408, "");

// 0x14044c880 sub_14044c880 (999 bytes)
// likely: the result (heuristic)
int32_t sub_14044c880(struct s_14044c880_0 *a1, uint64_t a2, struct s_1403963c0_0 *a3)
{
    uint64_t v1, v6, v16, v28, v29, v31, v32;
    struct s_14044c880_32 *v2, *v18;
    void *v3, *v4, *v9, *v13, *v14, *v15, *v21;
    struct s_14044c880_33 *v5, *v7, *v8, *v12;
    int32_t v10, v11, v17, v20, v23, v25, v26, v27;
    uint32_t v19, v22, v24, v30;
    uint64_t local_188;
    uint8_t local_178[208];
    uint8_t local_a8[64];
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    local_188 = a2;
    if (a1->f0x244_32 == 0) {
        if ((uint32_t)sub_1403973a0(&local_188, u"DEMOREC", 1) /* likely */ == 0) {
            if ((uint32_t)sub_1403973a0(&local_188, u"DEMOPLAY", 1) /* likely */ == 0) {
                if ((uint32_t)sub_1403973a0(&local_188, u"DEMOSTOP", 1) /* likely */ != 0) {
                    a1->f0x250_32 = 0;
                    if (a1->f0x268_32 == 0) {
                        v1 = (uint64_t)&g_141a682c0;
                    } else {
                        v1 = a1->f0x260_64;
                    }
                    sub_1403963c0(a3, u"Demo %s stopped at frame %d", v1, a1->f0x298_32) /* likely */;
                    v2 = (struct s_14044c880_32 *)a1->f0x70_64;
                    if (v2 != NULL) {
                        VCALL(v2, 85)(v2, 0, 0) /* likely */;
                        *(uint32_u *)(a1->f0x70_64 + 200) = 1;
                        v3 = *(ptr_u *)&g_1424fb810;
                        VCALL(v3, 81)(v3, u"\?closed", 0) /* likely */;
                        v4 = (void *)a1 + 640;
                    } else {
                        v5 = (struct s_14044c880_33 *)a1->f0x280_64;
                        if (v5 != NULL && *(uint64_u *)&g_1424ffc98 != 0) {
                            a1->f0x30c_32 = a1->f0x298_32;
                            v6 = VCALL(v5, 11)(v5) /* likely */;
                            v7 = (struct s_14044c880_33 *)a1->f0x280_64;
                            VCALL(v7, 14)(v7, 8) /* likely */;
                            v8 = (struct s_14044c880_33 *)a1->f0x280_64;
                            if (v8->f0x50_32 == 0) {
                                VCALL(v8, 1)(v8, (void *)a1 + 780, 4) /* likely */;
                            } else {
                                v9 = (void *)a1 + 783;
                                v10 = 3;
                                do {
                                    VCALL(v8, 1)(v8, v9, 1) /* likely */;
                                    v11 = v10 - 1;
                                    v9 = v9 - 1;
                                    v10 = v11;
                                } while (v10 > -1);
                            }
                            v12 = (struct s_14044c880_33 *)a1->f0x280_64;
                            VCALL(v12, 14)(v12, (int64_t)(int32_t)v6) /* likely */;
                        }
                        if ((int32_t)a1->f0x68_32 >= 1) {
                            v13 = *(ptr_u *)a1->f0x60_64;
                            if (v13 != NULL) {
                                VCALL(v13, 93)(v13, u"DEMOSTOP") /* likely */;
                                v14 = *(ptr_u *)a1->f0x60_64;
                                VCALL(v14, 94)(v14) /* likely */;
                            }
                        }
                        *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 400) = 0;
                        v4 = (void *)a1 + 640;
                    }
                    v15 = *(ptr_u *)v4;
                    if (v15 != NULL) {
                        VCALL(v15, 0)(v15, 1) /* likely */;
                    }
                    *(uint64_u *)v4 = 0;
                    return 1;
                }
                if ((uint32_t)sub_1403973a0(&local_188, u"DEMOREWIND", 1) /* likely */ == 0) {
                    v16 = sub_140ba3e40(a1, local_188, a3);
                    return v16;
                }
                v17 = a1->f0x318_32;
                if (v17 == 0) {
                    sub_1403963c0(a3, u"Demo rewind not available") /* likely */;
                    return 1;
                }
                if (a1->f0x280_64 == 0) {
                    sub_1403963c0(a3, u"Demo rewind not available") /* likely */;
                    return 1;
                }
                v18 = (struct s_14044c880_32 *)a1->f0x70_64;
                if (v18 == NULL || v18->f0xc8_32 != 3 || *(uint64_u *)&g_1424ffc98 == 0) {
                    sub_1403963c0(a3, u"Demo rewind not available") /* likely */;
                    return 1;
                }
                if (v17 < 1) {
                    v19 = v17;
                } else {
                    v20 = a1->f0x298_32;
                    v21 = (void *)a1->f0x310_64;
                    v22 = 0;
                    while (*(int32_u *)v21 < v20) {
                        v23 = v22 + 1;
                        if (v23 >= v17) {
                            v19 = v17;
                            goto L_b37;
                        }
                        v21 = v21 + 24;
                        v22 = v23;
                    }
                    v19 = v22;
                }
            L_b37:
                v24 = (uint32_t)_wtoi(local_188) /* likely */;
                v25 = a1->f0x318_32 - 1;
                v26 = v19 - (v24 == 0 ? 1 : v24);
                if (v26 > -1) {
                    v27 = v26 < v25 ? v26 : v25;
                } else {
                    v27 = 0;
                }
                class_141b92c40__ctor((struct class_141b92c40 *)local_178, (void *)a1 - 96, a1->f0x310_64 + (((int64_t)v27 * 3 + 1) << 3));
                local_50 = 0;
                v28 = local_58;
                if (v28 != 0) {
                    sub_140324820(v28) /* likely */;
                    local_58 = 0;
                }
                local_60 = 0;
                v29 = local_68;
                if (v29 != 0) {
                    sub_140324820(v29) /* likely */;
                    local_68 = 0;
                }
                sub_140313030(local_a8);
                class_141a681c8__ctor_3((struct class_141a681c8 *)local_178);
                return 1;
            }
        }
        v30 = a1->f0x268_32;
        if (a1->f0x70_64 == 0) {
            if (v30 == 0) {
                v31 = (uint64_t)&g_141a682c0;
            } else {
                v31 = a1->f0x260_64;
            }
            v32 = (uint64_t)u"Demo recording currently active: %s";
        } else if (v30 == 0) {
            v32 = (uint64_t)u"Demo playback currently active: %s";
            v31 = (uint64_t)&g_141a682c0;
        } else {
            v32 = (uint64_t)u"Demo playback currently active: %s";
            v31 = a1->f0x260_64;
        }
        sub_1403963c0(a3, v32, v31) /* likely */;
        return 1;
    }
    return 0;
}
