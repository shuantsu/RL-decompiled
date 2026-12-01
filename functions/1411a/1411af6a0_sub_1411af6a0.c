/* sub_1411af6a0 @ 0x1411af6a0
 * source (likely, from 7 reporter calls): ssl\t1_lib.c:1918-3411
 * 1867 bytes, 98 blocks, 464 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411af6b7 __chkstk
 *   0x1411af760 sub_1411e1a00
 *   0x1411af78a sub_1411bd100
 *   0x1411af79a sub_141216f80
 *   0x1411af7a2 sub_141216af0
 *   0x1411af7b7 sub_1411e1720
 *   0x1411af7d0 sub_1411f5350
 *   0x1411af7e3 sub_141216f80
 *   0x1411af7eb sub_1411bd080
 *   0x1411af800 sub_1411e1720
 *   0x1411af851 (indirect)
 *   0x1411af8a7 sub_141216aa0
 *   0x1411af8bb sub_141216ff0
 *   0x1411af8cf sub_141216af0
 *   0x1411af8d9 sub_1411f53d0
 *   0x1411af944 sub_1411f5860
 *   0x1411af97d sub_141215590
 *   0x1411af99f sub_141215300
 *   0x1411af9cf sub_141217130
 *   0x1411af9fa sub_1411bd0a0
 *   0x1411afa25 sub_1411f5f70
 *   0x1411afa31 sub_1411f58b0
 *   0x1411afa78 sub_1411f58b0
 *   0x1411afa8f sub_1411f58b0
 *   0x1411afaa3 sub_14028ee20
 *   0x1411afabf (indirect)
 *   0x1411afae1 (indirect)
 *   0x1411afb1a sub_141216fd0
 *   0x1411afb2a sub_1411bd130
 *   0x1411afb3a sub_1411f30c0
 *   0x1411afb68 sub_141217180
 *   0x1411afb82 sub_1411bd150
 *   0x1411afba4 sub_141217100
 *   0x1411afbbf sub_1411bd030
 *   0x1411afbd7 sub_14000b770
 *   0x1411afbed sub_1411f30c0
 *   0x1411afc04 sub_1411f30c0
 *   0x1411afc21 sub_1411e16d0
 *   0x1411afc46 EVP_DecryptUpdate
 *   0x1411afc63 sub_1411f5be0
 *   0x1411afc7c sub_1411e1720
 *   0x1411afca6 d2i_SSL_SESSION
 *   0x1411afcc8 sub_1411e1720
 *   0x1411afcdc sub_1411a14d0
 *   0x1411afd08 memcpy (import)
 *   0x1411afd20 sub_1411e87e0
 *   0x1411afd3f sub_1411e1720
 *   0x1411afd61 sub_1411a14d0
 *   0x1411afd73 sub_1411a14d0
 *   0x1411afdd2 __security_check_cookie
 * structure: 54 ifs, 0 switches, 0 loops, 30 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5921c "SHA256"
 *   0x141f5a090 "ssl\\t1_lib.c"
 *   0x141f5a1e8 "AES-256-CBC"
 *   0x141f5a294 "HMAC"
 *   0x141f5a29c "digest"
 * interface:
 *   signature: i32@rax sub_1411af6a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411af6a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411af6a0_32 * */
    uint8_t _pad_0x10[2448];
    uint64_t f0x9a0_64; /* struct s_1411af6a0_37 * */
    uint8_t _pad_0x9a8[232];
    uint32_t f0xa90_32;
    uint8_t _pad_0xa94[92];
    uint64_t f0xaf0_64;
    uint8_t _pad_0xaf8[136];
    uint64_t f0xb80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411af6a0_0) == 2952, "");

struct s_1411af6a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411af6a0_1) == 16, "");

struct s_1411af6a0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411af6a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411af6a0_32) == 200, "");

struct s_1411af6a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411af6a0_33) == 97, "");

struct s_1411af6a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141216f80_0 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411af6a0_34) == 16, "");

struct s_141216b50_0; /* likely: accessed elsewhere (types.h) */

struct s_141216f80_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f30c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411af6a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[592];
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411af6a0_35) == 600, "");

struct s_1411af6a0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141216f80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411af6a0_36) == 8, "");

struct s_1411af6a0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1056];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411af6a0_37) == 1072, "");

struct s_1411f58b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411af6a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411af6a0_38) == 40, "");

struct s_1411af6a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411af6a0_39) == 40, "");

// 0x1411af6a0 sub_1411af6a0 (1867 bytes)
// likely: the result (heuristic)
int32_t sub_1411af6a0(struct s_1411af6a0_0 *a1, struct s_1411af6a0_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v7, v12, v13, v18, v25, v27, v29, v31, v32, v34, v37, v39;
    void *v2, *v9, *v14, *v17, *v36;
    struct s_1411af6a0_32 *v3, *v23, *v40;
    int32_t v4, v24, v41;
    struct s_1411f30c0_0 *v5;
    struct s_1411af6a0_35 *v6;
    struct s_1411af6a0_34 *v8;
    struct s_141216b50_0 *v10;
    struct s_141216f80_0 *v11, *v21, *v26, *v28, *v30;
    struct s_1411af6a0_37 *v15;
    struct s_1411f58b0_0 *v16;
    struct s_1411af6a0_38 *v19;
    struct s_1411af6a0_39 *v20;
    uint32_t v22, v33, v38;
    struct s_1411af6a0_36 *v35;
    uint32_t local_188;
    uint32_t local_184;
    uint64_t local_178;
    uint8_t local_170[8];
    uint64_t local_168;
    uint32_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint64_t local_118;
    uint128_t local_110;
    uint128_t local_100;
    uint64_t local_f0;
    uint8_t local_e8[40];
    uint8_t local_c0[40];
    uint8_t local_98[64];

    __chkstk();
    v1 = a6;
    v2 = (void *)a1->f0xb80_64;
    local_150 = (uint64_t)a4;
    local_148 = v1;
    local_184 = 0;
    local_168 = 0;
    if (a3 != 0) {
        v3 = (struct s_1411af6a0_32 *)a1->f0x8_64;
        if ((*(uint8_t *)(v3->f0xc0_64 + 96) & 8) == 0) {
            v4 = v3->f0x0_32;
            if (v4 >= 772 && v4 != 65536) goto L_1411af74a;
        }
        if (a1->f0xaf0_64 != 0) {
            v5 = NULL;
            v6 = NULL;
            v7 = 4;
            goto L_b15;
        }
    L_1411af74a:
        if (a3 > 31) {
            v8 = (struct s_1411af6a0_34 *)sub_1411e1a00(16);
            if (v8 == NULL) {
                local_168 = 0;
                v5 = NULL;
                v6 = NULL;
                v7 = 0;
            } else {
                v9 = v2 + 576;
                if (*(uint64_u *)v9 != 0 || *(uint64_u *)(v2 + 568) == 0) {
                    v10 = (struct s_141216b50_0 *)sub_141216aa0(*(uint64_u *)v2, "HMAC", *(uint64_u *)(v2 + 1064));
                    if (v10 == NULL) goto L_b13;
                    v11 = (struct s_141216f80_0 *)sub_141216ff0(v10);
                    v8->f0x0_64 = (uint64_t)v11;
                    if (v11 == NULL) goto L_b13;
                    sub_141216af0(v10);
                } else if ((uint32_t)sub_1411bd100(v8) == 0) {
                    v10 = NULL;
                    goto L_b13;
                }
                local_168 = (uint64_t)v8;
                v5 = (struct s_1411f30c0_0 *)sub_1411f53d0();
                if (v5 == NULL) {
                    v6 = NULL;
                    v7 = 0;
                    goto L_b15;
                }
                v12 = *(uint64_u *)v9;
                if (v12 != 0) {
                    v13 = ((fn_t)v12)(a1, a2, (void *)a2 + 16, v5, v8->f0x0_64, 0) /* likely */;
                } else {
                    v14 = v2 + 568;
                    if (*(uint64_u *)v14 == 0) {
                        if (a2->f0x0_64 != *(uint64_u *)(v2 + 544)) {
                            v6 = NULL;
                            v7 = 4;
                            goto L_b15;
                        }
                        if (a2->f0x8_64 != *(uint64_u *)(v2 + 552)) {
                            v6 = NULL;
                            v7 = 4;
                            goto L_b15;
                        }
                        v15 = (struct s_1411af6a0_37 *)a1->f0x9a0_64;
                        v16 = (struct s_1411f58b0_0 *)sub_1411f5860(v15->f0x0_64, "AES-256-CBC", v15->f0x428_64);
                        local_178 = (uint64_t)v16;
                        if (v16 != NULL) {
                            v17 = v2 + 560;
                            v18 = *(uint64_u *)v17;
                            local_158 = v18;
                            if (v8->f0x0_64 != 0) {
                                v19 = (struct s_1411af6a0_38 *)sub_141215590(local_e8, "digest", "SHA256", 0);
                                local_138 = *(uint128_u *)v19;
                                local_128 = *(uint128_u *)((void *)v19 + 16);
                                local_118 = v19->f0x20_64;
                                v20 = (struct s_1411af6a0_39 *)sub_141215300(local_c0);
                                v21 = (struct s_141216f80_0 *)v8->f0x0_64;
                                local_110 = *(uint128_u *)v20;
                                local_100 = *(uint128_u *)((void *)v20 + 16);
                                local_f0 = v20->f0x20_64;
                                if ((uint32_t)sub_141217130(v21) != 0) goto L_b41;
                                v18 = local_158;
                            }
                            if (v8->f0x8_64 != 0) {
                                if ((int32_t)sub_1411bd0a0(v8, v18, 32, "SHA256") >= 1) goto L_b41;
                            }
                            sub_1411f58b0(local_178);
                            v6 = NULL;
                            v7 = 1;
                            v22 = 1;
                            goto L_b16;
                        L_b41:
                            v16 = (struct s_1411f58b0_0 *)local_178;
                            if ((int32_t)sub_1411f5f70(v5, v16, 0, *(uint64_u *)v17 + 32, (void *)a2 + 16) >= 1) {
                                sub_1411f58b0(v16);
                                v23 = (struct s_1411af6a0_32 *)a1->f0x8_64;
                                if ((*(uint8_t *)(v23->f0xc0_64 + 96) & 8) != 0) goto L_b56;
                                v24 = v23->f0x0_32;
                                if (v24 < 772 || v24 == 65536) goto L_b56;
                                local_184 = 1;
                                goto L_b56;
                            }
                        }
                        sub_1411f58b0(v16);
                        v6 = NULL;
                        v7 = 1;
                        v22 = 1;
                        goto L_b16;
                    }
                    v25 = sub_14028ee20(v8);
                    v13 = ((fn_t)*(uint64_u *)v14)(a1, a2, (void *)a2 + 16, v5, v25, 0) /* likely */;
                }
                if ((int32_t)v13 <= -1) {
                    v6 = NULL;
                    v7 = 1;
                    v22 = 1;
                    goto L_b16;
                }
                if ((uint32_t)v13 == 0) {
                    v6 = NULL;
                    v7 = 4;
                    goto L_b15;
                }
                local_184 = (uint32_t)v13 == 2;
            L_b56:
                v26 = (struct s_141216f80_0 *)v8->f0x0_64;
                if (v26 == NULL) {
                    if (v8->f0x8_64 == 0) {
                        v6 = NULL;
                        v7 = 1;
                        v22 = 1;
                        goto L_b16;
                    }
                    v27 = sub_1411bd130(v8);
                } else {
                    v27 = sub_141216fd0(v26);
                }
                if (v27 == 0) {
                    v6 = NULL;
                    v7 = 1;
                    v22 = 1;
                    goto L_b16;
                }
                if (a3 <= (int32_t)((uint32_t)sub_1411f30c0(v5) + 16) + v27) {
                    v6 = NULL;
                    v7 = 4;
                    goto L_b15;
                }
                v28 = (struct s_141216f80_0 *)v8->f0x0_64;
                a3 = a3 - v27;
                if (v28 == NULL) {
                    if (v8->f0x8_64 == 0) {
                        v6 = NULL;
                        v7 = 1;
                        v22 = 1;
                        goto L_b16;
                    }
                    v29 = sub_1411bd150(v8, a2, a3);
                } else {
                    v29 = sub_141217180(v28);
                }
                if ((int32_t)v29 < 1) {
                    v6 = NULL;
                    v7 = 1;
                    v22 = 1;
                    goto L_b16;
                }
                v30 = (struct s_141216f80_0 *)v8->f0x0_64;
                if (v30 == NULL) {
                    if (v8->f0x8_64 == 0) {
                        v6 = NULL;
                        v7 = 1;
                        v22 = 1;
                        goto L_b16;
                    }
                    v31 = sub_1411bd030(v8, local_98, 0);
                } else {
                    v31 = sub_141217100(v30, local_98, 0, 64);
                }
                if ((int32_t)v31 < 1) {
                    v6 = NULL;
                    v7 = 1;
                    v22 = 1;
                    goto L_b16;
                }
                if ((uint32_t)sub_14000b770(local_98, (void *)a2 + a3, v27) != 0) {
                    v6 = NULL;
                    v7 = 4;
                    goto L_b15;
                }
                *(ptr_u *)local_170 = (void *)a2 + 16 + (int32_t)sub_1411f30c0(v5);
                a3 = a3 - (int32_t)((uint32_t)sub_1411f30c0(v5) + 16);
                v32 = sub_1411e16d0(a3);
                if (v32 != 0) {
                    if ((int32_t)EVP_DecryptUpdate(v5, v32, &local_188, *(uint64_u *)local_170, (uint32_t)a3) >= 1) {
                        if ((int32_t)sub_1411f5be0(v5, (int32_t)local_188 + v32, &local_160) <= 0) {
                            sub_1411e1720();
                            v6 = NULL;
                            v7 = 4;
                            goto L_b15;
                        }
                        v33 = local_188 + local_160;
                        local_188 = v33;
                        *(uint64_u *)local_170 = v32;
                        v6 = (struct s_1411af6a0_35 *)d2i_SSL_SESSION(0, local_170, v33);
                        local_188 = local_188 + ((uint32_t)v32 - *(uint32_u *)local_170);
                        sub_1411e1720();
                        if (v6 == NULL) {
                            sub_1411e87e0();
                            v7 = 4;
                            goto L_b15;
                        }
                        if (local_188 != 0) {
                            sub_1411a14d0(v6);
                            v6 = NULL;
                            v7 = 4;
                            goto L_b15;
                        }
                        v34 = a5;
                        if (v34 != 0) {
                            memcpy((void *)v6 + 600, local_150, v34) /* likely */;
                            v6->f0x250_64 = v34;
                        }
                        v7 = local_184 + 5;
                        goto L_b15;
                    }
                }
                sub_1411e1720();
                v6 = NULL;
                v7 = 1;
                v22 = 1;
                goto L_b16;
            L_b13:
                sub_141216f80(v8->f0x0_64);
                sub_141216af0(v10);
                sub_1411e1720();
                local_168 = 0;
                v5 = NULL;
                v6 = NULL;
                v7 = 0;
            }
        } else {
            v5 = NULL;
            v6 = NULL;
            v7 = 4;
        }
    } else {
        v5 = NULL;
        v6 = NULL;
        v7 = 3;
    }
L_b15:
    v22 = 1;
L_b16:
    sub_1411f5350(v5);
    v35 = (struct s_1411af6a0_36 *)local_168;
    if (v35 != NULL) {
        sub_141216f80(v35->f0x0_64);
        sub_1411bd080(v35);
        sub_1411e1720();
    }
    v36 = (void *)a1->f0xb80_64;
    v37 = *(uint64_u *)(v36 + 1000);
    if (v37 != 0) {
        v38 = v7 - 3;
        if (v38 <= 3) {
            v39 = ((fn_t)v37)(a1, v6, a2, a3 > 16 ? 16 : a3, (uint32_t)v7, *(uint64_u *)(v36 + 1008)) /* likely */;
            if ((uint32_t)v39 == 0) {
                v7 = v22;
            } else if ((uint32_t)v39 == 1) {
                sub_1411a14d0(v6);
                v7 = 2;
                v6 = NULL;
            } else if ((uint32_t)v39 == 2) {
                sub_1411a14d0(v6);
                v7 = v38 > 1 ? 4 : (uint32_t)v7;
                v6 = NULL;
            } else if ((uint32_t)(v39 - 3) > 1) {
                v7 = v22;
            } else if ((uint32_t)(v7 - 5) > 1) {
                v7 = v22;
            } else {
                v7 = (uint32_t)((uint32_t)v39 != 3) + 5;
            }
        }
    }
    if (a1->f0xaf0_64 != 0) {
        v40 = (struct s_1411af6a0_32 *)a1->f0x8_64;
        if ((*(uint8_t *)(v40->f0xc0_64 + 96) & 8) != 0) {
            *(ptr_u *)local_148 = v6;
            return v7;
        }
        v41 = v40->f0x0_32;
        if (v41 < 772 || v41 == 65536) {
            *(ptr_u *)local_148 = v6;
            return v7;
        }
    }
    if (((uint32_t)(v7 - 3) & 0xfffffffc) != 0 || (uint32_t)v7 == 5) {
        *(ptr_u *)local_148 = v6;
        return v7;
    }
    a1->f0xa90_32 = v22;
    *(ptr_u *)local_148 = v6;
    return v7;
}
