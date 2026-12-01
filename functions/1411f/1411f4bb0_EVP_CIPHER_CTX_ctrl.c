/* EVP_CIPHER_CTX_ctrl @ 0x1411f4bb0
 * name: EVP_CIPHER_CTX_ctrl (string, likely)
 * source (likely, from 3 reporter calls): crypto\evp\evp_enc.c:1054-1242
 * name from strings (likely, unique): "EVP_CIPHER_CTX_ctrl" in crypto\evp\evp_enc.c:1054-1242
 * 1781 bytes, 56 blocks, 389 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f4bbf __chkstk
 *   0x1411f4c63 sub_1411f1920
 *   0x1411f4c7b sub_1411f1a40
 *   0x1411f4c8d (indirect)
 *   0x1411f4cc5 sub_141215420
 *   0x1411f4cf9 sub_1412153d0
 *   0x1411f4d28 sub_14124af00
 *   0x1411f4d36 sub_1411f1920
 *   0x1411f4d4e sub_1411f1a40
 *   0x1411f4d7e sub_141215420
 *   0x1411f4dd0 sub_141215420
 *   0x1411f4e04 sub_1412153d0
 *   0x1411f4e41 sub_1412153d0
 *   0x1411f4e6d sub_1412154e0
 *   0x1411f4e96 sub_1412154e0
 *   0x1411f4ebe sub_1412153d0
 *   0x1411f4eed sub_14124af50
 *   0x1411f4f0b sub_141215420
 *   0x1411f4f3a sub_14124af00
 *   0x1411f4f64 sub_141215420
 *   0x1411f4f7f sub_141215420
 *   0x1411f4fae sub_14124af50
 *   0x1411f4fe5 sub_1412153d0
 *   0x1411f5015 sub_1412154e0
 *   0x1411f5042 sub_14124af50
 *   0x1411f5060 sub_141215420
 *   0x1411f5090 sub_1412154e0
 *   0x1411f50b3 sub_141215300
 *   0x1411f50e9 sub_1412153d0
 *   0x1411f511d sub_1412153d0
 *   0x1411f514b sub_1412154e0
 *   0x1411f5178 sub_14124af50
 *   0x1411f5196 sub_141215420
 *   0x1411f51bb sub_141215300
 *   0x1411f51e8 sub_14124af00
 *   0x1411f521c sub_1412153d0
 *   0x1411f5253 sub_14124af50
 *   0x1411f525d sub_1411f1920
 *   0x1411f5275 sub_1411f1a40
 *   0x1411f5286 sub_1411f1b40
 *   0x1411f5294 __security_check_cookie
 * structure: 20 ifs, 1 switches, 0 loops, 23 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f80dc4 "ivlen"
 *   0x141f80dcc "keylen"
 *   0x141f80e90 "crypto\\evp\\evp_enc.c"
 *   0x141f81070 "EVP_CIPHER_CTX_ctrl"
 *   0x141f81088 "randkey"
 *   0x141f81090 "tlsivfixed"
 *   0x141f810a0 "tlsivgen"
 *   0x141f810b0 "tlsivinv"
 *   0x141f810bc "rounds"
 *   0x141f810c4 "speed"
 *   0x141f810cc "tag"
 *   0x141f810d0 "tlsaad"
 *   0x141f810d8 "tlsaadpad"
 *   0x141f810e8 "keybits"
 *   0x141f810f0 "tls1multi_maxsndfrag"
 *   0x141f81108 "tls1multi_maxbufsz"
 *   (7 more)
 * interface:
 *   signature: i64@rax EVP_CIPHER_CTX_ctrl(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_1411f4bb0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f4bb0_3) == 24, "");

struct s_1411f4bb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[152];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f4bb0_0) == 168, "");

struct s_1411f4bb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f4bb0_32) == 40, "");

struct s_1411f4bb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f4bb0_33) == 40, "");

struct s_1411f4bb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f4bb0_34) == 40, "");

struct s_1411f4bb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f4bb0_35) == 40, "");

struct s_1411f4bb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f4bb0_36) == 40, "");

struct s_1411f4bb0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f4bb0_37) == 40, "");

struct s_1411f4bb0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f4bb0_38) == 40, "");

struct s_1411f4bb0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f4bb0_39) == 40, "");

struct s_1411f4bb0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f4bb0_40) == 40, "");

struct s_1411f4bb0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f4bb0_41) == 40, "");

struct s_1411f4bb0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f4bb0_42) == 40, "");

struct s_1411f4bb0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f4bb0_43) == 40, "");

struct s_1411f4bb0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f4bb0_44) == 40, "");

struct s_1411f4bb0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f4bb0_45) == 40, "");

struct s_1411f4bb0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f4bb0_46) == 40, "");

struct s_1411f4bb0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f4bb0_47) == 40, "");

struct s_1411f4bb0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f4bb0_48) == 40, "");

struct s_1411f4bb0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f4bb0_49) == 40, "");

// 0x1411f4bb0 EVP_CIPHER_CTX_ctrl (1781 bytes)
// likely: the result (heuristic)
uint64_t EVP_CIPHER_CTX_ctrl(struct s_1411f4bb0_0 *a1, uint32_t a2, uint64_t a3, struct s_1411f4bb0_3 *a4)
{
    uint64_t v1, v6, v8, v9, v10, v13, v16, v18, v22, v28, v29, v32, v34, v36, v38, v39;
    void *v2, *v14, *v17, *v20, *v23, *v33, *v37;
    struct s_1411f4bb0_32 *v3;
    uint32_t v4;
    struct s_1411f4bb0_36 *v5;
    struct s_1411f4bb0_34 *v7;
    struct s_1411f4bb0_35 *v11;
    struct s_1411f4bb0_37 *v12;
    struct s_1411f4bb0_38 *v15;
    struct s_1411f4bb0_40 *v19;
    struct s_1411f4bb0_41 *v21;
    struct s_1411f4bb0_42 *v24;
    struct s_1411f4bb0_43 *v25;
    struct s_1411f4bb0_44 *v26;
    struct s_1411f4bb0_45 *v27;
    struct s_1411f4bb0_46 *v30;
    struct s_1411f4bb0_47 *v31;
    struct s_1411f4bb0_39 *v35;
    struct s_1411f4bb0_48 *v40;
    struct s_1411f4bb0_49 *v41;
    struct s_1411f4bb0_33 *v42;
    uint8_t local_118[8];
    uint32_t local_110;
    uint8_t local_108[48];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint64_t local_b8;
    uint8_t local_b0[16];
    uint8_t local_a0[16];
    uint64_t local_90;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    __chkstk();
    v1 = (int32_t)a3;
    *(uint64_u *)local_118 = v1;
    *(uint64_u *)local_d8 = 0;
    *(uint32_u *)&local_d8[8] = 0;
    *(uint64_u *)local_c8 = 0;
    *(uint64_u *)&local_c8[8] = 0;
    local_b8 = 0;
    *(uint64_u *)local_b0 = 0;
    *(uint32_u *)&local_b0[8] = 0;
    *(uint64_u *)local_a0 = 0;
    *(uint64_u *)&local_a0[8] = 0;
    local_90 = 0;
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0;
    *(uint64_u *)local_78 = 0;
    *(uint64_u *)&local_78[8] = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    if (a1 != NULL) {
        v2 = (void *)a1->f0x0_64;
        if (v2 != NULL) {
            if (*(uint64_u *)(v2 + 112) != 0) {
                if (a2 > 39) goto L_b14;
                switch ((int64_t)(int32_t)a2) {
                case 0:
                    return 1;
                case 1:
                    v3 = (struct s_1411f4bb0_32 *)sub_141215420(local_108, "keylen", local_118);
                    goto L_b9;
                case 2:
                    v4 = 0;
                    v5 = (struct s_1411f4bb0_36 *)sub_141215420(local_108, "keybits", local_118);
                    goto L_b50;
                case 3:
                    v4 = 1;
                    v5 = (struct s_1411f4bb0_36 *)sub_141215420(local_108, "keybits", local_118);
                    goto L_b50;
                case 4:
                    v4 = 0;
                    goto L_b25;
                case 5:
                    v4 = 1;
                    goto L_b25;
                case 6:
                    v6 = (uint64_t)"randkey";
                    goto L_b11;
                case 7: case 8: case 10: case 11: case 12: case 13: case 14: case 15: case 21: case 27: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38:
                    goto L_b14;
                case 9:
                    if ((int32_t)a3 < 0) {
                        return 0;
                    }
                    v7 = (struct s_1411f4bb0_34 *)sub_141215420(local_108, "ivlen", local_118);
                    *(uint128_u *)local_d8 = *(uint128_u *)v7;
                    *(uint128_u *)local_c8 = *(uint128_u *)((void *)v7 + 16);
                    local_b8 = v7->f0x20_64;
                    v8 = sub_14124af50(a1->f0x0_64, a1->f0xa0_64, local_d8) /* likely */;
                    break;
                case 16:
                    v4 = 0;
                    v9 = (uint64_t)"tag";
                    v5 = (struct s_1411f4bb0_36 *)sub_1412153d0(local_108, v9, a4, v1);
                    goto L_b50;
                case 17:
                    v4 = 1;
                    v10 = (uint64_t)"tag";
                    v5 = (struct s_1411f4bb0_36 *)sub_1412153d0(local_108, v10, a4, v1);
                    goto L_b50;
                case 18:
                    v3 = (struct s_1411f4bb0_32 *)sub_1412153d0(local_108, "tlsivfixed", a4, v1);
                    goto L_b9;
                case 19:
                    v1 = (int32_t)a3 < 0 ? 0 : v1;
                    *(uint64_u *)local_118 = v1;
                    v6 = (uint64_t)"tlsivgen";
                    goto L_b11;
                case 20:
                    if ((uint32_t)(a3 - 2) > 6) {
                        return 0;
                    }
                    *(uint64_u *)local_118 = (int32_t)(15 - (uint32_t)a3);
                    v11 = (struct s_1411f4bb0_35 *)sub_141215420(local_108, "ivlen", local_118);
                    *(uint128_u *)local_d8 = *(uint128_u *)v11;
                    *(uint128_u *)local_c8 = *(uint128_u *)((void *)v11 + 16);
                    local_b8 = v11->f0x20_64;
                    v8 = sub_14124af50(a1->f0x0_64, a1->f0xa0_64, local_d8) /* likely */;
                    break;
                case 22:
                    v12 = (struct s_1411f4bb0_37 *)sub_1412153d0(local_108, "tlsaad", a4, v1);
                    v13 = a1->f0xa0_64;
                    v14 = (void *)a1->f0x0_64;
                    *(uint128_u *)local_d8 = *(uint128_u *)v12;
                    *(uint128_u *)local_c8 = *(uint128_u *)((void *)v12 + 16);
                    local_b8 = v12->f0x20_64;
                    v8 = sub_14124af50(v14, v13, local_d8) /* likely */;
                    if ((int32_t)v8 >= 1) {
                        v15 = (struct s_1411f4bb0_38 *)sub_141215420(local_108, "tlsaadpad", local_118);
                        v16 = a1->f0xa0_64;
                        v17 = (void *)a1->f0x0_64;
                        *(uint128_u *)local_d8 = *(uint128_u *)v15;
                        *(uint128_u *)local_c8 = *(uint128_u *)((void *)v15 + 16);
                        local_b8 = v15->f0x20_64;
                        v8 = sub_14124af00(v17, v16, local_d8) /* likely */;
                        if ((int32_t)v8 >= 1) {
                            return *(uint32_u *)local_118;
                        }
                    }
                    break;
                case 23:
                    if ((int32_t)a3 <= -1) {
                        return 0xffffffff;
                    }
                    v18 = (uint64_t)"mackey";
                    v4 = 1;
                    v5 = (struct s_1411f4bb0_36 *)sub_1412153d0(local_108, v18, a4, v1);
                    goto L_b50;
                case 24:
                    if ((int32_t)a3 < 0) {
                        return 0;
                    }
                    v3 = (struct s_1411f4bb0_32 *)sub_1412153d0(local_108, "tlsivinv", a4, v1);
                    goto L_b9;
                case 25:
                    if ((int32_t)a3 < 32) {
                        return 0;
                    }
                    v19 = (struct s_1411f4bb0_40 *)sub_1412153d0(local_108, "tls1multi_aad", a4->f0x8_64, a4->f0x10_64);
                    v20 = (void *)a4 + 24;
                    *(uint128_u *)local_d8 = *(uint128_u *)v19;
                    *(uint128_u *)local_c8 = *(uint128_u *)((void *)v19 + 16);
                    local_b8 = v19->f0x20_64;
                    v21 = (struct s_1411f4bb0_41 *)sub_1412154e0(local_108, "tls1multi_interleave", v20);
                    v22 = a1->f0xa0_64;
                    v23 = (void *)a1->f0x0_64;
                    *(uint128_u *)local_b0 = *(uint128_u *)v21;
                    *(uint128_u *)local_a0 = *(uint128_u *)((void *)v21 + 16);
                    local_90 = v21->f0x20_64;
                    v8 = sub_14124af50(v23, v22, local_d8) /* likely */;
                    if ((int32_t)v8 < 1) {
                        return v8;
                    }
                    v24 = (struct s_1411f4bb0_42 *)sub_141215420(local_108, "tls1multi_aadpacklen", local_118);
                    *(uint128_u *)local_d8 = *(uint128_u *)v24;
                    *(uint128_u *)local_c8 = *(uint128_u *)((void *)v24 + 16);
                    local_b8 = v24->f0x20_64;
                    v25 = (struct s_1411f4bb0_43 *)sub_1412154e0(local_108, "tls1multi_interleave", v20);
                    *(uint128_u *)local_b0 = *(uint128_u *)v25;
                    *(uint128_u *)local_a0 = *(uint128_u *)((void *)v25 + 16);
                    local_90 = v25->f0x20_64;
                    v26 = (struct s_1411f4bb0_44 *)sub_141215300(local_108);
                    *(uint128_u *)local_88 = *(uint128_u *)v26;
                    *(uint128_u *)local_78 = *(uint128_u *)((void *)v26 + 16);
                    local_68 = v26->f0x20_64;
                    goto L_b44;
                case 26:
                    v27 = (struct s_1411f4bb0_45 *)sub_1412153d0(local_108, "tls1multi_enc", a4->f0x0_64, a4->f0x10_64);
                    v28 = a4->f0x10_64;
                    v29 = a4->f0x8_64;
                    *(uint128_u *)local_d8 = *(uint128_u *)v27;
                    *(uint128_u *)local_c8 = *(uint128_u *)((void *)v27 + 16);
                    local_b8 = v27->f0x20_64;
                    v30 = (struct s_1411f4bb0_46 *)sub_1412153d0(local_108, "tls1multi_encin", v29, v28);
                    *(uint128_u *)local_b0 = *(uint128_u *)v30;
                    *(uint128_u *)local_a0 = *(uint128_u *)((void *)v30 + 16);
                    local_90 = v30->f0x20_64;
                    v31 = (struct s_1411f4bb0_47 *)sub_1412154e0(local_108, "tls1multi_interleave", (void *)a4 + 24);
                    v32 = a1->f0xa0_64;
                    v33 = (void *)a1->f0x0_64;
                    *(uint128_u *)local_88 = *(uint128_u *)v31;
                    *(uint128_u *)local_78 = *(uint128_u *)((void *)v31 + 16);
                    local_68 = v31->f0x20_64;
                    v8 = sub_14124af50(v33, v32, local_d8) /* likely */;
                    if ((int32_t)v8 < 1) {
                        return v8;
                    }
                    v34 = (uint64_t)"tls1multi_enclen";
                    goto L_b43;
                case 28:
                    v35 = (struct s_1411f4bb0_39 *)sub_141215420(local_108, "tls1multi_maxsndfrag", local_118);
                    v36 = a1->f0xa0_64;
                    v37 = (void *)a1->f0x0_64;
                    *(uint128_u *)local_d8 = *(uint128_u *)v35;
                    *(uint128_u *)local_c8 = *(uint128_u *)((void *)v35 + 16);
                    local_b8 = v35->f0x20_64;
                    if ((int32_t)sub_14124af50(v37, v36, local_d8) /* likely */ < 1) {
                        return 0;
                    }
                    v34 = (uint64_t)"tls1multi_maxbufsz";
                    goto L_b43;
                case 39:
                    if ((int32_t)a3 < 0) {
                        return 0;
                    }
                    local_110 = a3;
                    v3 = (struct s_1411f4bb0_32 *)sub_1412154e0(local_108, "speed", &local_110);
                    goto L_b9;
                default:
                    __unreachable();
                }
            } else {
                v38 = *(uint64_u *)(v2 + 72);
                if (v38 == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\evp\\evp_enc.c", 1234, "EVP_CIPHER_CTX_ctrl");
                    v39 = 132;
                    sub_1411f1b40(6, v39, 0) /* likely */;
                    return 0;
                }
                v8 = ((fn_t)v38)(a1) /* likely */;
            }
        L_b13:
            if ((uint32_t)v8 != -1) {
                return v8;
            }
        L_b14:
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\evp_enc.c", 1242, "EVP_CIPHER_CTX_ctrl");
            v39 = 133;
            sub_1411f1b40(6, v39, 0) /* likely */;
            return 0;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\evp_enc.c", 1054, "EVP_CIPHER_CTX_ctrl");
    v39 = 131;
    sub_1411f1b40(6, v39, 0) /* likely */;
    return 0;
L_b44:
    if ((int32_t)sub_14124af00(a1->f0x0_64, a1->f0xa0_64, local_d8) /* likely */ < 1) {
        return 0;
    }
    return *(uint32_u *)local_118;
L_b43:
    v40 = (struct s_1411f4bb0_48 *)sub_141215420(local_108, v34, local_118);
    *(uint128_u *)local_d8 = *(uint128_u *)v40;
    *(uint128_u *)local_c8 = *(uint128_u *)((void *)v40 + 16);
    local_b8 = v40->f0x20_64;
    v41 = (struct s_1411f4bb0_49 *)sub_141215300(local_108);
    *(uint128_u *)local_b0 = *(uint128_u *)v41;
    *(uint128_u *)local_a0 = *(uint128_u *)((void *)v41 + 16);
    local_90 = v41->f0x20_64;
    goto L_b44;
L_b11:
    v42 = (struct s_1411f4bb0_33 *)sub_1412153d0(local_108, v6, a4, v1);
    *(uint128_u *)local_d8 = *(uint128_u *)v42;
    *(uint128_u *)local_c8 = *(uint128_u *)((void *)v42 + 16);
    local_b8 = v42->f0x20_64;
    v8 = sub_14124af00(a1->f0x0_64, a1->f0xa0_64, local_d8) /* likely */;
    goto L_b13;
L_b25:
    if ((int32_t)a3 < 0) {
        return 0;
    }
    local_110 = a3;
    v5 = (struct s_1411f4bb0_36 *)sub_1412154e0(local_108, "rounds", &local_110);
L_b50:
    *(uint128_u *)local_d8 = *(uint128_u *)v5;
    *(uint128_u *)local_c8 = *(uint128_u *)((void *)v5 + 16);
    local_b8 = v5->f0x20_64;
    if (v4 == 0) {
        v8 = sub_14124af00(a1->f0x0_64, a1->f0xa0_64, local_d8) /* likely */;
        goto L_b13;
    }
    v8 = sub_14124af50(a1->f0x0_64, a1->f0xa0_64, local_d8) /* likely */;
    goto L_b13;
L_b9:
    *(uint128_u *)local_d8 = *(uint128_u *)v3;
    *(uint128_u *)local_c8 = *(uint128_u *)((void *)v3 + 16);
    local_b8 = v3->f0x20_64;
    v8 = sub_14124af50(a1->f0x0_64, a1->f0xa0_64, local_d8) /* likely */;
    goto L_b13;
}
