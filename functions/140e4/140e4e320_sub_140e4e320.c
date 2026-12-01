/* sub_140e4e320 @ 0x140e4e320
 * 1745 bytes, 82 blocks, 452 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f7180, unwind sub_1419f71a0, unwind sub_1419f71e0, unwind sub_1419f71f0
 * calls:
 *   0x140e4e34c sub_140393c60
 *   0x140e4e36e sub_1403adea0
 *   0x140e4e3b6 sub_140324c10
 *   0x140e4e3dd memcpy (import)
 *   0x140e4e3e9 atexit
 *   0x140e4e42a sub_140324c10
 *   0x140e4e451 memcpy (import)
 *   0x140e4e45d atexit
 *   0x140e4e46e sub_140334510
 *   0x140e4e486 sub_140334510
 *   0x140e4e4b8 sub_1403dff30
 *   0x140e4e4c5 sub_140e639b0
 *   0x140e4e4d0 sub_1403078b0
 *   0x140e4e76b sub_14037ce70
 *   0x140e4e7a1 sub_140398300
 *   0x140e4e7d6 sub_1402d7bd0
 *   0x140e4e7f5 sub_140324c10
 *   0x140e4e817 memcpy (import)
 *   0x140e4e82e sub_140324820
 *   0x140e4e844 sub_1402d86e0
 *   0x140e4e871 sub_1402ea0c0
 *   0x140e4e88d sub_1403e40c0
 *   0x140e4e8bd sub_140398300
 *   0x140e4e8dc wcslen (import)
 *   0x140e4e914 sub_140324c10
 *   0x140e4e931 memcpy (import)
 *   0x140e4e941 sub_140e36040
 *   0x140e4e966 sub_140396550
 *   0x140e4e97f sub_140324820
 *   0x140e4e991 sub_140324820
 *   0x140e4e9a8 sub_140324820
 *   0x140e4e9b9 sub_140324820
 *   0x140e4e9d0 sub_140324820
 * structure: 42 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e50658 u"PsyPing"
 *   0x141e50668 u"PsyPong"
 *   0x141e50678 u"%s: %s\r\n"
 *   0x141e50690 u"\n%s EpochTime=%llu %s\n\n%s\n%s\n"
 *   0x141e506cc u"%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423db628 g_1423db628 read 8
 *   0x1424f1f18 g_1424f1f18 read 8
 *   0x1425154f8 g_1425154f8 write|arg 8
 *   0x142515500 g_142515500 read|write 4
 *   0x142515504 g_142515504 write 4
 *   0x142515508 g_142515508 read|write 4
 *   0x142515510 g_142515510 write|arg 8
 *   0x142515518 g_142515518 read|write 4
 *   0x14251551c g_14251551c write 4
 * interface:
 *   signature: void sub_140e4e320(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e4e320_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140e4e320_33 * */
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4e320_2) == 116, "");

struct s_140e4e320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10192];
    uint64_t f0x27d0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4e320_32) == 10200, "");

struct s_140e4e320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4e320_33) == 156, "");

struct s_1403078b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403078b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140e4e320_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4e320_34) == 56, "");

struct s_140e4e320_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4e320_35) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140e4e320 sub_140e4e320 (1745 bytes)
// likely: that there is no result (heuristic)
void sub_140e4e320(uint64_t a1, uint64_t a2, struct s_140e4e320_2 *a3)
{
    uint32_t v1, v2, v16, v18, v20, v22, v23, v24, v25, v33, v34, v38, v40, v42, v44, v45, v46, v48, v54,
        v57, v63, v64;
    uint64_t v3, v5, v8, v11, v13, v14, v17, v35, v36, v39, v56, v61, v62, v68, v69, v71, v72, v74, v75,
        v76, v78, v79, v80, v81;
    int32_t v4, v6, v12, v15, v19, v21, v26, v30, v31, v37, v41, v43, v49, v59, v65, v66, v67;
    struct s_1403078b0_0 *v7;
    struct s_140e4e320_33 *v9;
    void *v10, *v58, *v60, *v73;
    uint128_t v27, v28, v29, v50, v51, v52, v53;
    uint8_t v32;
    bool v47;
    int64_t v55;
    struct s_140e4e320_34 *v70;
    struct s_140e4e320_35 *v77;
    uint64_t local_158;
    uint8_t local_150[8];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint8_t local_e8[48];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint64_t local_88;
    uint8_t local_80[8];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    shadow_0 = a1;
    if (*(uint32_u *)sub_140393c60() != 0) {
        if ((uint32_t)sub_1403adea0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + 0x27d0), 0x100000000000) != 0) {
            return;
        }
    }
    v1 = *(uint32_u *)&g_142515508;
    if (((uint8_t)v1 & 1) != 0) {
        v2 = v1;
    } else {
        *(uint32_u *)&g_142515508 = v1 | 1;
        *(uint64_u *)&g_1425154f8 = 0;
        *(uint32_u *)&g_142515500 = 8;
        *(uint32_u *)&g_142515504 = 8;
        v3 = sub_140324c10(0, 16, 8) /* likely */;
        *(uint64_u *)&g_1425154f8 = v3;
        v4 = *(uint32_u *)&g_142515500;
        if (v4 != 0) {
            memcpy(v3, u"PsyPing", (int64_t)v4 << 1) /* likely */;
        }
        atexit(sub_141a498f0);
        v2 = *(uint32_u *)&g_142515508;
    }
    if (((uint8_t)v2 & 2) == 0) {
        *(uint32_u *)&g_142515508 = v2 | 2;
        *(uint64_u *)&g_142515510 = 0;
        *(uint32_u *)&g_142515518 = 8;
        *(uint32_u *)&g_14251551c = 8;
        v5 = sub_140324c10(0, 16, 8) /* likely */;
        *(uint64_u *)&g_142515510 = v5;
        v6 = *(uint32_u *)&g_142515518;
        if (v6 != 0) {
            memcpy(v5, u"PsyPong", (int64_t)v6 << 1) /* likely */;
        }
        atexit(sub_141a49920);
    }
    if ((uint32_t)sub_140334510(a3->f0x60_64, &g_1425154f8) != 0) {
        return;
    }
    if ((uint32_t)sub_140334510(a3->f0x60_64, &g_142515510) != 0) {
        return;
    }
    *(uint64_u *)local_148 = a3->f0x68_64;
    *(uint32_u *)&local_148[8] = a3->f0x70_32;
    *(uint128_u *)local_148 = *(uint128_u *)local_148;
    sub_1403dff30(&local_f8, local_148);
    v7 = *(ptr_u *)&g_1423db628;
    v8 = sub_1403078b0(v7, sub_140e639b0());
    local_108 = 0;
    *(uint64_u *)local_100 = 0;
    v9 = (struct s_140e4e320_33 *)a3->f0x60_64;
    v10 = (void *)v9 + 112;
    shadow_3 = (uint64_t)v10;
    *(uint32_u *)local_148 = 0;
    *(uint32_u *)&local_148[4] = 1;
    v11 = (uint64_t)v9 + 128;
    *(uint64_u *)&local_148[8] = v11;
    *(uint32_u *)local_138 = 0xffffffff;
    *(uint64_u *)&local_138[4] = 0;
    v12 = v9->f0x98_32;
    if (v12 != 0) {
        v13 = v9->f0x90_64;
        v14 = (v13 == 0 ? v11 : 0) | v13;
        v15 = (v12 - 1) / 32;
        v16 = *(uint32_u *)v14;
        if (v16 != 0) {
            v17 = v16;
            v18 = 0;
        } else {
            v19 = 0;
            v20 = 0;
            do {
                v21 = v19 + 1;
                *(uint32_u *)local_148 = v21;
                v22 = v20 + 32;
                *(uint32_u *)&local_138[8] = v22;
                if (v21 > v15) {
                    *(uint32_u *)&local_138[4] = v12;
                    goto L_140e4e5b6;
                }
                v23 = *(uint32_u *)(v14 + ((int64_t)v19 << 2) + 4);
                *(uint32_u *)local_138 = 0xffffffff;
                v19 = v21;
                v20 = v22;
            } while (v23 == 0);
            v17 = v23;
            v18 = v22;
        }
        v24 = ~(uint32_t)(v17 - 1) & (uint32_t)v17;
        *(uint32_u *)&local_148[4] = v24;
        if (v24 != 0) {
            v25 = 31 - (uint32_t)(v24 == 0 ? (uint64_t)v24 : (uint64_t)(31 - clz32(v24)));
        } else {
            v25 = 32;
        }
        v26 = v18 - v25 + 31;
        *(uint32_u *)&local_138[4] = v26;
        if (v26 > v12) {
            *(uint32_u *)&local_138[4] = v12;
        }
    }
L_140e4e5b6:
    *(ptr_u *)local_e8 = v10;
    *(uint128_u *)&local_e8[8] = *(uint128_u *)local_148;
    v27 = *(uint128_u *)local_138;
    *(uint128_u *)&local_e8[24] = v27;
    v28 = *(uint128_u *)local_e8;
    v29 = *(uint128_u *)&local_e8[16];
    *(ptr_u *)&local_e8[40] = v10;
    *(uint128_u *)local_b8 = v28;
    *(uint128_u *)local_a8 = v29;
    local_98 = insert128(*(uint128_u *)&local_e8[32], (uint64_t)v_shuffle64x2(v27, v27, 1, 3), 0, 64);
    local_88 = (uint64_t)v10;
    *(uint64_u *)local_80 = 0;
    v30 = v9->f0x98_32;
    v31 = v30 >> 5;
    *(uint32_u *)local_148 = v31;
    v32 = (uint32_t)v30 & 0x1f;
    *(uint32_u *)&local_148[4] = shl32(1, v32);
    *(uint64_u *)&local_148[8] = v11;
    v33 = shl32(0xffffffff, v32);
    *(uint32_u *)local_138 = v33;
    *(uint32_u *)&local_138[4] = v30;
    v34 = (uint32_t)v30 & 0xffffffe0;
    *(uint32_u *)&local_138[8] = v34;
    if (v30 != v12) {
        v35 = v9->f0x90_64;
        v36 = (v35 == 0 ? v11 : 0) | v35;
        v37 = (v12 - 1) / 32;
        v38 = v33 & *(uint32_u *)(v36 + ((int64_t)v31 << 2));
        if (v38 != 0) {
            v39 = v38;
            v40 = v34;
        } else {
            v41 = v31;
            v42 = v34;
            do {
                v43 = v41 + 1;
                *(uint32_u *)local_148 = v43;
                v44 = v42 + 32;
                *(uint32_u *)&local_138[8] = v44;
                if (v43 > v37) {
                    *(uint32_u *)&local_138[4] = v12;
                    goto L_b31;
                }
                v45 = *(uint32_u *)(v36 + ((int64_t)v41 << 2) + 4);
                *(uint32_u *)local_138 = 0xffffffff;
                v41 = v43;
                v42 = v44;
            } while (v45 == 0);
            v39 = v45;
            v40 = v44;
        }
        v46 = ~(uint32_t)(v39 - 1) & (uint32_t)v39;
        *(uint32_u *)&local_148[4] = v46;
        v47 = v46 == 0;
        if (v47) {
            v48 = 32;
        } else {
            v48 = 31 - (uint32_t)(v47 ? (uint64_t)v46 : (uint64_t)(31 - clz32(v46)));
        }
        v49 = v40 - v48 + 31;
        *(uint32_u *)&local_138[4] = v49;
        if (v49 > v12) {
            *(uint32_u *)&local_138[4] = v12;
        }
    L_b31:
        v10 = (void *)shadow_3;
    }
    *(ptr_u *)local_e8 = v10;
    *(uint128_u *)&local_e8[8] = *(uint128_u *)local_148;
    v50 = *(uint128_u *)local_138;
    *(uint128_u *)&local_e8[24] = v50;
    v51 = *(uint128_u *)local_e8;
    v52 = *(uint128_u *)&local_e8[16];
    *(ptr_u *)&local_128[8] = v10;
    local_78 = v51;
    local_68 = v52;
    v53 = insert128(*(uint128_u *)local_128, (uint64_t)v_shuffle64x2(v50, v50, 1, 3), 0, 64);
    *(uint128_u *)local_128 = v53;
    local_58 = v53;
    local_48 = (uint64_t)v10;
    local_40 = 0;
    v54 = *(uint32_u *)&local_e8[28];
    v55 = 0;
    v56 = 0;
    v57 = 0;
    for (;;) {
        v58 = *(ptr_u *)local_b8;
        v59 = *(uint32_u *)&local_a8[12];
        if ((uint32_t)v59 == v54 && *(uint64_u *)local_a8 == *(uint64_u *)&local_e8[16] && v58 == v10) break;
        v60 = (void *)(*(uint64_u *)v58 + (int64_t)v59 * 40);
        if (v8 != 0) {
            if ((uint32_t)sub_14037ce70(v8 + 176, v60) != 0) goto continue_b55;
        }
        if (*(uint32_u *)(v60 + 24) == 0) {
            v61 = (uint64_t)&g_141a682c0;
        } else {
            v61 = *(uint64_u *)(v60 + 16);
        }
        if (*(uint32_u *)(v60 + 8) == 0) {
            v62 = (uint64_t)&g_141a682c0;
        } else {
            v62 = *(uint64_u *)v60;
        }
        sub_140398300(&local_158, u"%s: %s\r\n", v62, v61) /* likely */;
        v63 = *(uint32_u *)local_150;
        if (v63 != 0) {
            if ((uint32_t)v55 == 0) {
                v64 = v63;
                v65 = v55;
            } else {
                v64 = v63 - 1;
                v65 = v55 - 1;
            }
            v66 = (uint32_t)v55 + v64;
            *(uint32_u *)local_100 = v66;
            if (v66 <= (int32_t)v57) {
                v67 = v63;
            } else {
                v68 = sub_1402d7bd0((uint32_t)v66, v57, 2);
                *(uint32_u *)&local_100[4] = v68;
                if (v56 != 0 || (int32_t)v68 >= 1) {
                    v56 = sub_140324c10(v56, (uint32_t)(v68 << 1), 8) /* likely */;
                    local_108 = v56;
                }
                v67 = *(uint32_u *)local_150;
                v57 = v68;
            }
            memcpy(v56 + ((int64_t)v65 << 1), local_158, (int64_t)v67 << 1) /* likely */;
            v55 = (uint32_t)v66;
        }
        *(uint64_u *)local_150 = 0;
        v69 = local_158;
        if (v69 != 0) {
            sub_140324820(v69) /* likely */;
            local_158 = 0;
        }
    continue_b55:
        *(uint32_u *)&local_a8[8] = *(uint32_u *)&local_a8[8] & ~*(uint32_u *)&local_b8[12];
        sub_1402d86e0(&local_b8[8]);
        v10 = (void *)shadow_3;
    }
    if (*(uint32_u *)local_80 != 0 && *(uint32_u *)&local_80[4] != 0) {
        v70 = (struct s_140e4e320_34 *)local_88;
        sub_1402ea0c0(v70, v70->f0x8_32 - v70->f0x34_32, 1);
    }
    v71 = *(uint32_u *)local_f0 != 0 ? local_f8 : (uint64_t)&g_141a682c0;
    v72 = sub_1403e40c0();
    sub_140398300(&local_118, u"\n%s EpochTime=%llu %s\n\n%s\n%s\n", shadow_0, v72, shadow_1, (uint32_t)v55 != 0 ? v56 : (uint64_t)&g_141a682c0, v71) /* likely */;
    if (*(uint32_u *)local_110 == 0) {
        v73 = (void *)&g_141a682c0;
        v74 = 0;
    } else {
        v73 = (void *)local_118;
        if (v73 == NULL) {
            v74 = 0;
        } else if (*(uint16_u *)v73 == 0) {
            v74 = 0;
        } else {
            v74 = (uint32_t)(wcslen(v73) /* likely */ + 1);
        }
    }
    local_158 = 0;
    *(uint32_u *)local_150 = v74;
    *(uint32_u *)&local_150[4] = v74;
    if ((int32_t)v74 < 1) {
        v75 = 0;
        v76 = 0;
    } else {
        v75 = sub_140324c10(0, (uint32_t)(v74 << 1), 8) /* likely */;
        local_158 = v75;
        v76 = v75;
    }
    if ((uint32_t)v74 != 0) {
        memcpy(v75, v73, (int64_t)(int32_t)v74 << 1) /* likely */;
    }
    v77 = (struct s_140e4e320_35 *)sub_140e36040(local_148, &local_158);
    if (v77->f0x8_32 == 0) {
        v78 = (uint64_t)&g_141a682c0;
    } else {
        v78 = v77->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 1274, u"%s", v78) /* likely */;
    *(uint64_u *)&local_148[8] = 0;
    v79 = *(uint64_u *)local_148;
    if (v79 != 0) {
        sub_140324820(v79) /* likely */;
        *(uint64_u *)local_148 = 0;
    }
    if (v76 != 0) {
        sub_140324820(v76) /* likely */;
    }
    *(uint64_u *)local_110 = 0;
    v80 = local_118;
    if (v80 != 0) {
        sub_140324820(v80) /* likely */;
        local_118 = 0;
    }
    if (v56 != 0) {
        sub_140324820(v56) /* likely */;
    }
    *(uint64_u *)local_f0 = 0;
    v81 = local_f8;
    if (v81 == 0) {
        return;
    }
    sub_140324820(v81) /* likely */;
    return;
}
