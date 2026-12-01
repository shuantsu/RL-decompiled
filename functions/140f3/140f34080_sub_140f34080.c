/* sub_140f34080 @ 0x140f34080
 * 1089 bytes, 64 blocks, 279 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x140f340eb sub_140324c10
 *   0x140f340fc sub_1402e6280
 *   0x140f3419c sub_140324c10
 *   0x140f341bd memcpy (import)
 *   0x140f341cb sub_1403ad960
 *   0x140f341ef sub_1403963c0
 *   0x140f34202 sub_140324820
 *   0x140f3428c sub_140324c10
 *   0x140f342ad memcpy (import)
 *   0x140f342bb sub_1403ad960
 *   0x140f342df sub_1403963c0
 *   0x140f342f2 sub_140324820
 *   0x140f34387 memset (import)
 *   0x140f3440c sub_140324c10
 *   0x140f3442d memcpy (import)
 *   0x140f3443b sub_1403ad960
 *   0x140f3445f sub_1403963c0
 *   0x140f34472 sub_140324820
 * structure: 33 ifs, 0 switches, 6 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * diagnostics:
 *   warning[likely-withdrawn] at 0x140f34080: likely: the text leaves out a computation its likely facts hide: and at 0x140f34373 from ashr at 0x140f34372 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x140f34387
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141e7f4c0 u"Invalid LicenseGroup (MAX) set on: %s"
 *   0x141e7f510 u"Invalid LicenseGroup (MAX) set on: %s"
 *   0x141e7f560 u"Invalid LicenseGroup (MAX) set on: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x14251788c g_14251788c read|write 4
 *   0x142517890 g_142517890 read|write 4
 * interface:
 *   signature: void sub_140f34080(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f34080_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[88];
            uint64_t f0x58_64; /* struct s_1403ad810_0 * */
            uint8_t _pad_0x60[48];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[4];
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[4];
            uint64_t f0xa0_64;
            uint32_t f0xa8_32;
            uint32_t f0xac_32;
            uint8_t f0xb0_8;
            uint8_t _pad_0xb1[7];
            uint64_t f0xb8_64; /* pointer */
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[4];
            uint64_t f0xc8_64; /* pointer */
            uint32_t f0xd0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f34080_0) == 212, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f34080 sub_140f34080 (1089 bytes)
// likely: that there is no result (heuristic)
void sub_140f34080(struct s_140f34080_0 *a1)
{
    uint32_t v1, v10, v20, v25, v29, v41;
    uint64_t v2, v3, v4, v5, v8, v11, v13, v15, v18, v21, v23, v27, v34, v35, v36, v39, v42, v44;
    int32_t v6, v12, v14, v16, v22, v24, v26, v28, v30, v31, v32, v33, v37, v43, v45;
    uint8_t v7, v17, v38;
    struct s_1403ad810_0 *v9, *v19, *v40;
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = *(uint32_u *)&g_142517890;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_142517890 = v1 | 1;
        *(uint32_u *)&g_14251788c = 7;
    }
    a1->f0xa8_32 = 0;
    if (a1->f0xac_32 != 0) {
        a1->f0xac_32 = 0;
        v2 = a1->f0xa0_64;
        if (v2 != 0) {
            a1->f0xa0_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    sub_1402e6280((void *)a1 + 160, *(uint32_u *)&g_14251788c);
    if ((a1->f0xb0_8 & 1) == 0) {
        v3 = a1->f0x90_64;
        v4 = (int32_t)a1->f0x98_32 + v3;
        while (v3 < v4) {
            if (*(uint8_t *)v3 == 0) {
                if ((uint32_t)v3 - a1->f0x90_32 != -1) goto L_b37;
                break;
            }
            v3 = v3 + 1;
        }
        *(uint8_t *)a1->f0xa0_64 = 1;
        if ((int32_t)a1->f0x98_32 >= 1) {
            v5 = 0;
            v6 = 0;
            do {
                v7 = *(uint8_t *)(v5 + a1->f0x90_64);
                if (v7 != 50) {
                    v8 = ((uint64_t)v7 >> 3) + a1->f0xa0_64;
                    *(uint8_t *)v8 = *(uint8_t *)v8 | ((uint32_t)1 << ((uint32_t)v7 & 7));
                } else {
                    v9 = (struct s_1403ad810_0 *)a1->f0x58_64;
                    if (v9 != NULL) {
                        sub_1403ad960(v9, &local_28, 0);
                        v10 = *(uint32_u *)local_20;
                    } else {
                        local_28 = 0;
                        *(uint32_u *)local_20 = 5;
                        *(uint32_u *)&local_20[4] = 5;
                        v11 = sub_140324c10(v9, 10, 8) /* likely */;
                        local_28 = v11;
                        v12 = *(uint32_u *)local_20;
                        if (v12 == 0) {
                            v10 = v12;
                        } else {
                            memcpy(v11, u"None", (int64_t)v12 << 1) /* likely */;
                            v10 = *(uint32_u *)local_20;
                        }
                    }
                    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Invalid LicenseGroup (MAX) set on: %s", v10 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
                    *(uint64_u *)local_20 = 0;
                    v13 = local_28;
                    if (v13 != 0) {
                        sub_140324820(v13) /* likely */;
                        local_28 = 0;
                    }
                }
                v14 = v6 + 1;
                v5 = v5 + 1;
                v6 = v14;
            } while (v6 < (int32_t)a1->f0x98_32);
        }
        if ((int32_t)a1->f0xc0_32 < 1) goto L_b49;
        v15 = 0;
        v16 = 0;
        do {
            v17 = *(uint8_t *)(v15 + a1->f0xb8_64);
            if (v17 != 50) {
                v18 = ((uint64_t)v17 >> 3) + a1->f0xa0_64;
                *(uint8_t *)v18 = *(uint8_t *)v18 | ((uint32_t)1 << ((uint32_t)v17 & 7));
            } else {
                v19 = (struct s_1403ad810_0 *)a1->f0x58_64;
                if (v19 != NULL) {
                    sub_1403ad960(v19, &local_28, 0);
                    v20 = *(uint32_u *)local_20;
                } else {
                    local_28 = 0;
                    *(uint32_u *)local_20 = 5;
                    *(uint32_u *)&local_20[4] = 5;
                    v21 = sub_140324c10(v19, 10, 8) /* likely */;
                    local_28 = v21;
                    v22 = *(uint32_u *)local_20;
                    if (v22 == 0) {
                        v20 = v22;
                    } else {
                        memcpy(v21, u"None", (int64_t)v22 << 1) /* likely */;
                        v20 = *(uint32_u *)local_20;
                    }
                }
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Invalid LicenseGroup (MAX) set on: %s", v20 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_20 = 0;
                v23 = local_28;
                if (v23 != 0) {
                    sub_140324820(v23) /* likely */;
                    local_28 = 0;
                }
            }
            v24 = v16 + 1;
            v15 = v15 + 1;
            v16 = v24;
        } while (v16 < (int32_t)a1->f0xc0_32);
        goto L_b49;
    }
L_b37:
    v25 = *(uint32_u *)&g_14251788c;
    if ((int32_t)v25 >= 1) {
        if (v25 < 16) {
            v26 = 0;
        } else {
            v27 = a1->f0xa0_64;
            if (v27 > (uint64_t)&a1->f0xa0_64 || (int32_t)(v25 - 1) + v27 < (uint64_t)&a1->f0xa0_64) {
                v28 = v25 & 0x8000000f;
                if (v28 > -1) {
                    v29 = v28;
                } else {
                    v29 = ((uint32_t)(v28 - 1) | 0xfffffff0) + 1;
                }
                v30 = v25 - v29;
                v31 = 0;
                do {
                    v32 = v31 + 16;
                    v31 = v32;
                } while (v31 < v30);
                v33 = v30 + 15;
                memset(v27, ((uint64_t)((uint32_t)(v33 >> 31) & 0xf) & 0xffffffffffffff00) | 255, (int64_t)(v33 / 16) << 4, v27);
                v26 = v32;
            } else {
                v26 = 0;
            }
        }
        if (v26 < (int32_t)v25) {
            v34 = v26;
            v35 = v25 - v26;
            do {
                *(uint8_t *)(v34 + a1->f0xa0_64) = 255;
                v34 = v34 + 1;
                v35 = v35 - 1;
            } while (v35 != 0);
        }
    }
L_b49:
    if ((int32_t)a1->f0xd0_32 < 1) {
        return;
    }
    v36 = 0;
    v37 = 0;
    do {
        v38 = *(uint8_t *)(v36 + a1->f0xc8_64);
        if (v38 != 50) {
            v39 = ((uint64_t)v38 >> 3) + a1->f0xa0_64;
            *(uint8_t *)v39 = *(uint8_t *)v39 & ~((uint32_t)1 << ((uint32_t)v38 & 7));
        } else {
            v40 = (struct s_1403ad810_0 *)a1->f0x58_64;
            if (v40 != NULL) {
                sub_1403ad960(v40, &local_28, 0);
                v41 = *(uint32_u *)local_20;
            } else {
                local_28 = 0;
                *(uint32_u *)local_20 = 5;
                *(uint32_u *)&local_20[4] = 5;
                v42 = sub_140324c10(v40, 10, 8) /* likely */;
                local_28 = v42;
                v43 = *(uint32_u *)local_20;
                if (v43 == 0) {
                    v41 = v43;
                } else {
                    memcpy(v42, u"None", (int64_t)v43 << 1) /* likely */;
                    v41 = *(uint32_u *)local_20;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Invalid LicenseGroup (MAX) set on: %s", v41 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_20 = 0;
            v44 = local_28;
            if (v44 != 0) {
                sub_140324820(v44) /* likely */;
                local_28 = 0;
            }
        }
        v45 = v37 + 1;
        v36 = v36 + 1;
        v37 = v45;
    } while (v37 < (int32_t)a1->f0xd0_32);
    return;
}
