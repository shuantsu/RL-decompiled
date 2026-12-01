/* sub_1416e3a00 @ 0x1416e3a00
 * 2251 bytes, 166 blocks, 507 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e3a4a sub_1416da030
 *   0x1416e3ae8 sub_1416e1cf0
 *   0x1416e3b2b sub_1416e9160
 *   0x1416e3b51 sub_1416e9160
 *   0x1416e3b5d sub_1416e2200
 *   0x1416e3b6e sub_1416e9160
 *   0x1416e3b89 sub_1416da030
 *   0x1416e3b9c sub_1416e9160
 *   0x1416e3bba sub_1416e9160
 *   0x1416e3c57 sub_1416e9160
 *   0x1416e3d08 sub_1416e6900
 *   0x1416e3d80 sub_1416ec140
 *   0x1416e3df2 sub_1416ec140
 *   0x1416e3e39 sub_1416e2e70
 *   0x1416e3e5d sub_1416e2e70
 *   0x1416e3fc4 sub_1416ec160
 *   0x1416e3fd7 sub_1416e6900
 *   0x1416e4010 sub_1416ec160
 *   0x1416e4046 sub_1416ec160
 *   0x1416e4083 sub_1416e2e70
 *   0x1416e4230 sub_1416e2200
 *   0x1416e427d sub_1416e9160
 *   0x1416e428f sub_1416e2200
 *   0x1416e42ac sub_1416e9160
 * structure: 96 ifs, 0 switches, 9 loops, 35 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420608b0 "can multiplex"
 *   0x1420608c0 "serially"
 *   0x1420608d0 "Found bundle for host %s: %p [%s]\n"
 *   0x1420608f8 "Server doesn't support multiplex yet, wait\n"
 *   0x142060928 "Server doesn't support multiplex (yet)\n"
 *   0x142060950 "Could multiplex, but not asked to!\n"
 *   0x142060978 "Can not multiplex, even if we wanted to!\n"
 *   0x1420609a8 "Connection #%ld is still name resolving, can't reuse\n"
 *   0x1420609e0 "Connection #%ld isn't open enough, can't reuse\n"
 *   0x142060a10 "Multiplexed connection found!\n"
 *   0x142060a30 "Found pending candidate for reuse and CURLOPT_PIPEWAIT is se..."
 * interface:
 *   signature: i8@rax sub_1416e3a00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e3a00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e3a00_37 * */
    uint8_t _pad_0x8[200];
    uint64_t f0xd0_64; /* pointer */
    uint8_t _pad_0xd8[40];
    uint64_t f0x100_64; /* pointer */
    uint8_t _pad_0x108[24];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[8];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint8_t _pad_0x138[32];
    uint64_t f0x158_64; /* pointer */
    uint8_t _pad_0x160[8];
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint64_t f0x170_64; /* pointer */
    uint64_t f0x178_64; /* pointer */
    uint8_t _pad_0x180[4];
    uint32_t f0x184_32;
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[108];
    uint64_t f0x1f8_64; /* pointer */
    uint64_t f0x200_64; /* pointer */
    uint8_t _pad_0x208[484];
    uint8_t f0x3ec_8;
    uint8_t _pad_0x3ed[2];
    uint8_t f0x3ef_8;
    uint8_t f0x3f0_8;
    uint8_t _pad_0x3f1[1];
    uint8_t f0x3f2_8;
    uint8_t f0x3f3_8;
    uint8_t _pad_0x3f4[1];
    uint8_t f0x3f5_8;
    uint8_t _pad_0x3f6[3];
    uint8_t f0x3f9_8;
    uint8_t _pad_0x3fa[1];
    uint8_t f0x3fb_8;
    uint8_t _pad_0x3fc[52];
    uint64_t f0x430_64; /* struct s_1416e3a00_32 * */
    uint8_t _pad_0x438[1112];
    uint64_t f0x890_64;
    uint16_t f0x898_16;
    uint8_t _pad_0x89a[2];
    uint32_t f0x89c_32;
    uint8_t _pad_0x8a0[24];
    uint64_t f0x8b8_64; /* pointer */
    uint8_t f0x8c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e3a00_1) == 2241, "");

struct s_1416e3a00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_1416da030_0 * */
    uint8_t _pad_0xd8[2348];
    uint32_t f0xa04_32;
    uint8_t _pad_0xa08[1196];
    uint8_t f0xeb4_8;
    uint8_t _pad_0xeb5[451];
    uint64_t f0x1078_64; /* struct s_1416ef9d0_0 * */
    uint8_t _pad_0x1080[264];
    uint8_t f0x1188_8;
    uint8_t _pad_0x1189[15];
    uint8_t f0x1198_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e3a00_0) == 4505, "");

struct s_1416e3a00_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[116];
            uint8_t f0x7c_8;
            uint8_t _pad_0x7d[3];
            uint8_t f0x80_8;
            uint8_t _pad_0x81[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[124];
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e3a00_32) == 132, "");

struct s_1416da030_0; /* likely: accessed elsewhere (types.h) */

struct s_1416ef9d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416e3a00_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_1416e3a00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e3a00_33) == 24, "");

struct s_1416e3a00_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e3a00_35 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1416e3a00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e3a00_34) == 24, "");

struct s_1416e3a00_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e3a00_0 * */
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[36];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[71];
    uint64_t f0xd0_64; /* pointer */
    uint8_t _pad_0xd8[40];
    uint64_t f0x100_64; /* pointer */
    uint8_t _pad_0x108[24];
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[8];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint8_t _pad_0x138[32];
    uint64_t f0x158_64; /* pointer */
    uint8_t _pad_0x160[8];
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint64_t f0x170_64;
    uint64_t f0x178_64;
    uint8_t _pad_0x180[4];
    uint32_t f0x184_32;
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[108];
    uint64_t f0x1f8_64;
    uint64_t f0x200_64;
    uint8_t _pad_0x208[80];
    uint64_t f0x258_64;
    uint8_t _pad_0x260[128];
    uint32_t f0x2e0_32;
    uint8_t _pad_0x2e4[44];
    uint32_t f0x310_32;
    uint8_t _pad_0x314[216];
    uint8_t f0x3ec_8;
    uint8_t _pad_0x3ed[2];
    uint8_t f0x3ef_8;
    uint8_t f0x3f0_8;
    uint8_t _pad_0x3f1[1];
    uint8_t f0x3f2_8;
    uint8_t f0x3f3_8;
    uint8_t _pad_0x3f4[5];
    uint8_t f0x3f9_8;
    uint8_t _pad_0x3fa[1];
    uint8_t f0x3fb_8;
    uint8_t _pad_0x3fc[13];
    uint8_t f0x409_8;
    uint8_t _pad_0x40a[38];
    uint64_t f0x430_64; /* struct s_1416e3a00_36 * */
    uint8_t _pad_0x438[256];
    uint64_t f0x538_64;
    uint8_t _pad_0x540[24];
    uint32_t f0x558_32;
    uint32_t f0x55c_32;
    uint8_t _pad_0x560[816];
    uint64_t f0x890_64; /* pointer */
    uint16_t f0x898_16;
    uint8_t _pad_0x89a[2];
    uint32_t f0x89c_32;
    uint8_t _pad_0x8a0[24];
    uint64_t f0x8b8_64;
    uint8_t f0x8c0_8;
    uint8_t f0x8c1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e3a00_35) == 2242, "");

struct s_1416e3a00_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[116];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e3a00_36) == 132, "");

struct s_1416e3a00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e3a00_37) == 216, "");

// 0x1416e3a00 sub_1416e3a00 (2251 bytes)
// likely: the result (heuristic)
int8_t sub_1416e3a00(struct s_1416e3a00_0 *a1, struct s_1416e3a00_1 *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint8_t v1, v4, v5, v8, v17, v22, v24, v29, v35, v39, v42, v46, v50, v51, v57, v61, v62;
    uint32_t v2;
    uint64_t v3, v12, v15, v21, v26, v34, v38, v41, v45, v49, v53, v54;
    void *v6, *v13, *v14, *v16, *v27, *v28, *v33, *v37, *v44, *v48, *v55, *v56, *v59, *v60, *v63;
    struct s_1416e3a00_33 *v7;
    struct s_1416e3a00_34 *v9;
    struct s_1416e3a00_35 *v10, *v11;
    bool v18, v23, v30, v36, v40, v43, v47, v52, v58;
    struct s_1416e3a00_36 *v19;
    struct s_1416e3a00_32 *v20, *v31;
    struct s_1416e3a00_0 *v25;
    int8_t v32;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = a3;
    v1 = 0;
    if ((*(uint8_t *)(a2->f0x430_64 + 124) & 3) == 0 || (a2->f0x3f9_8 != 0 && a2->f0x3ec_8 != 0)) {
        v2 = 0;
    } else {
        v3 = sub_1416da030(a1->f0xd0_64);
        a4 = (void *)shadow_3;
        if ((uint8_t)v3 == 0) {
            v2 = 0;
        } else {
            v2 = (int32_t)a1->f0xa04_32 > 2 ? (uint32_t)2 : 0;
        }
    }
    v4 = a1->f0x1188_8 & 0x28;
    shadow_0 = v2 != 0;
    if (v4 == 0 || (*(uint8_t *)(a2->f0x430_64 + 124) & 3) == 0) {
        shadow_1 = 0;
    } else {
        shadow_1 = 1;
    }
    if (a2->f0x3f5_8 == 0 || (a1->f0x1198_8 & 0x28) == 0 || (*(uint8_t *)(a2->f0x430_64 + 124) & 3) == 0) {
        v5 = 0;
    } else {
        v5 = 1;
    }
    v6 = (void *)a5;
    *(uint8_t *)a4 = 0;
    *(uint8_t *)v6 = 0;
    v7 = (struct s_1416e3a00_33 *)sub_1416e1cf0(a2, a1->f0x1078_64, &local_50);
    local_58 = (uint64_t)v7;
    if (v7 != NULL) {
        sub_1416e9160(a1, "Found bundle for host %s: %p [%s]\n", local_50, v7, v7->f0x0_32 == 2 ? (uint64_t)"can multiplex" : (uint64_t)"serially") /* likely */;
        if (v2 == 0) {
            v8 = shadow_0;
        } else {
            if (v7->f0x0_32 == 0) {
                if (a1->f0xeb4_8 != 0) {
                    sub_1416e9160(a1, "Server doesn't support multiplex yet, wait\n") /* likely */;
                    *(uint8_t *)v6 = 1;
                    sub_1416e2200(a1);
                    return 0;
                }
                sub_1416e9160(a1, "Server doesn't support multiplex (yet)\n") /* likely */;
                shadow_0 = 0;
            }
            if (v7->f0x0_32 == 2) {
                if ((uint8_t)sub_1416da030(a1->f0xd0_64) == 0) {
                    sub_1416e9160(a1, "Could multiplex, but not asked to!\n") /* likely */;
                    shadow_0 = 0;
                }
            }
            if (v7->f0x0_32 != -1) {
                v8 = shadow_0;
            } else {
                sub_1416e9160(a1, "Can not multiplex, even if we wanted to!\n") /* likely */;
                shadow_0 = 0;
                v8 = 0;
            }
        }
        v9 = (struct s_1416e3a00_34 *)v7->f0x10_64;
        if (v9 != NULL) {
            v10 = NULL;
            for (;;) {
                v11 = (struct s_1416e3a00_35 *)v9->f0x0_64;
                v9 = (struct s_1416e3a00_34 *)v9->f0x10_64;
                if (v11->f0x409_8 != 0) goto continue_b118;
                if (v11->f0x538_64 == 0 || v7->f0x0_32 != 2) {
                    v12 = 0;
                } else {
                    v12 = 1;
                }
                if (v8 == 0) {
                    if (v12 != 0) {
                        v7 = (struct s_1416e3a00_33 *)local_58;
                        goto continue_b118;
                    }
                    if (v11->f0x88_8 != (uint8_t)v12) {
                        if (v11->f0x258_64 != -1 && v11->f0x3ec_8 == 0) goto L_1416e3c89;
                        v13 = (void *)"Connection #%ld isn't open enough, can't reuse\n";
                        v1 = v11->f0x3ec_8 == 0 ? 1 : (uint32_t)v1;
                    } else {
                        v13 = (void *)"Connection #%ld is still name resolving, can't reuse\n";
                    }
                    sub_1416e9160(a1, v13, v11->f0x60_32) /* likely */;
                    goto L_b40;
                }
                if (v11->f0x3f9_8 != 0 && v11->f0x3ec_8 != 0) {
                    v7 = (struct s_1416e3a00_33 *)local_58;
                    goto continue_b118;
                }
            L_1416e3c89:
                v14 = (void *)a2->f0x8b8_64;
                if (v14 == NULL) {
                    if (v11->f0x8b8_64 != 0) {
                        v8 = shadow_0;
                        v7 = (struct s_1416e3a00_33 *)local_58;
                        goto continue_b118;
                    }
                } else {
                    v15 = v11->f0x8b8_64;
                    if (v15 == 0) goto L_b116;
                    v16 = v14;
                    do {
                        v17 = *(uint8_t *)(v16 + (v15 - (uint64_t)v14));
                        v18 = *(uint8_t *)v16 != v17;
                        if (v18) break;
                        v16 = v16 + 1;
                    } while (v17 != 0);
                    if (v18 || a2->f0x8c0_8 != v11->f0x8c0_8) goto L_b40;
                }
                v19 = (struct s_1416e3a00_36 *)v11->f0x430_64;
                v20 = (struct s_1416e3a00_32 *)a2->f0x430_64;
                if (((uint8_t)(v19->f0x80_32 ^ v20->f0x80_32) & 1) != 0) {
                    v21 = sub_1416e6900(v19->f0x7c_32);
                    if ((uint32_t)v21 != v20->f0x7c_32 || v11->f0x8c1_8 == 0) goto L_b40;
                }
                if (a2->f0x3f2_8 == v11->f0x3f2_8) {
                    v22 = a2->f0x3f3_8;
                    if (v22 != v11->f0x3f3_8) goto L_b40;
                    if (v22 != 0) {
                        if (a2->f0x134_32 != v11->f0x134_32 || a2->f0x130_32 != v11->f0x130_32) goto L_b40;
                        if ((uint32_t)sub_1416ec140(a2->f0x120_64, v11->f0x120_64) == 0) goto L_b40;
                    }
                    if (a2->f0x3ef_8 != v11->f0x3ef_8) goto L_b40;
                    if (a2->f0x3f0_8 != v11->f0x3f0_8) goto L_b40;
                    if (a2->f0x3f2_8 != 0) {
                        if (a2->f0x16c_32 != v11->f0x16c_32 || a2->f0x168_32 != v11->f0x168_32) goto L_b40;
                        if ((uint32_t)sub_1416ec140(a2->f0x158_64, v11->f0x158_64) == 0 || a2->f0x3fb_8 != v11->f0x3fb_8) goto L_b40;
                        if (a2->f0x16c_32 == 2) {
                            if ((*(uint8_t *)(a2->f0x430_64 + 128) & 1) == 0) {
                                if ((uint8_t)sub_1416e2e70((void *)a2 + 840, (void *)v11 + 840) == 0) goto L_b40;
                                v23 = v11->f0x2e0_32 == 2;
                            } else {
                                if ((uint8_t)sub_1416e2e70((void *)a2 + 920, (void *)v11 + 920) == 0) goto L_b40;
                                v23 = v11->f0x310_32 == 2;
                            }
                            if (!v23) goto L_b40;
                        }
                    }
                    v24 = shadow_0;
                    if (v24 == 0 && v11->f0x0_64 != 0) {
                        v8 = v24;
                        v7 = (struct s_1416e3a00_33 *)local_58;
                        goto continue_b118;
                    }
                    if (v11->f0x538_64 != 0) {
                        v25 = (struct s_1416e3a00_0 *)v11->f0x0_64;
                        if (v25 != NULL && v25->f0xd0_64 != *(uint64_u *)(a2->f0x0_64 + 208)) goto L_b40;
                    }
                    v26 = a2->f0x890_64;
                    if (v26 != 0 || a2->f0x898_16 != (uint16_t)v26) {
                        if (v11->f0x898_16 != a2->f0x898_16 || v11->f0x89c_32 != a2->f0x89c_32) goto L_b40;
                        if (v26 != 0) {
                            v27 = (void *)v11->f0x890_64;
                            if (v27 == NULL) goto L_b40;
                            v28 = v27;
                            do {
                                v29 = *(uint8_t *)(v28 + (v26 - (uint64_t)v27));
                                v30 = *(uint8_t *)v28 != v29;
                                if (v30) break;
                                v28 = v28 + 1;
                            } while (v29 != 0);
                            if (v30) goto L_b40;
                        }
                    }
                    v31 = (struct s_1416e3a00_32 *)a2->f0x430_64;
                    v32 = v31->f0x80_32;
                    if (v32 >= 0) {
                        v33 = (void *)a2->f0x1f8_64;
                        v34 = v11->f0x1f8_64 - (uint64_t)v33;
                        do {
                            v35 = *(uint8_t *)(v33 + v34);
                            v36 = *(uint8_t *)v33 != v35;
                            if (v36) break;
                            v33 = v33 + 1;
                        } while (v35 != 0);
                        if (v36) goto L_b40;
                        v37 = (void *)a2->f0x200_64;
                        v38 = v11->f0x200_64 - (uint64_t)v37;
                        do {
                            v39 = *(uint8_t *)(v37 + v38);
                            v40 = *(uint8_t *)v37 != v39;
                            if (v40) break;
                            v37 = v37 + 1;
                        } while (v39 != 0);
                        if (v40) goto L_b40;
                    }
                    if (a2->f0x3f2_8 == 0 || (v32 & 1) != 0 || a2->f0x3fb_8 != 0) {
                        if ((uint32_t)sub_1416ec160(v31->f0x0_64, *(uint64_u *)v11->f0x430_64) == 0) {
                            v41 = sub_1416e6900(*(uint32_u *)(v11->f0x430_64 + 124));
                            if ((uint32_t)v41 != *(uint32_u *)(a2->f0x430_64 + 124) || v11->f0x8c1_8 == 0) goto L_b40;
                        }
                        if (a2->f0x3ef_8 != 0) {
                            if ((uint32_t)sub_1416ec160(a2->f0x100_64, v11->f0x100_64) == 0) goto L_b40;
                        }
                        if (a2->f0x3f0_8 != 0 && a2->f0x188_32 != v11->f0x188_32) goto L_b40;
                        if ((uint32_t)sub_1416ec160(a2->f0xd0_64, v11->f0xd0_64) == 0 || a2->f0x184_32 != v11->f0x184_32) goto L_b40;
                        if ((*(uint8_t *)(a2->f0x430_64 + 128) & 1) != 0) {
                            if ((uint8_t)sub_1416e2e70((void *)a2 + 840, (void *)v11 + 840) == 0) goto L_b40;
                            if (v11->f0x2e0_32 != 2) {
                                v1 = 1;
                                v8 = shadow_0;
                                v7 = (struct s_1416e3a00_33 *)local_58;
                                goto continue_b118;
                            }
                        }
                    }
                    v42 = shadow_1;
                    v43 = v42 == 0;
                    if (!v43) {
                        v44 = (void *)a2->f0x1f8_64;
                        v45 = v11->f0x1f8_64 - (uint64_t)v44;
                        do {
                            v46 = *(uint8_t *)(v44 + v45);
                            v47 = *(uint8_t *)v44 != v46;
                            if (v47) break;
                            v44 = v44 + 1;
                        } while (v46 != 0);
                        if (!v47) {
                            v48 = (void *)a2->f0x200_64;
                            v49 = v11->f0x200_64 - (uint64_t)v48;
                            do {
                                v50 = *(uint8_t *)v48;
                                v51 = *(uint8_t *)(v48 + v49);
                                if (v50 != v51) break;
                                v48 = v48 + 1;
                            } while (v51 != 0);
                            if (v50 == v51) goto L_b132;
                        }
                        v7 = (struct s_1416e3a00_33 *)local_58;
                        v8 = shadow_0;
                        if (v11->f0x558_32 != 0) goto continue_b118;
                        v10 = v11;
                        goto continue_b118;
                    }
                    if (v11->f0x558_32 != 0) goto L_b40;
                L_b132:
                    v52 = v5 == 0;
                    if (v52) {
                        if (v11->f0x55c_32 != 0) goto L_b40;
                    } else {
                        v53 = v11->f0x170_64;
                        if (v53 == 0) goto L_b40;
                        v54 = v11->f0x178_64;
                        if (v54 == 0) goto L_b40;
                        v55 = (void *)a2->f0x170_64;
                        v56 = v55;
                        do {
                            v57 = *(uint8_t *)(v56 + (v53 - (uint64_t)v55));
                            v58 = *(uint8_t *)v56 != v57;
                            if (v58) break;
                            v56 = v56 + 1;
                        } while (v57 != 0);
                        if (v58) goto L_b40;
                        v59 = (void *)a2->f0x178_64;
                        v60 = v59;
                        do {
                            v61 = *(uint8_t *)v60;
                            v62 = *(uint8_t *)(v60 + (v54 - (uint64_t)v59));
                            if (v61 != v62) break;
                            v60 = v60 + 1;
                        } while (v62 != 0);
                        if (v61 != v62) goto L_b116;
                    }
                    if (v42 == 0 && v52) {
                        if (shadow_0 == 0 || v12 == 0) {
                            v10 = v11;
                            break;
                        }
                        sub_1416e9160(a1, "Multiplexed connection found!\n") /* likely */;
                        v10 = v11;
                        break;
                    }
                    if (v43 || v11->f0x558_32 == 0) {
                        if (v52) {
                            v10 = v11;
                            goto L_b40;
                        }
                        if (v11->f0x55c_32 == 0) {
                            v10 = v11;
                            goto L_b116;
                        }
                    }
                    *(uint8_t *)shadow_3 = 1;
                    v10 = v11;
                    break;
                L_b116:
                    v8 = shadow_0;
                    v7 = (struct s_1416e3a00_33 *)local_58;
                    goto continue_b118;
                }
            L_b40:
                v8 = shadow_0;
                v7 = (struct s_1416e3a00_33 *)local_58;
            continue_b118:
                if (v9 == NULL) break;
            }
            if (v10 != NULL) {
                v10->f0x0_64 = (uint64_t)a1;
                sub_1416e2200(a1);
                v63 = (void *)shadow_2;
                *(ptr_u *)v63 = v10;
                return 1;
            }
        }
        v6 = (void *)a5;
    }
    sub_1416e2200(a1);
    if (v1 == 0 || a1->f0xeb4_8 == 0) {
        return 0;
    }
    sub_1416e9160(a1, "Found pending candidate for reuse and CURLOPT_PIPEWAIT is set\n") /* likely */;
    *(uint8_t *)v6 = 1;
    return 0;
}
