/* tls_collect_extensions @ 0x1411c4f10
 * name: tls_collect_extensions (string, likely)
 * source (likely, from 6 reporter calls): ssl\statem\extensions.c:569-664
 * name from strings (likely, unique): "tls_collect_extensions" in ssl\statem\extensions.c:569-626
 * 1214 bytes, 69 blocks, 293 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c4f22 __chkstk
 *   0x1411c4f65 sub_14119feb0
 *   0x1411c4f96 sub_1411e1a00
 *   0x1411c4fa8 sub_1411f1920
 *   0x1411c4fc0 sub_1411f1a40
 *   0x1411c4fd5 sub_1411a0480
 *   0x1411c5105 sub_14119fe30
 *   0x1411c5273 (indirect)
 *   0x1411c5293 sub_1411f1920
 *   0x1411c52ab sub_1411f1a40
 *   0x1411c52bd sub_1411f1920
 *   0x1411c52d5 sub_1411f1a40
 *   0x1411c52ea sub_1411a0480
 *   0x1411c5304 sub_1411e1720
 *   0x1411c5310 sub_1411f1920
 *   0x1411c5328 sub_1411f1a40
 *   0x1411c535c sub_1411c4df0
 *   0x1411c536b (indirect)
 * structure: 31 ifs, 0 switches, 3 loops, 8 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61a90 "ssl\\statem\\extensions.c"
 *   0x141f61aa8 "tls_collect_extensions"
 * globals:
 *   0x141f614c0 g_141f614c0 addr
 *   0x141f614c4 g_141f614c4 addr
 * interface:
 *   signature: i32@rax tls_collect_extensions(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c4f10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411c4f10_34 * */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[2132];
    uint64_t f0x890_64; /* struct s_1411c4f10_32 * */
    uint8_t _pad_0x898[424];
    uint64_t f0xa40_64;
    uint64_t f0xa48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4f10_0) == 2640, "");

struct s_1411c4f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4f10_32) == 488, "");

struct s_1411c4f10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4f10_33) == 12, "");

struct s_1411c4f10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411c4f10_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4f10_34) == 200, "");

struct s_1411c4f10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4f10_35) == 97, "");

struct s_1411c4f10_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4f10_36) == 40, "");

struct s_1411c4f10_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4f10_37) == 12, "");

// 0x1411c4f10 tls_collect_extensions (1214 bytes)
// likely: the result (heuristic)
int32_t tls_collect_extensions(struct s_1411c4f10_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    struct s_1411c4f10_32 *v1;
    uint128_t v2, v32;
    bool v3, v4, v22, v28;
    uint64_t v5, v6, v7, v8, v9, v11, v17, v18, v20, v23, v25, v30, v31, v33, v35, v36, v38, v40, v41;
    void *v10, *v12, *v16, *v19, *v39;
    uint32_t v13, v14, v15, v21, v27, v29, v37;
    struct s_1411c4f10_36 *v24;
    struct s_1411c4f10_33 *v26;
    struct s_1411c4f10_37 *v34;
    uint64_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    __chkstk();
    v1 = (struct s_1411c4f10_32 *)a1->f0x890_64;
    v2 = *(uint128_u *)a2;
    *(uint64_u *)a4 = 0;
    *(uint128_u *)local_58 = v2;
    v3 = (a3 & 0x80) == 0;
    if (!v3) {
        sub_14119feb0(a1->f0x890_64 + 472);
    }
    v4 = (uint64_t)v1 == 0xfffffffffffffe28;
    if (v4) {
        v5 = 0;
    } else {
        v5 = v1->f0x1e0_64;
    }
    v6 = v5 + 26;
    local_68 = v6;
    v7 = sub_1411e1a00(v6 * 40);
    shadow_0 = v7;
    if (v7 == 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\extensions.c", 569, "tls_collect_extensions");
        sub_1411a0480(a1, 80, 0xc0100, 0);
        return 0;
    }
    v8 = *(uint64_u *)&local_58[8];
    if (v8 != 0) {
        v9 = 0;
        for (;;) {
            if (v8 >= 2) {
                v10 = *(ptr_u *)local_58;
                v11 = v8 - 2;
                *(uint64_u *)&local_58[8] = v11;
                v12 = v10 + 2;
                v13 = *(uint8_t *)(v10 + 1);
                v14 = (uint32_t)*(uint8_t *)v10 << 8;
                *(ptr_u *)local_58 = v12;
                v15 = v13 | v14;
                *(uint128_u *)local_58 = *(uint128_u *)local_58;
                if (v11 >= 2) {
                    v16 = v10 + 4;
                    v17 = *(uint64_u *)&local_58[8] - 2;
                    v18 = *(uint8_t *)(v10 + 3) | ((uint64_t)*(uint8_t *)v12 << 8);
                    *(ptr_u *)local_58 = v16;
                    *(uint64_u *)&local_58[8] = v17;
                    if (v17 >= v18) {
                        *(ptr_u *)local_48 = v16;
                        *(ptr_u *)local_58 = v16 + v18;
                        *(uint64_u *)&local_58[8] = v17 - v18;
                        *(uint128_u *)local_58 = *(uint128_u *)local_58;
                        *(uint64_u *)&local_48[8] = v18;
                        v19 = (void *)&g_141f614c0;
                        v20 = 0;
                        for (;;) {
                            if (v15 != *(uint32_u *)v19) goto continue_1411c50c0;
                            v21 = *(uint32_u *)(v19 + 4);
                            if ((a3 & v21) == 0) goto L_b53;
                            if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) == 0) {
                                v22 = ((uint8_t)v21 & 2) == 0;
                            } else {
                                v22 = ((uint8_t)v21 & 1) == 0;
                            }
                            if (!v22) goto L_b53;
                        L_b33:
                            v23 = shadow_0;
                            v24 = (struct s_1411c4f10_36 *)(v23 + v20 * 40);
                            if (v24 == NULL || v24->f0x10_32 != 1) break;
                            goto L_b53;
                        continue_1411c50c0:
                            v20 = v20 + 1;
                            if (v20 >= 26) {
                                if (!v4) {
                                    shadow_1 = 0;
                                    if (v3) {
                                        v25 = (a3 >> 8) & 1 ? (uint32_t)0 : 2;
                                    } else {
                                        v25 = 1;
                                    }
                                    v26 = (struct s_1411c4f10_33 *)sub_14119fe30((void *)v1 + 472, v25, v15, &shadow_1);
                                    if (v26 != NULL) {
                                        v27 = v26->f0x8_32;
                                        if ((a3 & v27) == 0) goto L_b53;
                                        if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) == 0) {
                                            v28 = ((uint8_t)v27 & 2) == 0;
                                        } else {
                                            v28 = ((uint8_t)v27 & 1) == 0;
                                        }
                                        if (!v28) goto L_b53;
                                        v20 = shadow_1 + 26;
                                        goto L_b33;
                                    }
                                }
                                v24 = NULL;
                                v23 = shadow_0;
                                break;
                            }
                            v19 = v19 + 56;
                        }
                        if (v15 == 41 && !v3 && v17 != v18) goto L_b53;
                        v29 = (int64_t)((uint64_t)v24 - v23) / 40;
                        if (v29 <= 25 && (a3 & 0x6080) == 0 && v15 != 44 && v15 != 0xff01 && v15 != 18 && (*(uint8_t *)((void *)a1 + v29 + 2592) & 2) == 0 && (!((a3 >> 8) & 1) || v15 != 0xfde8)) {
                            sub_1411f1920();
                            sub_1411f1a40("ssl\\statem\\extensions.c", 626, "tls_collect_extensions");
                            v30 = 110;
                            v31 = 217;
                            break;
                        }
                        if (v24 != NULL) {
                            v32 = *(uint128_u *)local_48;
                            v24->f0x20_64 = v9;
                            v24->f0x10_32 = 1;
                            *(uint128_u *)v24 = v32;
                            v24->f0x18_32 = v15;
                            v33 = a1->f0xa40_64;
                            if (v33 != 0) {
                                ((fn_t)v33)(a1, a1->f0x38_32 == 0, v15, v24->f0x0_64, v24->f0x8_32, a1->f0xa48_64) /* likely */;
                            }
                            v9 = v9 + 1;
                        }
                        if (v17 == v18) goto L_b58;
                        goto continue_1411c5289;
                    }
                }
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\extensions.c", 581, "tls_collect_extensions");
            v30 = 50;
            v31 = 110;
            break;
        continue_1411c5289:
            v8 = *(uint64_u *)&local_58[8];
        }
        sub_1411a0480(a1, v30, v31, 0);
        sub_1411e1720();
        return 0;
    }
L_b58:
    if (a6 != 0) {
        v34 = (struct s_1411c4f10_37 *)&g_141f614c4;
        v35 = 0;
        do {
            v36 = v34->f0x4_64;
            if (v36 == 0) goto continue_b64;
            v37 = v34->f0x0_32;
            if ((a3 & v37) == 0) goto continue_b64;
            v38 = a3;
            if ((uint32_t)sub_1411c4df0(a1, v37, (uint16_t)a3) != 0) {
                if ((uint32_t)((fn_t)v36)(a1, v38) /* likely */ == 0) {
                    sub_1411e1720();
                    return 0;
                }
            }
        continue_b64:
            v35 = v35 + 1;
            v34 = (void *)v34 + 56;
        } while (v35 < 26);
    }
    *(uint64_u *)shadow_3 = shadow_0;
    v39 = (void *)a5;
    if (v39 != NULL) {
        *(uint64_u *)v39 = local_68;
    }
    return 1;
L_b53:
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\extensions.c", 594, "tls_collect_extensions");
    v40 = 47;
    v41 = 110;
    sub_1411a0480(a1, v40, v41, 0);
    sub_1411e1720();
    return 0;
}
