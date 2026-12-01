/* tls1_change_cipher_state @ 0x1411d30c0
 * name: tls1_change_cipher_state (string, likely)
 * source (likely, from 3 reporter calls): ssl\t1_enc.c
 * name from strings (likely, unique): "tls1_change_cipher_state" in ssl\t1_enc.c
 * 2081 bytes, 83 blocks, 484 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d30d5 __chkstk
 *   0x1411d31ac sub_1411f53d0
 *   0x1411d31bd sub_1411f1920
 *   0x1411d31d5 sub_1411f1a40
 *   0x1411d31e8 sub_1411f54b0
 *   0x1411d31fd sub_14119e900
 *   0x1411d320a sub_1411f1920
 *   0x1411d3227 sub_1411efb90
 *   0x1411d323c sub_1411efbd0
 *   0x1411d324d sub_1411f1920
 *   0x1411d3265 sub_1411f1a40
 *   0x1411d328d sub_1411a7a10
 *   0x1411d333c sub_1411f8690
 *   0x1411d3349 sub_1411f1920
 *   0x1411d3358 sub_1411f53d0
 *   0x1411d336c sub_1411f1920
 *   0x1411d3389 sub_1411efb90
 *   0x1411d339e sub_1411efbd0
 *   0x1411d33af sub_1411f1920
 *   0x1411d33c7 sub_14119e900
 *   0x1411d33d4 sub_1411f1920
 *   0x1411d33fb sub_1411a7a20
 *   0x1411d3424 sub_1411f54b0
 *   0x1411d343e virtual int AK::WriteBytesCount::Count(void) const
 *   0x1411d344d sub_1411f3530
 *   0x1411d3460 sub_1411f3530
 *   0x1411d3473 sub_140279080
 *   0x1411d34d5 sub_1411f1920
 *   0x1411d34f9 memcpy (import)
 *   0x1411d3501 sub_1403e9b40
 *   0x1411d3544 sub_1411fb5a0
 *   0x1411d3553 sub_14121ab30
 *   0x1411d3570 sub_1411f3af0
 *   0x1411d359a sub_14121bfe0
 *   0x1411d35a6 sub_1411fa4c0
 *   0x1411d35b7 sub_1411f3530
 *   0x1411d35da sub_1411f59d0
 *   0x1411d35f2 EVP_CIPHER_CTX_ctrl
 *   0x1411d35ff sub_1411f1920
 *   0x1411d3618 sub_1411fa4c0
 *   0x1411d361d sub_1411f1920
 *   0x1411d3636 sub_1411f3530
 *   0x1411d366d sub_1411f59d0
 *   0x1411d3684 EVP_CIPHER_CTX_ctrl
 *   0x1411d36a7 EVP_CIPHER_CTX_ctrl
 *   0x1411d36bf EVP_CIPHER_CTX_ctrl
 *   0x1411d36e0 sub_1411f59d0
 *   0x1411d36e9 sub_1411f1920
 *   0x1411d370c sub_1411f59d0
 *   0x1411d3715 sub_1411f1920
 *   0x1411d3731 sub_1403e9b40
 *   0x1411d3759 EVP_CIPHER_CTX_ctrl
 *   0x1411d3762 sub_1411f1920
 *   0x1411d377b sub_140278d80
 *   0x1411d3791 sub_1403e9b40
 *   0x1411d37aa sub_1411f3b90
 *   0x1411d37c9 sub_141215320
 *   0x1411d3807 sub_141215420
 *   0x1411d3839 sub_141215300
 *   0x1411d386e sub_1411f5820
 *   0x1411d3877 sub_1411f1920
 *   0x1411d388f sub_1411f1a40
 *   0x1411d38a4 sub_1411a0480
 *   0x1411d38c1 __security_check_cookie
 * structure: 41 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a294 "HMAC"
 *   0x141f62890 "ssl\\t1_enc.c"
 *   0x141f628d0 "tls-version"
 *   0x141f628e0 "tls-mac-size"
 *   0x141f628f0 "tls_provider_set_tls_params"
 *   0x141f62910 "tls1_change_cipher_state"
 * interface:
 *   signature: i32@rax tls1_change_cipher_state(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411d30c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411d30c0_34 * */
    uint8_t _pad_0x10[108];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[40];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[564];
    uint64_t f0x2e0_64; /* struct s_1411d30c0_33 * */
    uint8_t _pad_0x2e8[40];
    uint64_t f0x310_64;
    uint64_t f0x318_64;
    uint64_t f0x320_64; /* struct s_140278d80_0 * */
    uint64_t f0x328_64;
    uint32_t f0x330_32;
    uint8_t _pad_0x334[4];
    uint64_t f0x338_64;
    uint64_t f0x340_64; /* struct s_1411d30c0_32 * */
    uint8_t _pad_0x348[496];
    uint32_t f0x538_32;
    uint8_t _pad_0x53c[772];
    uint64_t f0x840_64; /* struct s_1411f4bb0_0 * */
    uint8_t _pad_0x848[24];
    uint64_t f0x860_64; /* pointer */
    uint64_t f0x868_64; /* pointer */
    uint64_t f0x870_64; /* struct s_1411f4bb0_0 * */
    uint8_t _pad_0x878[16];
    uint64_t f0x888_64; /* struct s_14121c640_0 * */
    uint8_t _pad_0x890[272];
    uint64_t f0x9a0_64; /* struct s_1411d30c0_36 * */
    uint8_t _pad_0x9a8[380];
    uint32_t f0xb24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d30c0_0) == 2856, "");

struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_1411d30c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411efbd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d30c0_32) == 24, "");

struct s_1411f4bb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411d30c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[24];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d30c0_33) == 68, "");

struct s_14121c640_0; /* likely: accessed elsewhere (types.h) */

struct s_1411efbd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411d30c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411d30c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d30c0_34) == 200, "");

struct s_1411d30c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d30c0_35) == 97, "");

struct s_1411d30c0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1056];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d30c0_36) == 1072, "");

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3af0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f4bb0_3; /* likely: accessed elsewhere (types.h) */

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

struct s_1411d30c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d30c0_37) == 40, "");

struct s_1411d30c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d30c0_38) == 40, "");

struct s_1411d30c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d30c0_39) == 40, "");

// 0x1411d30c0 tls1_change_cipher_state (2081 bytes)
// likely: the result (heuristic)
int32_t tls1_change_cipher_state(struct s_1411d30c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v6, v8, v11, v19, v21, v33, v44, v52, v55;
    struct s_140278d80_0 *v2;
    struct s_1411d30c0_32 *v3;
    struct s_1411f4bb0_0 *v5, *v22;
    uint64_t v7, v9, v10, v13, v14, v15, v16, v17, v18, v20, v23, v24, v26, v27, v29, v30, v31, v32, v34,
        v35, v36, v37, v38, v39, v40, v41, v43, v49, v50, v53, v56, v58, v60, v61, v67;
    struct s_14121c640_0 *v12;
    void *v25, *v28, *v42, *v45, *v51, *v54, *v57, *v59, *v62, *v68;
    struct s_1411fa4c0_0 *v46;
    struct s_1411d30c0_36 *v47, *v48;
    int32_t v63;
    struct s_1411d30c0_37 *v64;
    struct s_1411d30c0_38 *v65;
    struct s_1411d30c0_39 *v66;
    uint64_t local_178;
    uint64_t local_170;
    uint32_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[40];
    uint8_t local_120[40];
    uint8_t local_f8[48];
    uint128_t local_c8;
    uint128_t local_b8;
    uint64_t local_a8;
    uint128_t local_a0;
    uint128_t local_90;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;

    __chkstk();
    v1 = a1->f0xa8_32;
    v2 = (struct s_140278d80_0 *)a1->f0x320_64;
    v3 = (struct s_1411d30c0_32 *)a1->f0x340_64;
    v4 = a1->f0xb24_32;
    local_158 = a1->f0x328_64;
    local_168 = a1->f0x330_32;
    if (((uint8_t)a2 & 1) == 0) {
        v5 = (struct s_1411f4bb0_0 *)a1->f0x870_64;
        a1->f0x7c_32 = 1;
        v6 = a1->f0x538_32;
        a1->f0xa8_32 = v4 == 0 ? v1 & 0xfffffbff : v1 | 0x400;
        v7 = a1->f0x2e0_64 + 64;
        v8 = (*(uint32_u *)v7 & 0x10000) == 0 ? v6 & 0xfffffffd : v6 | 2;
        a1->f0x538_32 = v8;
        a1->f0x538_32 = (*(uint32_u *)v7 & 0x20000) == 0 ? v8 & 0xfffffff7 : v8 | 8;
        if (v5 == NULL || (*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) != 0) {
            v5 = (struct s_1411f4bb0_0 *)sub_1411f53d0();
            a1->f0x870_64 = (uint64_t)v5;
            if (v5 == NULL) {
                sub_1411f1920();
                v9 = 291;
                sub_1411f1a40("ssl\\t1_enc.c", v9, "tls1_change_cipher_state");
                v10 = 0xc0100;
                sub_1411a0480(a1, 80, v10, 0);
                return 0;
            }
            v11 = 0;
        } else {
            v11 = 1;
        }
        if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) == 0) {
            v12 = (struct s_14121c640_0 *)sub_14119e900((void *)a1 + 2184, 0);
            if (v12 == NULL) {
                sub_1411f1920();
                v13 = 305;
                sub_1411f1a40("ssl\\t1_enc.c", v13, "tls1_change_cipher_state");
                v10 = 0xc0100;
                sub_1411a0480(a1, 80, v10, 0);
                return 0;
            }
        } else {
            v12 = (struct s_14121c640_0 *)sub_1411f8690();
            if (v12 == NULL) {
                sub_1411f1920();
                v14 = 298;
                sub_1411f1a40("ssl\\t1_enc.c", v14, "tls1_change_cipher_state");
                v10 = 0xc0100;
                sub_1411a0480(a1, 80, v10, 0);
                return 0;
            }
            a1->f0x888_64 = (uint64_t)v12;
        }
        sub_1411efb90(a1->f0x860_64);
        a1->f0x860_64 = 0;
        if (v3 != NULL) {
            v15 = sub_1411efbd0(v3->f0x10_64);
            a1->f0x860_64 = v15;
            if (v15 == 0) {
                sub_1411f1920();
                v16 = 316;
                sub_1411f1a40("ssl\\t1_enc.c", v16, "tls1_change_cipher_state");
                v10 = 142;
                sub_1411a0480(a1, 80, v10, 0);
                return 0;
            }
        }
        if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) == 0) {
            sub_1411a7a20((void *)a1 + 3144);
        }
        v17 = 248;
        v18 = 256;
    } else {
        v5 = (struct s_1411f4bb0_0 *)a1->f0x840_64;
        v19 = a1->f0x538_32;
        a1->f0xa8_32 = v4 == 0 ? v1 & 0xfffffeff : v1 | 0x100;
        v20 = a1->f0x2e0_64 + 64;
        v21 = (*(uint32_u *)v20 & 0x10000) == 0 ? v19 & 0xfffffffe : v19 | 1;
        a1->f0x538_32 = v21;
        a1->f0x538_32 = (*(uint32_u *)v20 & 0x20000) == 0 ? v21 & 0xfffffffb : v21 | 4;
        if (v5 == NULL) {
            v22 = (struct s_1411f4bb0_0 *)sub_1411f53d0();
            a1->f0x840_64 = (uint64_t)v22;
            if (v22 == NULL) {
                sub_1411f1920();
                v23 = 239;
                sub_1411f1a40("ssl\\t1_enc.c", v23, "tls1_change_cipher_state");
                v10 = 0xc0100;
                sub_1411a0480(a1, 80, v10, 0);
                return 0;
            }
            sub_1411f54b0(v22);
            v11 = 0;
            v5 = (struct s_1411f4bb0_0 *)a1->f0x840_64;
        } else {
            v11 = 1;
        }
        v12 = (struct s_14121c640_0 *)sub_14119e900((void *)a1 + 2136, 0);
        if (v12 == NULL) {
            sub_1411f1920();
            v24 = 250;
            v25 = (void *)"tls1_change_cipher_state";
            sub_1411f1a40("ssl\\t1_enc.c", v24, v25);
            v10 = 0xc0103;
            sub_1411a0480(a1, 80, v10, 0);
            return 0;
        }
        sub_1411efb90(a1->f0x868_64);
        a1->f0x868_64 = 0;
        if (v3 != NULL) {
            v26 = sub_1411efbd0(v3->f0x10_64);
            a1->f0x868_64 = v26;
            if (v26 == 0) {
                sub_1411f1920();
                v27 = 260;
                sub_1411f1a40("ssl\\t1_enc.c", v27, "tls1_change_cipher_state");
                v10 = 142;
                sub_1411a0480(a1, 80, v10, 0);
                return 0;
            }
        }
        if ((*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) == 0) {
            sub_1411a7a10((void *)a1 + 3144);
        }
        v17 = 176;
        v18 = 184;
    }
    v28 = (void *)a1 + v17;
    local_160 = (uint64_t)v28;
    local_170 = (uint64_t)a1 + v18;
    if (v11 != 0) {
        sub_1411f54b0(v5);
    }
    v29 = a1->f0x338_64;
    v30 = a1->f0x318_64;
    *(uint64_u *)v28 = v29;
    local_178 = (int32_t)AK__WriteBytesCount__Count(v2);
    v31 = sub_1411f3530(v2);
    if ((uint32_t)v31 != 6) {
        v32 = sub_1411f3530(v2);
        if ((uint32_t)v32 != 7) {
            v33 = (uint32_t)sub_140279080(v2);
        } else {
            v33 = v32 - 3;
        }
    } else {
        v33 = v31 - 2;
    }
    v34 = (int32_t)v33;
    if (a2 == 18 || a2 == 33) {
        v35 = v29 << 1;
        v36 = v35 + (local_178 << 1);
        v37 = v36 + (v34 << 1);
        v38 = v30;
    } else {
        v39 = local_178;
        v35 = v39 + (v29 << 1);
        v36 = v35 + (v39 + v34);
        v37 = v36 + v34;
        v38 = v29 + v30;
    }
    v40 = v30 + v35;
    local_178 = v36 + v30;
    local_150 = v40;
    if (v37 > a1->f0x310_64) {
        sub_1411f1920();
        v41 = 358;
        v42 = (void *)"tls1_change_cipher_state";
        sub_1411f1a40("ssl\\t1_enc.c", v41, v42);
        v10 = 0xc0103;
        sub_1411a0480(a1, 80, v10, 0);
        return 0;
    }
    v43 = local_170;
    memcpy(v43, v38, v29) /* likely */;
    if (!((sub_1403e9b40(v2) >> 21) & 1)) {
        v44 = local_168;
        v45 = (void *)local_160;
        if (v44 != 855) {
            v46 = (struct s_1411fa4c0_0 *)sub_14121ab30(v44, 0, v43, *(uint32_u *)v45);
        } else {
            v47 = (struct s_1411d30c0_36 *)a1->f0x9a0_64;
            v46 = (struct s_1411fa4c0_0 *)sub_1411fb5a0(v47->f0x0_64, "HMAC", v47->f0x428_64, v43, *(uint64_u *)v45);
        }
        if (v46 != NULL) {
            v48 = (struct s_1411d30c0_36 *)a1->f0x9a0_64;
            v49 = sub_1411f3af0(local_158);
            if ((int32_t)sub_14121bfe0(v12, 0, v49, v48->f0x0_64, v48->f0x428_64, v46, 0) >= 1) {
                sub_1411fa4c0(v46);
                v40 = local_150;
                goto L_b53;
            }
        }
        sub_1411fa4c0(v46);
        sub_1411f1920();
        v50 = 383;
        v51 = (void *)"tls1_change_cipher_state";
        sub_1411f1a40("ssl\\t1_enc.c", v50, v51);
        v10 = 0xc0103;
        sub_1411a0480(a1, 80, v10, 0);
        return 0;
    }
L_b53:
    v52 = a2 & 2;
    if ((uint32_t)sub_1411f3530(v2) == 6) {
        if ((uint32_t)sub_1411f59d0(v5, v2, 0, v40, 0, v52) != 0) {
            if ((uint32_t)EVP_CIPHER_CTX_ctrl(v5, 18, v33, local_178) != 0) goto L_b68;
        }
        sub_1411f1920();
        v53 = 398;
        v54 = (void *)"tls1_change_cipher_state";
        sub_1411f1a40("ssl\\t1_enc.c", v53, v54);
        v10 = 0xc0103;
        sub_1411a0480(a1, 80, v10, 0);
        return 0;
    }
    if ((uint32_t)sub_1411f3530(v2) == 7) {
        v55 = *(uint32_u *)(a1->f0x2e0_64 + 36) & 0x30000;
        if ((uint32_t)sub_1411f59d0(v5, v2, 0, 0, 0, v52) != 0) {
            if ((uint32_t)EVP_CIPHER_CTX_ctrl(v5, 9, 12, 0) != 0) {
                if ((uint32_t)EVP_CIPHER_CTX_ctrl(v5, 17, v55 == 0 ? (uint32_t)16 : 8, 0) != 0) {
                    if ((uint32_t)EVP_CIPHER_CTX_ctrl(v5, 18, v33, local_178) != 0) {
                        if ((uint32_t)sub_1411f59d0(v5, 0, 0, v40, 0, 0xffffffff) != 0) goto L_b68;
                    }
                }
            }
        }
        sub_1411f1920();
        v56 = 413;
        v57 = (void *)"tls1_change_cipher_state";
        sub_1411f1a40("ssl\\t1_enc.c", v56, v57);
        v10 = 0xc0103;
        sub_1411a0480(a1, 80, v10, 0);
        return 0;
    }
    if ((uint32_t)sub_1411f59d0(v5, v2, 0, v40, local_178, v52) == 0) {
        sub_1411f1920();
        v58 = 418;
        v59 = (void *)"tls1_change_cipher_state";
        sub_1411f1a40("ssl\\t1_enc.c", v58, v59);
        v10 = 0xc0103;
        sub_1411a0480(a1, 80, v10, 0);
        return 0;
    }
L_b68:
    if ((sub_1403e9b40(v2) >> 21) & 1) {
        v60 = *(uint64_u *)local_160;
        if (v60 != 0) {
            if ((uint32_t)EVP_CIPHER_CTX_ctrl(v5, 23, (uint32_t)v60, local_170) == 0) {
                sub_1411f1920();
                v61 = 427;
                v62 = (void *)"tls1_change_cipher_state";
                sub_1411f1a40("ssl\\t1_enc.c", v61, v62);
                v10 = 0xc0103;
                sub_1411a0480(a1, 80, v10, 0);
                return 0;
            }
        }
    }
    if (sub_140278d80(v2) == 0) {
        a1->f0x7c_32 = 0;
        return 1;
    }
    local_170 = 0;
    if (!((sub_1403e9b40(v2) >> 21) & 1) && a1->f0xb24_32 == 0) {
        v63 = (uint32_t)sub_1411f3b90(local_158);
        if (v63 >= 0) {
            local_170 = v63;
        }
    }
    v64 = (struct s_1411d30c0_37 *)sub_141215320(local_148, "tls-version", a1);
    local_c8 = *(uint128_u *)v64;
    local_b8 = *(uint128_u *)((void *)v64 + 16);
    local_a8 = v64->f0x20_64;
    v65 = (struct s_1411d30c0_38 *)sub_141215420(local_120, "tls-mac-size", &local_170);
    local_a0 = *(uint128_u *)v65;
    local_90 = *(uint128_u *)((void *)v65 + 16);
    local_80 = v65->f0x20_64;
    v66 = (struct s_1411d30c0_39 *)sub_141215300(local_f8);
    local_78 = *(uint128_u *)v66;
    local_68 = *(uint128_u *)((void *)v66 + 16);
    local_58 = v66->f0x20_64;
    if ((uint32_t)sub_1411f5820(v5) == 0) {
        sub_1411f1920();
        v67 = 167;
        v68 = (void *)"tls_provider_set_tls_params";
        sub_1411f1a40("ssl\\t1_enc.c", v67, v68);
        v10 = 0xc0103;
        sub_1411a0480(a1, 80, v10, 0);
        return 0;
    }
    a1->f0x7c_32 = 0;
    return 1;
}
