/* sub_1416e5a20 @ 0x1416e5a20
 * 2204 bytes, 98 blocks, 459 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e5a54 sub_1416d9ff0
 *   0x1416e5a63 sub_1416da010
 *   0x1416e5a9c sub_1416e5190
 *   0x1416e5ab6 sub_1416e75f0
 *   0x1416e5ad1 (indirect)
 *   0x1416e5af3 (indirect)
 *   0x1416e5b15 (indirect)
 *   0x1416e5b3b sub_1416e62c0
 *   0x1416e5b70 sub_1416e7550
 *   0x1416e5b9f sub_1416e6af0
 *   0x1416e5bb1 sub_1416e80e0
 *   0x1416e5bcd sub_1416e6ea0
 *   0x1416e5be6 sub_1416e6aa0
 *   0x1416e5c08 sub_1416e6aa0
 *   0x1416e5c2a sub_1416e6aa0
 *   0x1416e5c4c sub_1416e6aa0
 *   0x1416e5c72 sub_1416ec160
 *   0x1416e5cd5 (indirect)
 *   0x1416e5ee3 sub_1416e2580
 *   0x1416e5efa sub_1416e2580
 *   0x1416e5f15 sub_1416e7a50
 *   0x1416e5f5a sub_1416e3a00
 *   0x1416e5f80 sub_1416e5130
 *   0x1416e5fab sub_1416e9160
 *   0x1416e5fb3 sub_1416e18f0
 *   0x1416e5fc4 sub_1416e21a0
 *   0x1416e5fdc sub_1416e9160
 *   0x1416e5fe4 sub_1416e20c0
 *   0x1416e6036 sub_1416e1cf0
 *   0x1416e605d sub_1416e1a50
 *   0x1416e6068 sub_1416e2200
 *   0x1416e607f sub_1416e4660
 *   0x1416e608f sub_1416e7de0
 *   0x1416e609b (indirect)
 *   0x1416e60a4 (indirect)
 *   0x1416e6107 sub_1416e9160
 *   0x1416e6120 sub_1416e9160
 *   0x1416e612f sub_1416e9160
 *   0x1416e6137 sub_1416e5630
 *   0x1416e6165 sub_1416e2200
 *   0x1416e6172 sub_1416e21a0
 *   0x1416e617f sub_1416e1b60
 *   0x1416e6196 sub_1416e4660
 *   0x1416e61a5 sub_1416e1740
 *   0x1416e61cc sub_1416e9160
 *   0x1416e61fb sub_1416e9160
 *   0x1416e6214 sub_1416e4830
 *   0x1416e621c sub_1416e8190
 *   0x1416e6250 sub_1416e7b90
 *   0x1416e625e sub_1416e8240
 *   0x1416e6273 sub_1416e8240
 *   0x1416e6288 sub_1416e8240
 *   0x1416e62a1 sub_1416e8240
 *   0x1416e62b2 sub_1416e9160
 * structure: 58 ifs, 0 switches, 0 loops, 7 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205ffd8 "proxy"
 *   0x14205ffe0 "host"
 *   0x142060e08 "Found connection %ld, with %zu requests on it\n"
 *   0x142060e38 "We can reuse, but we want a new connection anyway\n"
 *   0x142060e70 "Re-using existing connection! (#%ld) with %s %s\n"
 *   0x142060ea8 "No more connections allowed to host %s: %zu\n"
 *   0x142060ed8 "No connections available in cache\n"
 *   0x142060f00 "No connections available.\n"
 *   0x142060f20 "NTLM picked AND auth done set, clear picked!\n"
 *   0x142060f50 "NTLM-proxy picked AND auth done set, clear picked!\n"
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i32@rax sub_1416e5a20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e5a20_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[208];
            uint64_t f0xd0_64; /* struct s_1416d9ff0_0 * */
            uint8_t _pad_0xd8[1528];
            uint64_t f0x6d0_64;
            uint8_t _pad_0x6d8[128];
            uint64_t f0x758_64;
            uint8_t _pad_0x760[648];
            uint64_t f0x9e8_64; /* pointer */
            uint8_t _pad_0x9f0[32];
            uint64_t f0xa10_64;
            uint64_t f0xa18_64;
            uint64_t f0xa20_64;
            uint64_t f0xa28_64;
            uint64_t f0xa30_64;
            uint64_t f0xa38_64;
            uint64_t f0xa40_64;
            uint64_t f0xa48_64;
            uint8_t _pad_0xa50[16];
            uint64_t f0xa60_64;
            uint64_t f0xa68_64;
            uint8_t _pad_0xa70[16];
            uint64_t f0xa80_64;
            uint64_t f0xa88_64;
            uint64_t f0xa90_64;
            uint64_t f0xa98_64;
            uint64_t f0xaa0_64;
            uint8_t _pad_0xaa8[16];
            uint64_t f0xab8_64;
            uint64_t f0xac0_64;
            uint64_t f0xac8_64;
            uint64_t f0xad0_64;
            uint64_t f0xad8_64;
            uint64_t f0xae0_64;
            uint64_t f0xae8_64;
            uint64_t f0xaf0_64;
            uint8_t _pad_0xaf8[16];
            uint64_t f0xb08_64;
            uint64_t f0xb10_64;
            uint8_t _pad_0xb18[16];
            uint64_t f0xb28_64;
            uint64_t f0xb30_64;
            uint64_t f0xb38_64;
            uint64_t f0xb40_64;
            uint64_t f0xb48_64;
            uint8_t _pad_0xb50[120];
            uint64_t f0xbc8_64;
            uint64_t f0xbd0_64;
            uint64_t f0xbd8_64;
            uint64_t f0xbe0_64;
            uint8_t _pad_0xbe8[72];
            uint64_t f0xc30_64;
            uint64_t f0xc38_64;
            uint64_t f0xc40_64;
            uint64_t f0xc48_64;
            uint64_t f0xc50_64;
            uint64_t f0xc58_64;
            uint8_t _pad_0xc60[56];
            uint64_t f0xc98_64;
            uint64_t f0xca0_64;
            uint64_t f0xca8_64;
            uint64_t f0xcb0_64;
            uint64_t f0xcb8_64;
            uint64_t f0xcc0_64;
            uint64_t f0xcc8_64;
            uint64_t f0xcd0_64;
            uint64_t f0xcd8_64;
            uint64_t f0xce0_64;
            uint64_t f0xce8_64;
            uint64_t f0xcf0_64;
            uint8_t _pad_0xcf8[8];
            uint64_t f0xd00_64;
            uint64_t f0xd08_64;
            uint64_t f0xd10_64;
            uint64_t f0xd18_64;
            uint8_t _pad_0xd20[112];
            uint64_t f0xd90_64;
            uint64_t f0xd98_64;
            uint8_t _pad_0xda0[16];
            uint64_t f0xdb0_64;
            uint8_t _pad_0xdb8[236];
            uint8_t f0xea4_8;
            uint8_t _pad_0xea5[3];
            uint8_t f0xea8_8;
            uint8_t _pad_0xea9[7];
            uint8_t f0xeb0_8;
            uint8_t f0xeb1_8;
            uint8_t f0xeb2_8;
            uint8_t _pad_0xeb3[6];
            uint8_t f0xeb9_8;
            uint8_t _pad_0xeba[6];
            uint64_t f0xec0_64;
            uint8_t _pad_0xec8[432];
            uint64_t f0x1078_64; /* struct s_1416e1740_0 * */
            uint8_t _pad_0x1080[268];
            uint8_t f0x118c_8;
            uint8_t _pad_0x118d[7];
            uint8_t f0x1194_8;
            uint8_t _pad_0x1195[7];
            uint8_t f0x119c_8;
            uint8_t _pad_0x119d[7];
            uint8_t f0x11a4_8;
            uint8_t _pad_0x11a5[880];
            uint8_t f0x1515_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4492];
            uint32_t f0x118c_32;
            uint8_t _pad1_0x1190[12];
            uint32_t f0x119c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e5a20_0) == 5398, "");

struct s_1416d9ff0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416e5a20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[108];
    uint64_t f0xd0_64; /* pointer */
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[32];
    uint64_t f0x100_64; /* pointer */
    uint8_t _pad_0x108[24];
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint8_t _pad_0x130[40];
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint8_t _pad_0x168[24];
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[132];
    uint64_t f0x210_64;
    uint64_t f0x218_64;
    uint8_t _pad_0x220[96];
    uint64_t f0x280_64; /* pointer */
    uint64_t f0x288_64; /* pointer */
    uint64_t f0x290_64; /* pointer */
    uint64_t f0x298_64; /* pointer */
    uint8_t _pad_0x2a0[160];
    uint64_t f0x340_64;
    uint8_t _pad_0x348[167];
    uint8_t f0x3ef_8;
    uint8_t f0x3f0_8;
    uint8_t f0x3f1_8;
    uint8_t f0x3f2_8;
    uint8_t f0x3f3_8;
    uint8_t _pad_0x3f4[7];
    uint8_t f0x3fb_8;
    uint8_t _pad_0x3fc[9];
    uint8_t f0x405_8;
    uint8_t f0x406_8;
    uint8_t f0x407_8;
    uint8_t _pad_0x408[40];
    uint64_t f0x430_64; /* pointer */
    uint64_t f0x438_64; /* struct s_1416e5a20_33 * */
    uint8_t _pad_0x440[248];
    uint64_t f0x538_64;
    uint64_t f0x540_64;
    uint64_t f0x548_64;
    uint8_t _pad_0x550[872];
    uint64_t f0x8b8_64;
    uint8_t f0x8c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e5a20_32) == 2241, "");

struct s_1416e5a20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e5a20_33) == 129, "");

struct s_1416e1740_0; /* likely: accessed elsewhere (types.h) */

struct s_1416e5a20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e5a20_34) == 16, "");

struct s_1416e4660_1; /* likely: accessed elsewhere (types.h) */

// 0x1416e5a20 sub_1416e5a20 (2204 bytes)
// likely: the result (heuristic)
int32_t sub_1416e5a20(struct s_1416e5a20_0 *a1, void *a2, void *a3)
{
    struct s_1416d9ff0_0 *v1;
    uint64_t v2, v3, v6, v7, v8, v9, v10, v11, v22, v25, v26;
    struct s_1416e5a20_32 *v4, *v24;
    uint32_t v5, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23, v30, v31, v32;
    void *v21;
    struct s_1416e5a20_34 *v27;
    struct s_1416e4660_1 *v28;
    struct s_1416e4660_1 *v29;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_1416d9ff0_0 *)a1->f0xd0_64;
    shadow_2 = 0;
    *(uint8_t *)shadow_0 = 0;
    shadow_1 = 0;
    v2 = sub_1416d9ff0(v1);
    v3 = sub_1416da010(a1->f0xd0_64);
    *(uint8_t *)a3 = 0;
    *(uint64_u *)a2 = 0;
    if (a1->f0xec0_64 == 0) {
        return 3;
    }
    v4 = (struct s_1416e5a20_32 *)sub_1416e5190(a1);
    if (v4 == NULL) {
        return 27;
    }
    *(ptr_u *)a2 = v4;
    v5 = (uint32_t)sub_1416e75f0(a1, v4);
    if (v5 != 0) {
        return v5;
    }
    v6 = a1->f0xd90_64;
    if (v6 != 0) {
        v7 = ((fn_t)*(uint64_u *)&g_1423a8768)(v6, v5) /* likely */;
        v4->f0x210_64 = v7;
        if (v7 == 0) {
            return 27;
        }
    }
    v8 = a1->f0xdb0_64;
    if (v8 != 0) {
        v9 = ((fn_t)*(uint64_u *)&g_1423a8768)(v8) /* likely */;
        v4->f0x218_64 = v9;
        if (v9 == 0) {
            return 27;
        }
    }
    v10 = a1->f0xd98_64;
    if (v10 != 0) {
        v11 = ((fn_t)*(uint64_u *)&g_1423a8768)(v10) /* likely */;
        v4->f0x8b8_64 = v11;
        if (v11 == 0) {
            return 27;
        }
        v4->f0x8c0_8 = a1->f0xeb9_8;
    }
    v12 = (uint32_t)sub_1416e62c0(v4);
    if (v12 != 0) {
        return v12;
    }
    if ((*(uint8_t *)(v4->f0x438_64 + 128) & 1) != 0 && v4->f0x3f2_8 != 0) {
        v4->f0x3fb_8 = 1;
    }
    v13 = (uint32_t)sub_1416e7550(a1, v4);
    if (v13 != 0) {
        return v13;
    }
    v14 = (uint32_t)sub_1416e6af0(a1, v4, (void *)v4 + 504, (void *)v4 + 512, (void *)v4 + 520);
    if (v14 != 0) {
        return v14;
    }
    v15 = (uint32_t)sub_1416e80e0(v4);
    if (v15 != 0) {
        return v15;
    }
    v16 = (uint32_t)sub_1416e6ea0(a1, v4, a1->f0x9e8_64);
    if (v16 != 0) {
        return v16;
    }
    v17 = (uint32_t)sub_1416e6aa0(v4, (void *)v4 + 192);
    if (v17 != 0) {
        return v17;
    }
    if (v4->f0x3ef_8 != 0) {
        v18 = (uint32_t)sub_1416e6aa0(v4, (void *)v4 + 240);
        if (v18 != 0) {
            return v18;
        }
    }
    if (v4->f0x3f2_8 != 0) {
        v19 = (uint32_t)sub_1416e6aa0(v4, (void *)v4 + 328);
        if (v19 != 0) {
            return v19;
        }
    }
    if (v4->f0x3f3_8 != 0) {
        v20 = (uint32_t)sub_1416e6aa0(v4, (void *)v4 + 272);
        if (v20 != 0) {
            return v20;
        }
    }
    if (v4->f0x3ef_8 != 0) {
        if ((uint32_t)sub_1416ec160(v4->f0x100_64, v4->f0xd0_64) != 0) {
            v4->f0x3ef_8 = 0;
        }
    }
    if (v4->f0x3f0_8 != 0 && v4->f0x188_32 == v4->f0x184_32) {
        v4->f0x3f0_8 = 0;
    }
    if ((v4->f0x3ef_8 != 0 || v4->f0x3f0_8 != 0) && v4->f0x3f2_8 != 0) {
        v4->f0x3fb_8 = 1;
    }
    v21 = (void *)v4->f0x430_64;
    v22 = *(uint64_u *)(v21 + 8);
    if (v22 != 0) {
        v23 = (uint32_t)((fn_t)v22)(v4) /* likely */;
        if (v23 != 0) {
            return v23;
        }
        v21 = (void *)v4->f0x430_64;
    }
    if ((int32_t)v4->f0x180_32 <= -1) {
        v4->f0x180_32 = *(uint32_u *)(v21 + 120);
    }
    v4->f0x280_64 = (uint64_t)sub_1416e93e0;
    v4->f0x290_64 = (uint64_t)sub_1416e94c0;
    v4->f0x288_64 = (uint64_t)sub_1416e93e0;
    v4->f0x298_64 = (uint64_t)sub_1416e94c0;
    v4->f0x405_8 = a1->f0xeb0_8;
    a1->f0xa10_64 = a1->f0xc98_64;
    a1->f0xab8_64 = a1->f0xca0_64;
    a1->f0xa18_64 = a1->f0xca8_64;
    a1->f0xac0_64 = a1->f0xcb0_64;
    a1->f0xa28_64 = a1->f0xcf0_64;
    a1->f0xad0_64 = a1->f0xcf0_64;
    a1->f0xa30_64 = a1->f0xce8_64;
    a1->f0xad8_64 = a1->f0xce8_64;
    a1->f0xa38_64 = a1->f0xcc8_64;
    a1->f0xae0_64 = a1->f0xcd0_64;
    a1->f0xa40_64 = a1->f0xcd8_64;
    a1->f0xae8_64 = a1->f0xce0_64;
    a1->f0xa48_64 = a1->f0xcb8_64;
    a1->f0xaf0_64 = a1->f0xcc0_64;
    a1->f0xa60_64 = a1->f0xd00_64;
    a1->f0xb08_64 = a1->f0xd08_64;
    a1->f0xa68_64 = a1->f0xd10_64;
    a1->f0xb10_64 = a1->f0xd18_64;
    a1->f0xa80_64 = a1->f0xbc8_64;
    a1->f0xb28_64 = a1->f0xbd0_64;
    a1->f0xa88_64 = a1->f0xbd8_64;
    a1->f0xb30_64 = a1->f0xbe0_64;
    a1->f0xa90_64 = a1->f0xc30_64;
    a1->f0xb38_64 = a1->f0xc38_64;
    a1->f0xa98_64 = a1->f0xc50_64;
    a1->f0xb40_64 = a1->f0xc58_64;
    a1->f0xaa0_64 = a1->f0xc40_64;
    a1->f0xb48_64 = a1->f0xc48_64;
    a1->f0xa20_64 = a1->f0xbc8_64;
    a1->f0xac8_64 = a1->f0xbd0_64;
    if ((uint8_t)sub_1416e2580((void *)a1 + 2568, (void *)v4 + 840) == 0) {
        return 27;
    }
    if ((uint8_t)sub_1416e2580((void *)a1 + 2736, (void *)v4 + 920) == 0) {
        return 27;
    }
    sub_1416e7a50(a1);
    if ((a1->f0xea4_8 == 0 || a1->f0x1515_8 != 0) && a1->f0xea8_8 == 0) {
        if ((uint8_t)sub_1416e3a00(a1, v4, &shadow_2, shadow_0, &shadow_1) != 0) {
            v24 = (struct s_1416e5a20_32 *)shadow_2;
            if (*(uint8_t *)shadow_0 == 0) {
                if ((uint32_t)sub_1416e5130(a1, v24) != 0) {
                    v25 = v24->f0x538_64;
                    if (v25 != 0) {
                        sub_1416e9160(a1, "Found connection %ld, with %zu requests on it\n", v24->f0x60_32, v25) /* likely */;
                        if (sub_1416e18f0(v24) < v2) {
                            if (sub_1416e21a0(a1) < v3) {
                                sub_1416e9160(a1, "We can reuse, but we want a new connection anyway\n") /* likely */;
                                sub_1416e20c0(v24);
                                goto L_b54;
                            }
                        }
                    }
                }
            }
            sub_1416e7de0(v4, v24);
            ((fn_t)*(uint64_u *)&g_1423a8758)(v4->f0x340_64) /* likely */;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v4) /* likely */;
            *(ptr_u *)a2 = v24;
            if (v24->f0x120_64 == 0) {
                if (v24->f0x158_64 == 0) {
                    v26 = v24->f0xd8_64;
                } else {
                    v26 = v24->f0x160_64;
                }
            } else {
                v26 = v24->f0x128_64;
            }
            sub_1416e9160(a1, "Re-using existing connection! (#%ld) with %s %s\n", v24->f0x60_32, v24->f0x3f1_8 != 0 ? (uint64_t)"proxy" : (uint64_t)"host", v26) /* likely */;
            goto L_b87;
        }
    }
L_b54:
    if ((*(uint32_u *)(v4->f0x430_64 + 128) & 0x100) != 0) {
        if (a1->f0xeb2_8 != 0) {
            v4->f0x407_8 = 1;
        }
        if (a1->f0xeb1_8 != 0) {
            v4->f0x406_8 = 1;
        }
    }
    if (shadow_1 == 0) {
        v27 = (struct s_1416e5a20_34 *)sub_1416e1cf0(v4, a1->f0x1078_64, shadow_0);
        if (v2 == 0 || v27 == NULL || v27->f0x8_64 < v2) {
            sub_1416e2200(a1);
        } else {
            v28 = (struct s_1416e4660_1 *)sub_1416e1a50(a1, v27);
            sub_1416e2200(a1);
            if (v28 == NULL) {
                sub_1416e9160(a1, "No more connections allowed to host %s: %zu\n", *(uint64_u *)shadow_0, v2) /* likely */;
                goto L_b72;
            }
            sub_1416e4660(a1, v28, 0);
        }
        if (v3 != 0) {
            if (sub_1416e21a0(a1) >= v3) {
                v29 = (struct s_1416e4660_1 *)sub_1416e1b60(a1);
                if (v29 == NULL) {
                    sub_1416e9160(a1, "No connections available in cache\n") /* likely */;
                    goto L_b72;
                }
                sub_1416e4660(a1, v29, 0);
            }
        }
        v30 = (uint32_t)sub_1416e1740(a1->f0x1078_64, v4);
        if (v30 != 0) {
            return v30;
        }
        if ((a1->f0x118c_8 & 0x28) != 0) {
            if (a1->f0x1194_8 != 0) {
                sub_1416e9160(a1, "NTLM picked AND auth done set, clear picked!\n") /* likely */;
                a1->f0x118c_32 = 0;
                a1->f0x1194_8 = 0;
            }
        }
        if ((a1->f0x119c_8 & 0x28) == 0) {
            v24 = v4;
            goto L_b87;
        }
        if (a1->f0x11a4_8 == 0) {
            v24 = v4;
            goto L_b87;
        }
        sub_1416e9160(a1, "NTLM-proxy picked AND auth done set, clear picked!\n") /* likely */;
        a1->f0x119c_32 = 0;
        a1->f0x11a4_8 = 0;
        v24 = v4;
        goto L_b87;
    }
L_b72:
    sub_1416e9160(a1, "No connections available.\n") /* likely */;
    sub_1416e5630(v4);
    *(uint64_u *)a2 = 0;
    return 89;
L_b87:
    sub_1416e4830(a1, v24);
    v31 = (uint32_t)sub_1416e8190(a1);
    if (v31 != 0) {
        return v31;
    }
    v24->f0x540_64 = a1->f0x6d0_64;
    v24->f0x548_64 = a1->f0x758_64;
    v32 = (uint32_t)sub_1416e7b90(a1, v24, a3);
    sub_1416e8240((void *)v24 + 192);
    if (v24->f0x3f2_8 != 0) {
        sub_1416e8240((void *)v24 + 328);
    }
    if (v24->f0x3f3_8 != 0) {
        sub_1416e8240((void *)v24 + 272);
    }
    if (v24->f0x3ef_8 == 0) {
        return v32;
    }
    sub_1416e8240((void *)v24 + 240);
    return v32;
}
