/* sub_141730fb0 @ 0x141730fb0
 * 817 bytes, 56 blocks, 225 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141730ffc TlsGetValue (import)
 *   0x141731014 sub_141730200
 *   0x14173103d sub_141730b60
 *   0x1417310e8 sub_141730bd0
 *   0x141731121 sub_141730780
 *   0x14173123f sub_1417313a0
 *   0x14173125b (indirect)
 *   0x141731266 sub_141731550
 *   0x14173127f sub_141730800
 *   0x141731292 sub_141731680
 *   0x14173129d sub_14172f810
 *   0x1417312cd sub_141730a50
 * structure: 28 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423ab638 g_1423ab638 read 8
 * interface:
 *   signature: i64@rax sub_141730fb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14172f970_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141730fb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[127676];
    uint32_t f0x1f2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141730fb0_0) == 127680, "");

struct s_141730fb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[836];
    uint8_t f0x344_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141730fb0_32) == 837, "");

struct s_141730fb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[20];
    uint16_t f0x74_16;
    uint16_t f0x76_16;
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141730fb0_33) == 121, "");

struct s_141730fb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141730fb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141730fb0_34) == 80, "");

struct s_141730fb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[20];
    uint16_t f0x74_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141730fb0_35) == 118, "");

struct s_141730fb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64; /* struct s_141730fb0_37 * */
    uint64_t f0x50_64; /* struct s_141730fb0_37 * */
    uint64_t f0x58_64; /* struct s_141730fb0_37 * */
    uint8_t _pad_0x60[20];
    uint16_t f0x74_16;
    uint16_t f0x76_16;
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141730fb0_36) == 121, "");

struct s_141730fb0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141730fb0_37 * */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_141730fb0_36 * */
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141730fb0_37) == 80, "");

struct s_141730fb0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141730fb0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141730fb0_38) == 80, "");

struct s_14172f810_0; /* likely: accessed elsewhere (types.h) */

// 0x141730fb0 sub_141730fb0 (817 bytes)
// likely: the result (heuristic)
uint64_t sub_141730fb0(struct s_141730fb0_0 *a1, uint64_t a2)
{
    struct s_141730fb0_32 *v1;
    void *v2, *v3, *v8, *v17;
    struct s_141730fb0_33 *v4;
    uint64_t v5, v7, v11, v16, v18;
    struct s_141730fb0_35 *v6;
    struct s_141730fb0_36 *v9;
    struct s_141730fb0_37 *v10, *v14;
    uint32_t v12, v13, v15;
    struct s_14172f810_0 *v19;

    if (a1 == NULL) {
        return 0;
    }
    for (;;) {
        a2 = a2 == 0 ? 8 : a2;
        v1 = (struct s_141730fb0_32 *)TlsGetValue(a1->f0x1f2bc_32) /* likely */;
        if (v1 == NULL) {
            v1 = (struct s_141730fb0_32 *)sub_141730200((void *)a1 + 0x1f2bc, a1, (void *)a1 + 16);
        }
        if (a2 > 8128) {
            v2 = (void *)sub_141730a50(a1, v1, a2, 64);
        } else {
            if (v1 == NULL) {
                return 0;
            }
            v1->f0x344_8 = 0;
            v3 = (void *)v1 + ((uint64_t)(uint32_t)sub_141730b60((uint32_t)a2) + 1) * 24;
            if (v3 == NULL) {
                return 0;
            }
            v4 = *(ptr_u *)v3;
            if (v4 != NULL) {
                for (;;) {
                    v2 = (void *)v4->f0x58_64;
                    if (v2 == NULL) {
                        v2 = (void *)v4->f0x50_64;
                        if (v2 == NULL) {
                            v4->f0x78_8 = 1;
                            goto L_b16;
                        }
                        v4->f0x50_64 = v4->f0x50_64 - v4->f0x76_16;
                        v5 = v4->f0x50_64;
                        v4->f0x50_64 = v5 < (uint64_t)v4 + 128 ? 0 : v5;
                    } else {
                        v4->f0x58_64 = *(uint64_u *)v2;
                    }
                    v4->f0x74_16 = v4->f0x74_16 + 1;
                    if (v2 != NULL) {
                        return (uint64_t)v2;
                    }
                L_b16:
                    v4 = *(ptr_u *)(*(uint64_u *)v3 + 72);
                    if (v4 == NULL) break;
                    *(ptr_u *)v3 = v4;
                }
            }
            v6 = (struct s_141730fb0_35 *)sub_141730bd0(v3);
            if (v6 != NULL) {
                if (v6->f0x58_64 == 0) continue;
                v2 = (void *)v6->f0x58_64;
                v7 = *(uint64_u *)v2;
                v6->f0x74_16 = v6->f0x74_16 + 1;
                v6->f0x58_64 = v7;
                return (uint64_t)v2;
            }
            v8 = (void *)a1 + 0x1f098;
            v9 = (struct s_141730fb0_36 *)sub_141730780(v8, v1, (uint32_t)a2);
            while (v9 != NULL) {
                v9->f0x40_64 = *(uint64_u *)v3;
                v10 = *(ptr_u *)v3;
                if (v10 == NULL) {
                    *(ptr_u *)v3 = v9;
                } else {
                    v9->f0x48_64 = v10->f0x48_64;
                    *(ptr_u *)(*(uint64_u *)v3 + 72) = v9;
                    v10 = (struct s_141730fb0_37 *)v9->f0x48_64;
                    if (v10 != NULL) {
                        v10->f0x40_64 = (uint64_t)v9;
                    }
                }
                *(ptr_u *)v3 = v9;
                v2 = (void *)v9->f0x58_64;
                if (v2 == NULL) {
                    v2 = (void *)v9->f0x50_64;
                    if (v2 == NULL) {
                        v9->f0x78_8 = 1;
                        goto L_b34;
                    }
                    v9->f0x50_64 = v9->f0x50_64 - v9->f0x76_16;
                    v10 = (void *)v9 + 128;
                    v11 = v9->f0x50_64;
                    v9->f0x50_64 = v11 < (uint64_t)v10 ? 0 : v11;
                } else {
                    v10 = *(ptr_u *)v2;
                    v9->f0x58_64 = (uint64_t)v10;
                }
                v9->f0x74_16 = v9->f0x74_16 + 1;
                if (v2 != NULL) {
                    return (uint64_t)v2;
                }
            L_b34:
                if ((uint32_t)a2 > 64) {
                    if ((uint32_t)a2 > 1024) {
                        if ((uint32_t)a2 > 4032) {
                            if ((uint32_t)a2 > 8128) {
                                v12 = 0xffffffff;
                            } else {
                                v12 = (uint32_t)((uint32_t)a2 > 5376) + 27;
                            }
                        } else if ((uint32_t)a2 > 2688) {
                            v12 = 26;
                        } else {
                            v12 = (uint32_t)((uint32_t)a2 > 1792) + 24;
                        }
                    } else {
                        v13 = a2 - 1;
                        v14 = (struct s_141730fb0_37 *)(v13 == 0 ? (uint64_t)v10 : (uint64_t)(31 - clz32(v13)));
                        v12 = (v13 >> ((uint8_t)((uint64_t)v14 - 2) & 0x1f)) + ((uint64_t)(uint32_t)((uint64_t)v14 - 5) << 2);
                    }
                } else {
                    v15 = (uint32_t)(a2 - 1) >> 3;
                    v12 = v15 == 0 ? v15 : v15 | 1;
                }
                v16 = v12;
                v17 = v8 + (v16 << 4);
                v9 = (struct s_141730fb0_36 *)sub_1417313a0(v17);
                if (v9 == NULL) continue;
                v18 = *(uint64_u *)&g_1423ab638;
                if (v18 != 0) {
                    ((fn_t)v18)(v17) /* likely */;
                }
                sub_141731550(v9, v1, v16);
            }
            v19 = (struct s_14172f810_0 *)sub_141730800(a1, a2);
            if (v19 != NULL) {
                sub_141731680(v3, v19);
                *(ptr_u *)v3 = v19;
                v2 = (void *)sub_14172f810(v19);
                if (v2 != NULL) {
                    return (uint64_t)v2;
                }
                continue;
            }
            v2 = NULL;
        }
        return (uint64_t)v2;
    }
}
