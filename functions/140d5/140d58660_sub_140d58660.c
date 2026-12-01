/* sub_140d58660 @ 0x140d58660
 * 1678 bytes, 97 blocks, 444 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d586c2 (indirect)
 *   0x140d586f0 (indirect)
 *   0x140d58725 (indirect)
 *   0x140d58750 (indirect)
 *   0x140d587cb sub_14038f5c0
 *   0x140d58814 sub_1402d7bd0
 *   0x140d5883f sub_140324c10
 *   0x140d588bc sub_1402d7bd0
 *   0x140d588dc sub_140324c10
 *   0x140d58932 sub_14030ad50
 *   0x140d58963 sub_140d6f690
 *   0x140d5897f memset (import)
 *   0x140d58993 memset (import)
 *   0x140d589dc lstrlenW (import)
 *   0x140d589f9 sub_14038f5c0
 *   0x140d58b0e sub_140324e50
 *   0x140d58b2d sub_14038f780
 *   0x140d58b75 EOS_Ecom_Checkout (import)
 *   0x140d58b81 sub_14030ad50
 *   0x140d58c08 memmove (import)
 *   0x140d58c42 sub_140324820
 *   0x140d58c52 sub_1417096b8
 *   0x140d58c98 sub_140324820
 *   0x140d58cbe sub_140324820
 *   0x140d58cce __security_check_cookie
 * structure: 48 ifs, 0 switches, 7 loops, 6 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f2060 g_1424f2060 read|write 8
 *   0x1424f2068 g_1424f2068 read|write 4
 *   0x1424f206c g_1424f206c read|write 4
 * interface:
 *   signature: void sub_140d58660(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d58660_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d58660_1) == 48, "");

struct s_140d58660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint64_t f0x3e8_64;
    uint8_t _pad_0x3f0[152];
    uint64_t f0x488_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d58660_0) == 1168, "");

struct s_140d58660_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d58660_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d58660_32) == 12, "");

struct s_140d58660_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d58660_33) == 20, "");

struct s_140d58660_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d58660_36 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d58660_34) == 16, "");

struct s_140d58660_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140d58660_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d58660_35) == 16, "");

struct s_140d58660_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d58660_36) == 20, "");

struct s_140d58660_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d58660_37) == 16, "");

// 0x140d58660 sub_140d58660 (1678 bytes)
// likely: that there is no result (heuristic)
void sub_140d58660(struct s_140d58660_0 *a1, struct s_140d58660_1 *a2)
{
    void *v1, *v3, *v5, *v7, *v8, *v11, *v17, *v22, *v36, *v46, *v50;
    uint64_t v2, v4, v6, v14, v15, v23, v24, v28, v29, v32, v34, v35, v37, v38, v42, v45, v47, v58, v60,
        v61, v62, v63, v64;
    struct s_140d58660_32 *v9;
    struct s_140d58660_33 *v10;
    struct s_140d58660_34 *v12;
    uint32_t v13, v39, v40, v53;
    struct s_140d58660_36 *v16;
    struct s_140d58660_35 *v18;
    int32_t v19, v20, v21, v25, v26, v27, v30, v31, v33, v41, v49, v51, v54, v55, v56, v57, v59;
    uint16_t v43;
    uint8_t v44;
    struct s_140d58660_37 *v48;
    int64_t v52;
    uint8_t local_c18;
    uint64_t local_c10;
    uint64_t local_c08;
    uint8_t local_c00[8];
    uint64_t local_bf8;
    uint64_t local_bf0;
    uint32_t local_be8;
    uint64_t local_be0;
    uint64_t local_bd8;
    uint64_t local_bd0;
    uint32_t local_bc8;
    uint64_t local_bc0;
    uint64_t local_bb8;
    uint64_t local_bb0;
    uint64_t local_ba8;
    uint64_t local_ba0;
    uint32_t local_b98;
    uint32_t local_b94;
    uint64_t local_b90;
    uint64_t local_b88;
    uint8_t local_b78[64];
    uint8_t local_b38[64];
    uint64_t local_af8;
    uint8_t local_ae8[160];
    uint8_t local_a48[2560];

    local_c10 = (uint64_t)a1;
    local_c18 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_c18) /* likely */;
    local_c08 = 0;
    *(uint64_u *)local_c00 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_c08) /* likely */;
    local_bd8 = 0;
    local_bd0 = 0;
    local_bc8 = 0;
    local_bc0 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_bd8) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_be8 = 0;
    local_be0 = 0;
    local_bf8 = local_bd8;
    local_bf0 = local_bd0;
    v9 = (struct s_140d58660_32 *)local_bc0;
    if (v9 != NULL) {
        v10 = (struct s_140d58660_33 *)v9->f0x0_64;
        v11 = (void *)v10 + (int64_t)(int32_t)v9->f0x8_32 * 24;
        v12 = NULL;
        while (v10 != v11) {
            v13 = v10->f0x10_32;
            v14 = v10->f0x8_64;
            v15 = v10->f0x0_64;
            if (v15 == 0 || v14 == 0) goto continue_b28;
            if (v12 != NULL) {
                v16 = (struct s_140d58660_36 *)v12->f0x0_64;
                v17 = (void *)v16 + (int64_t)(int32_t)v12->f0x8_32 * 24;
                while (v16 != v17) {
                    if (v16->f0x0_64 == v15 && v16->f0x8_64 == v14) goto L_b27;
                    v16 = (void *)v16 + 24;
                }
            } else {
                v18 = (struct s_140d58660_35 *)sub_14038f5c0(16) /* likely */;
                local_bb8 = (uint64_t)v18;
                if (v18 != NULL) {
                    *(uint128_u *)v18 = 0;
                    v18->f0x0_64 = 0;
                    v18->f0x8_64 = (uint64_t)v12;
                }
                local_be0 = (uint64_t)v18;
                local_be8 = local_be8 + 1;
                v19 = *(uint32_u *)&g_1424f2068;
                v20 = v19 + 1;
                *(uint32_u *)&g_1424f2068 = v20;
                v21 = *(uint32_u *)&g_1424f206c;
                if (v20 <= v21) {
                    v22 = *(ptr_u *)&g_1424f2060;
                } else {
                    v23 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v21, 8);
                    *(uint32_u *)&g_1424f206c = v23;
                    v22 = *(ptr_u *)&g_1424f2060;
                    if (v22 != NULL || (int32_t)v23 >= 1) {
                        v24 = sub_140324c10(v22, (uint32_t)(v23 << 3), 8) /* likely */;
                        *(uint64_u *)&g_1424f2060 = v24;
                        *(uint64_u *)(v24 + ((int64_t)v19 << 3)) = local_be0;
                        v12 = (struct s_140d58660_34 *)local_be0;
                        goto L_b22;
                    }
                }
                *(uint64_u *)(v22 + ((int64_t)v19 << 3)) = local_be0;
                v12 = (struct s_140d58660_34 *)local_be0;
            }
        L_b22:
            v25 = v12->f0x8_32;
            v26 = v25 + 1;
            v12->f0x8_32 = v26;
            v27 = v12->f0xc_32;
            if (v26 > v27) {
                v28 = sub_1402d7bd0((uint32_t)v26, (uint32_t)v27, 24);
                v12->f0xc_32 = v28;
                v29 = v12->f0x0_64;
                if (v29 != 0 || (int32_t)v28 >= 1) {
                    v12->f0x0_64 = sub_140324c10(v29, (uint32_t)(v28 * 3) << 3, 8) /* likely */;
                }
            }
            v16 = (struct s_140d58660_36 *)(v12->f0x0_64 + (int64_t)v25 * 24);
            v16->f0x0_64 = v15;
            v16->f0x8_64 = v14;
        L_b27:
            v16->f0x10_32 = v13 != 0;
            v12 = (struct s_140d58660_34 *)local_be0;
        continue_b28:
            v10 = (void *)v10 + 24;
        }
        a1 = (struct s_140d58660_0 *)local_c10;
    }
    local_bb8 = (uint64_t)&local_bf8;
    v30 = *(uint32_u *)local_c00;
    if (v30 != 0) {
        v31 = v30 < 11 ? v30 : 10;
        local_bb0 = 2;
        local_b94 = 0;
        local_b88 = 0;
        local_ba8 = sub_140d6f690(a1->f0x3e8_64, local_c18);
        local_ba0 = 0;
        local_b98 = v31;
        memset(local_ae8, 0, 160) /* likely */;
        memset(local_a48, 0, 2560) /* likely */;
        if (v31 >= 1) {
            v32 = 0;
            v33 = 0;
            v34 = v31;
            do {
                v35 = v32 + local_c08;
                if (*(uint32_u *)(v35 + 8) == 0) {
                    v36 = (void *)&g_141a682c0;
                } else {
                    v36 = *(ptr_u *)v35;
                    if (v36 == NULL) {
                        local_af8 = (uint64_t)v36;
                        v37 = 0;
                        goto L_b65;
                    }
                }
                v38 = lstrlenW(v36) /* likely */;
                v39 = (v38 << 2) + 4;
                if (v39 < 129) {
                    v37 = (uint64_t)local_b78;
                } else {
                    v37 = sub_14038f5c0(v39) /* likely */;
                }
                v40 = v38;
                v41 = v39;
                v42 = v37;
                while (v40 != 0) {
                    v43 = *(uint16_u *)v36;
                    if (v43 == 0) break;
                    if (v41 == 0) goto continue_b63;
                    if ((uint32_t)((uint64_t)v43 - 0xfffe) >= 2) {
                        if (v43 > 0xdbff) {
                            if (v43 == 0xdc00 || v43 == 0xdf80 || v43 == 0xdfff) goto L_140d58ada;
                        } else {
                            if (v43 == 0xdbff || v43 == 0xd800 || v43 == 0xdb7f || v43 == 0xdb80) goto L_140d58ada;
                            if (v43 < 128) {
                                v44 = v43;
                                goto L_b62;
                            }
                            if (v43 <= 2047) {
                                if (v41 > 1) {
                                    *(uint8_t *)v42 = (uint8_t)(v43 >> 6) | 0xc0;
                                    *(uint8_t *)(v42 + 1) = ((uint8_t)v43 & 0x3f) | 0x80;
                                    v41 = v41 - 2;
                                    v42 = v42 + 2;
                                    goto continue_b63;
                                }
                                v41 = 0;
                                goto continue_b63;
                            }
                        }
                        if (v41 > 2) {
                            *(uint8_t *)v42 = (uint8_t)((uint32_t)v43 >> 12) | 0xe0;
                            *(uint8_t *)(v42 + 1) = ((uint8_t)(v43 >> 6) & 0x3f) | 0x80;
                            *(uint8_t *)(v42 + 2) = ((uint8_t)v43 & 0x3f) | 0x80;
                            v41 = v41 - 3;
                            v42 = v42 + 3;
                            goto continue_b63;
                        }
                        v41 = 0;
                        goto continue_b63;
                    }
                L_140d58ada:
                    v44 = 63;
                L_b62:
                    *(uint8_t *)v42 = v44;
                    v41 = v41 - 1;
                    v42 = v42 + 1;
                continue_b63:
                    v40 = v40 - 1;
                    v36 = v36 + 2;
                }
                *(uint8_t *)v42 = 0;
                local_af8 = v37;
            L_b65:
                v45 = (uint64_t)local_a48 + v33;
                sub_140324e50(v45, v37, 256) /* likely */;
                v46 = (void *)local_af8;
                if (v46 == NULL) goto continue_b68;
                *(uint8_t *)v46 = 0;
                if (local_af8 != (uint64_t)local_b78) {
                    sub_14038f780();
                }
            continue_b68:
                v47 = (uint64_t)local_b38 + v32;
                *(uint32_u *)(v47 + 80) = 1;
                *(uint64_u *)(v47 + 88) = v45;
                v32 = v32 + 16;
                v33 = v33 + 256;
                v34 = v34 - 1;
            } while (v34 != 0);
        }
        local_b90 = (uint64_t)local_ae8;
        EOS_Ecom_Checkout(a1->f0x488_64, &local_bb0, a1, AK__TempAlloc__DumpTempAllocsToFile) /* likely */;
        sub_14030ad50(&local_bf8);
    } else {
        sub_14030ad50(&local_bf8);
    }
    v48 = (struct s_140d58660_37 *)local_bc0;
    if (v48 != NULL) {
        v49 = *(uint32_u *)&g_1424f2068;
        if (v49 >= 1) {
            v50 = *(ptr_u *)&g_1424f2060;
            v51 = 0;
            v52 = 0;
            v53 = *(uint64_u *)v50 != (uint64_t)v48;
            v54 = 0;
            v55 = v49;
            do {
                v56 = v51 + 1;
                v52 = v52 + 1;
                if (v52 < v49) {
                    while (v53 == (*(uint64_u *)(v50 + (v52 << 3)) != (uint64_t)v48)) {
                        v56 = v56 + 1;
                        v52 = v52 + 1;
                        if (v52 >= v49) break;
                    }
                }
                v57 = v56 - v51;
                if (v53 == 0) goto continue_b82;
                if (v54 != v51) {
                    memmove(v50 + ((int64_t)v54 << 3), v50 + ((int64_t)v51 << 3), (int64_t)v57 << 3) /* likely */;
                    v55 = v49;
                    v50 = *(ptr_u *)&g_1424f2060;
                    v48 = (struct s_140d58660_37 *)local_bc0;
                }
                v54 = v54 + v57;
            continue_b82:
                v51 = v56;
                v53 = v53 ^ 1;
            } while (v51 < v55);
            *(uint32_u *)&g_1424f2068 = v54;
        }
        if (v48 != NULL) {
            v48->f0x8_64 = 0;
            v58 = v48->f0x0_64;
            if (v58 != 0) {
                sub_140324820(v58) /* likely */;
                v48->f0x0_64 = 0;
            }
            sub_14038f780();
        }
        local_bc0 = 0;
    }
    local_c10 = 0;
    local_bd0 = local_c10;
    local_bd8 = 0;
    v59 = *(uint32_u *)local_c00;
    if (v59 >= 1) {
        v60 = 0;
        v61 = v59;
        do {
            v62 = local_c08 + v60;
            *(uint64_u *)(v62 + 8) = 0;
            v63 = *(uint64_u *)v62;
            if (v63 != 0) {
                sub_140324820(v63) /* likely */;
                *(uint64_u *)v62 = 0;
            }
            v60 = v60 + 16;
            v61 = v61 - 1;
        } while (v61 != 0);
    }
    *(uint64_u *)local_c00 = 0;
    v64 = local_c08;
    if (v64 != 0) {
        sub_140324820(v64) /* likely */;
    }
    return;
}
