/* tls_process_new_session_ticket @ 0x1411ccfc0
 * name: tls_process_new_session_ticket (string, likely)
 * source (likely, from 8 reporter calls): ssl\statem\statem_clnt.c:2518-2622
 * name from strings (likely, unique): "tls_process_new_session_ticket" in ssl\statem\statem_clnt.c:2580-2597
 * 1468 bytes, 57 blocks, 343 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ccfd5 __chkstk
 *   0x1411cd0a3 sub_1411b5b50
 *   0x1411cd10d sub_1411f1920
 *   0x1411cd125 sub_1411f1a40
 *   0x1411cd139 sub_1411a0480
 *   0x1411cd141 sub_1411f87a0
 *   0x1411cd15b sub_1411e1720
 *   0x1411cd1c4 sub_1411a2850
 *   0x1411cd1d1 sub_1411f1920
 *   0x1411cd1e9 sub_1411f1a40
 *   0x1411cd22f sub_1411a14b0
 *   0x1411cd237 sub_1411a14d0
 *   0x1411cd244 _time64 (import)
 *   0x1411cd257 sub_1411a2800
 *   0x1411cd273 sub_1411e1720
 *   0x1411cd29c sub_1411e16d0
 *   0x1411cd2ba sub_1411f1920
 *   0x1411cd2cf sub_1411b5af0
 *   0x1411cd2d8 sub_1411f1920
 *   0x1411cd335 sub_1411c7e30
 *   0x1411cd36f tls_collect_extensions
 *   0x1411cd39c sub_1411c5620
 *   0x1411cd3c1 sub_1411f8750
 *   0x1411cd3d4 sub_1411a0500
 *   0x1411cd3de sub_1411f1920
 *   0x1411cd413 sub_1411f7790
 *   0x1411cd41c sub_1411f1920
 *   0x1411cd434 sub_1411f1a40
 *   0x1411cd44c sub_1411f87a0
 *   0x1411cd49f sub_1411a51e0
 *   0x1411cd4aa sub_1411f3b90
 *   0x1411cd4b3 sub_1411f1920
 *   0x1411cd4cb sub_1411f1a40
 *   0x1411cd52d tls13_hkdf_expand
 *   0x1411cd556 sub_1411e1720
 *   0x1411cd563 sub_14119ee60
 * structure: 33 ifs, 0 switches, 0 loops, 17 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5de50 "SHA2-256"
 *   0x141f61cd8 "resumption"
 *   0x141f61d10 "ssl\\statem\\statem_clnt.c"
 *   0x141f61f88 "tls_process_new_session_ticket"
 * interface:
 *   signature: i32@rax tls_process_new_session_ticket(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411ccfc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ccfc0_1) == 16, "");

struct s_1411ccfc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ccfc0_32 * */
    uint8_t _pad_0x10[2304];
    uint64_t f0x910_64; /* struct s_1411ccfc0_34 * */
    uint8_t _pad_0x918[136];
    uint64_t f0x9a0_64; /* struct s_1411ccfc0_37 * */
    uint8_t _pad_0x9a8[472];
    uint64_t f0xb80_64; /* struct s_1411ccfc0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ccfc0_0) == 2952, "");

struct s_1411ccfc0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411ccfc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ccfc0_32) == 200, "");

struct s_1411ccfc0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint32_t f0x60_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ccfc0_33) == 100, "");

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ccfc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[592];
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ccfc0_34) == 600, "");

struct s_1411ccfc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[576];
    uint64_t f0x250_64;
    uint8_t _pad_0x258[88];
    uint32_t f0x2b0_32;
    uint8_t _pad_0x2b4[36];
    uint64_t f0x2d8_64;
    uint8_t _pad_0x2e0[72];
    uint64_t f0x328_64;
    uint64_t f0x330_64;
    uint32_t f0x338_32;
    uint32_t f0x33c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ccfc0_35) == 832, "");

struct s_1411ccfc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ccfc0_36) == 81, "");

struct s_1411ccfc0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1056];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ccfc0_37) == 1072, "");

struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ccfc0 tls_process_new_session_ticket (1468 bytes)
// likely: the result (heuristic)
int32_t tls_process_new_session_ticket(struct s_1411ccfc0_0 *a1, struct s_1411ccfc0_1 *a2)
{
    uint64_t v1, v2, v4, v11, v13, v20, v21, v22, v23, v28, v29, v30, v31, v32, v33, v36, v37, v38, v41,
        v42, v47, v48, v49, v50, v51;
    void *v3, *v7, *v12, *v19;
    uint32_t v5, v6, v9, v14;
    struct s_1411ccfc0_32 *v8, *v15, *v26, *v34, *v43;
    int32_t v10, v17, v18, v27, v35, v44, v46;
    bool v16;
    struct s_1411f87a0_0 *v24;
    struct s_1411ccfc0_36 *v25;
    struct s_1411ccfc0_37 *v39;
    struct s_1411ccfc0_35 *v40;
    struct s_1411f3af0_0 *v45;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    v1 = a2->f0x8_64;
    shadow_2 = 0;
    local_58 = 0;
    local_50 = 0;
    if (v1 < 4) {
        sub_1411f1920();
        v2 = 2469;
    } else {
        v3 = (void *)a2->f0x0_64;
        v4 = v1 - 4;
        v5 = ((*(uint8_t *)(v3 + 1) | ((uint32_t)*(uint8_t *)v3 << 8)) << 8) | *(uint8_t *)(v3 + 2);
        v6 = *(uint8_t *)(v3 + 3);
        a2->f0x8_64 = v4;
        v7 = v3 + 4;
        a2->f0x0_64 = (uint64_t)v7;
        v8 = (struct s_1411ccfc0_32 *)a1->f0x8_64;
        if ((*(uint8_t *)(v8->f0xc0_64 + 96) & 8) != 0) {
            v9 = 0;
        } else {
            v10 = v8->f0x0_32;
            if (v10 < 772 || v10 == 65536) {
                v9 = 0;
            } else {
                if (v4 < 4) {
                    sub_1411f1920();
                    v2 = 2469;
                    goto L_b13;
                }
                v9 = ((((*(uint8_t *)(v3 + 5) | ((uint32_t)*(uint8_t *)v7 << 8)) << 8) | *(uint8_t *)(v3 + 6)) << 8) | *(uint8_t *)(v3 + 7);
                a2->f0x0_64 = (uint64_t)v3 + 8;
                a2->f0x8_64 = v1 - 8;
                if ((uint32_t)sub_1411b5b50(a2, &local_58) == 0) {
                    sub_1411f1920();
                    v2 = 2469;
                    goto L_b13;
                }
            }
        }
        v11 = a2->f0x8_64;
        if (v11 >= 2) {
            v12 = (void *)a2->f0x0_64;
            v13 = v11 - 2;
            v14 = *(uint8_t *)(v12 + 1) | ((uint32_t)*(uint8_t *)v12 << 8);
            a2->f0x8_64 = v13;
            a2->f0x0_64 = (uint64_t)v12 + 2;
            v15 = (struct s_1411ccfc0_32 *)a1->f0x8_64;
            v16 = (*(uint32_u *)(v15->f0xc0_64 + 96) & 8) != 0;
            if (!v16) {
                v17 = v15->f0x0_32;
                if (v17 >= 772 && v17 != 65536) {
                    if (v14 == 0) {
                        sub_1411f1920();
                        v2 = 2469;
                        goto L_b13;
                    }
                    if (v13 >= v14) goto L_1411cd184;
                    sub_1411f1920();
                    v2 = 2469;
                    goto L_b13;
                }
            }
            if (v13 != v14) {
                sub_1411f1920();
                v2 = 2469;
                goto L_b13;
            }
        L_1411cd184:
            if (v14 == 0) {
                return 3;
            }
            if (!v16) {
                v18 = v15->f0x0_32;
                if (v18 >= 772 && v18 != 65536) {
                    v19 = (void *)a1 + 2320;
                    goto L_b24;
                }
            }
            if (*(uint64_u *)(a1->f0x910_64 + 592) == 0) {
                v19 = (void *)a1 + 2320;
            } else {
                v19 = (void *)a1 + 2320;
            L_b24:
                v20 = sub_1411a2850(*(uint64_u *)v19, 0);
                if (v20 == 0) {
                    sub_1411f1920();
                    v21 = 2497;
                    sub_1411f1a40("ssl\\statem\\statem_clnt.c", v21, "tls_process_new_session_ticket");
                    v22 = 80;
                    v23 = 0xc0100;
                    v24 = NULL;
                    goto L_b65;
                }
                v25 = (struct s_1411ccfc0_36 *)a1->f0xb80_64;
                if ((v25->f0x50_8 & 1) != 0) {
                    v26 = (struct s_1411ccfc0_32 *)a1->f0x8_64;
                    if ((*(uint8_t *)(v26->f0xc0_64 + 96) & 8) != 0) {
                        sub_1411a14b0(v25, *(uint64_u *)v19);
                    } else {
                        v27 = v26->f0x0_32;
                        if (v27 < 772) {
                            sub_1411a14b0(v25, *(uint64_u *)v19);
                        } else if (v27 == 65536) {
                            sub_1411a14b0(v25, *(uint64_u *)v19);
                        }
                    }
                }
                sub_1411a14d0(*(uint64_u *)v19);
                *(uint64_u *)v19 = v20;
            }
            v28 = _time64(0) /* likely */;
            *(uint64_u *)(*(uint64_u *)v19 + 728) = v28;
            sub_1411a2800(*(uint64_u *)v19);
            sub_1411e1720();
            *(uint64_u *)(*(uint64_u *)v19 + 808) = 0;
            *(uint64_u *)(*(uint64_u *)v19 + 816) = 0;
            v29 = sub_1411e16d0(v14);
            *(uint64_u *)(*(uint64_u *)v19 + 808) = v29;
            v30 = *(uint64_u *)(*(uint64_u *)v19 + 808);
            if (v30 != 0) {
                if ((uint32_t)sub_1411b5af0(a2, v30, v14) == 0) {
                    sub_1411f1920();
                    v31 = 2528;
                    sub_1411f1a40("ssl\\statem\\statem_clnt.c", v31, "tls_process_new_session_ticket");
                    v32 = 50;
                    v33 = 159;
                    v24 = NULL;
                    sub_1411a0480(a1, v32, v33, 0);
                    goto L_b15;
                }
                *(uint32_u *)(*(uint64_u *)v19 + 824) = (v5 << 8) | v6;
                *(uint32_u *)(*(uint64_u *)v19 + 828) = v9;
                *(uint64_u *)(*(uint64_u *)v19 + 816) = v14;
                v34 = (struct s_1411ccfc0_32 *)a1->f0x8_64;
                if ((*(uint8_t *)(v34->f0xc0_64 + 96) & 8) == 0) {
                    v35 = v34->f0x0_32;
                    if (v35 >= 772 && v35 != 65536) {
                        if ((uint32_t)sub_1411c7e30(a2, local_48) == 0 || a2->f0x8_64 != 0) {
                            sub_1411f1920();
                            v36 = 2541;
                            sub_1411f1a40("ssl\\statem\\statem_clnt.c", v36, "tls_process_new_session_ticket");
                            v37 = 50;
                            v38 = 159;
                            v24 = NULL;
                            sub_1411a0480(a1, v37, v38, 0);
                            goto L_b15;
                        }
                        if ((uint32_t)tls_collect_extensions(a1, local_48, 8192, &shadow_2, 0, 1) == 0) {
                            v24 = NULL;
                            goto L_b15;
                        }
                        if ((uint32_t)sub_1411c5620(a1, 8192, shadow_2, 0, 0, 1) == 0) {
                            v24 = NULL;
                            goto L_b15;
                        }
                    }
                }
                v39 = (struct s_1411ccfc0_37 *)a1->f0x9a0_64;
                v24 = (struct s_1411f87a0_0 *)sub_1411f8750(v39->f0x0_64, "SHA2-256", v39->f0x428_64);
                if (v24 == NULL) {
                    sub_1411a0500(a1, (uint32_t)((uint64_t)v24 + 80));
                    goto L_b15;
                }
                v40 = *(ptr_u *)v19;
                if ((uint32_t)sub_1411f7790(v40->f0x328_64, v14, (void *)v40 + 600, &shadow_1, v24, 0) == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2580, "tls_process_new_session_ticket");
                    v41 = 80;
                    v42 = 0x80006;
                    sub_1411a0480(a1, v41, v42, 0);
                    goto L_b15;
                }
                sub_1411f87a0(v24);
                *(uint64_u *)(*(uint64_u *)v19 + 592) = shadow_1;
                *(uint32_u *)(*(uint64_u *)v19 + 688) = 0;
                v43 = (struct s_1411ccfc0_32 *)a1->f0x8_64;
                if ((*(uint8_t *)(v43->f0xc0_64 + 96) & 8) != 0) {
                    return 3;
                }
                v44 = v43->f0x0_32;
                if (v44 < 772 || v44 == 65536) {
                    return 3;
                }
                v45 = (struct s_1411f3af0_0 *)sub_1411a51e0(a1);
                v46 = (uint32_t)sub_1411f3b90(v45);
                if (v46 > -1) {
                    if ((uint32_t)tls13_hkdf_expand(a1, v45, (void *)a1 + 1532, "resumption", 10, local_58, local_50, *(uint64_u *)v19 + 80, (int64_t)v46, 1) == 0) {
                        v24 = NULL;
                        goto L_b15;
                    }
                    *(uint64_u *)(*(uint64_u *)v19 + 8) = v46;
                    sub_1411e1720();
                    sub_14119ee60(a1, 1);
                    return 1;
                }
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_clnt.c", 2597, "tls_process_new_session_ticket");
                v47 = 80;
                v48 = 0xc0103;
                v24 = NULL;
                sub_1411a0480(a1, v47, v48, 0);
                goto L_b15;
            }
            sub_1411f1920();
            v49 = 2524;
            sub_1411f1a40("ssl\\statem\\statem_clnt.c", v49, "tls_process_new_session_ticket");
            v22 = 80;
            v23 = 0xc0100;
            v24 = NULL;
        L_b65:
            sub_1411a0480(a1, v22, v23, 0);
            goto L_b15;
        }
        sub_1411f1920();
        v2 = 2469;
    }
L_b13:
    sub_1411f1a40("ssl\\statem\\statem_clnt.c", v2, "tls_process_new_session_ticket");
    v50 = 50;
    v51 = 159;
    v24 = NULL;
    sub_1411a0480(a1, v50, v51, 0);
L_b15:
    sub_1411f87a0(v24);
    sub_1411e1720();
    return 0;
}
