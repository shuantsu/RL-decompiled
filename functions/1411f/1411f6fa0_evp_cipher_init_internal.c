/* evp_cipher_init_internal @ 0x1411f6fa0
 * name: evp_cipher_init_internal (string, likely)
 * source (likely, from 8 reporter calls): crypto\evp\evp_enc.c:146-327
 * name from strings (likely, unique): "evp_cipher_init_internal" in crypto\evp\evp_enc.c:297-327
 * 1747 bytes, 105 blocks, 433 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f6fbd __chkstk
 *   0x1411f7002 sub_1411f1920
 *   0x1411f7018 sub_1411f1a40
 *   0x1411f7057 sub_1412288f0
 *   0x1411f70a0 sub_1411e1820
 *   0x1411f70b4 sub_1411f54b0
 *   0x1411f70de sub_1411f2340
 *   0x1411f7118 sub_14124b3d0
 *   0x1411f7130 sub_1411f58b0
 *   0x1411f7153 sub_1411f58b0
 *   0x1411f716f sub_14071e180
 *   0x1411f7177 (indirect)
 *   0x1411f7189 sub_1411f1920
 *   0x1411f71a1 sub_1411f1a40
 *   0x1411f71b2 sub_1411f1b40
 *   0x1411f725f sub_1412154e0
 *   0x1411f7295 sub_14124af50
 *   0x1411f72b3 sub_1411f1920
 *   0x1411f72dd sub_1411f30c0
 *   0x1411f72ec sub_1411f31e0
 *   0x1411f731b (indirect)
 *   0x1411f7330 sub_1411f1920
 *   0x1411f735a sub_1411f30c0
 *   0x1411f7369 sub_1411f31e0
 *   0x1411f7398 (indirect)
 *   0x1411f73b3 sub_1411f58b0
 *   0x1411f73d3 sub_1411f54b0
 *   0x1411f73e7 ENGINE_init
 *   0x1411f73f0 sub_1411f1920
 *   0x1411f7413 sub_141228880
 *   0x1411f7420 sub_1411f1920
 *   0x1411f7458 sub_1411e1a00
 *   0x1411f7469 sub_1411f1920
 *   0x1411f7481 sub_1411f1a40
 *   0x1411f74b7 EVP_CIPHER_CTX_ctrl
 *   0x1411f74c3 sub_1411f1920
 *   0x1411f750b sub_141246bc0
 *   0x1411f7519 sub_1411f30a0
 *   0x1411f7521 sub_1411f3530
 *   0x1411f752d sub_1411f1920
 *   0x1411f7545 sub_1411f1a40
 *   0x1411f7557 sub_1411f30a0
 *   0x1411f755f sub_1403e9b40
 *   0x1411f7573 sub_1411f30a0
 *   0x1411f757b sub_1411f3530
 *   0x1411f75a4 sub_1411f30c0
 *   0x1411f75c0 memcpy (import)
 *   0x1411f75d0 memcpy (import)
 *   0x1411f75f2 (indirect)
 *   0x1411f7619 sub_1411f1920
 *   0x1411f7631 sub_1411f1a40
 *   0x1411f764b sub_1411f30c0
 *   0x1411f7667 sub_1411f1920
 * structure: 49 ifs, 1 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f59100 "NULL"
 *   0x141f80e90 "crypto\\evp\\evp_enc.c"
 *   0x141f80ea8 "evp_cipher_init_internal"
 *   0x141f80ed0 "assertion failed: ctx->cipher->block_size == 1 || ctx->ciphe..."
 *   0x141f81068 "padding"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 arg
 * interface:
 *   signature: i64@rax evp_cipher_init_internal(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_141228880_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f6fa0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint64_t f0x8_64; /* struct s_141228880_0 * */
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[64];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[12];
            uint32_t f0x68_32;
            uint8_t f0x6c_8;
            uint8_t _pad_0x6d[3];
            uint64_t f0x70_64; /* pointer */
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint8_t _pad_0x80[32];
            uint64_t f0xa0_64;
            uint64_t f0xa8_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[108];
            uint32_t f0x6c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f6fa0_0) == 176, "");

struct s_14071e180_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f6fa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f6fa0_32) == 40, "");

struct s_1411f3530_0; /* likely: accessed elsewhere (types.h) */

struct s_1403e9b40_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f6fa0 evp_cipher_init_internal (1747 bytes)
// likely: the result (heuristic)
uint64_t evp_cipher_init_internal(struct s_1411f6fa0_0 *a1, void *a2, struct s_141228880_0 *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v2, v3, v8, v10, v11, v19, v39, v47, v51, v54, v55;
    uint64_t v4, v12, v14, v15, v16, v18, v22, v25, v27, v30, v31, v32, v34, v37, v38, v40, v42, v46,
        v48, v52, v56, v59, v60, v61, v64;
    void *v5, *v9, *v13, *v17, *v20, *v23, *v24, *v26, *v33, *v41, *v43, *v45, *v49, *v50, *v53, *v57,
        *v58, *v62, *v63, *v65;
    bool v6;
    struct s_141228880_0 *v7;
    struct s_1411f6fa0_32 *v21;
    int32_t v28, v29, v35, v36, v44;
    uint8_t local_a8[48];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    __chkstk();
    v1 = a6;
    if (v1 != -1) {
        v2 = v1 == 0 ? v1 : 1;
        a1->f0x10_32 = v2;
        v3 = v2;
    } else {
        v3 = a1->f0x10_32;
    }
    if (a2 != NULL || a1->f0x0_64 != 0) {
        v4 = a1->f0x8_64;
        if (v4 != 0) {
            v5 = (void *)a1->f0x0_64;
            if (v5 != NULL && (a2 == NULL || *(uint32_u *)a2 == *(uint32_u *)v5)) goto L_b79;
        }
        v6 = a2 == NULL;
        if (v6 || a3 != NULL) {
            v7 = NULL;
        } else {
            v7 = (struct s_141228880_0 *)sub_1412288f0(*(uint32_u *)a2);
            v4 = a1->f0x8_64;
        }
        if (v4 == 0 && v7 == NULL && a3 == NULL) {
            if (v6) {
                a2 = (void *)a1->f0x0_64;
                v8 = 1;
            } else {
                v9 = (void *)a1->f0x0_64;
                if (v9 == NULL) {
                    v8 = 1;
                } else {
                    sub_1411e1820(a1->f0x70_64, (int64_t)*(int32_u *)(v9 + 48), "crypto\\evp\\evp_enc.c", 146) /* likely */;
                    a1->f0x70_64 = 0;
                    if (a1->f0x0_64 == 0) {
                        v8 = 1;
                    } else {
                        v10 = a1->f0x6c_32;
                        sub_1411f54b0(a1);
                        a1->f0x6c_32 = v10;
                        a1->f0x10_32 = v3;
                        v8 = (uint64_t)v7 + 1;
                    }
                }
            }
            if (*(uint64_u *)(a2 + 112) == 0) {
                v11 = *(uint32_u *)a2;
                if (v11 != 0) {
                    v12 = sub_1411f2340(v11);
                } else {
                    v12 = (uint64_t)"NULL";
                }
                a2 = (void *)sub_14124b3d0(0, 2, v12, &g_141d8c2b8, evp_cipher_from_algorithm, sub_1411f5980, sub_1411f6b10);
                if (a2 == NULL) {
                    return 0;
                }
                sub_1411f58b0(a1->f0xa8_64);
                a1->f0xa8_64 = (uint64_t)a2;
                if (*(uint64_u *)(a2 + 112) == 0) goto L_b30;
            }
            if (*(uint32_u *)(a2 + 20) == 0) {
                v13 = a2 + 120;
                *(uint32_u *)v13 = *(uint32_u *)v13 + v8;
            }
            sub_1411f58b0(a1->f0xa8_64);
            a1->f0xa8_64 = (uint64_t)a2;
        L_b30:
            a1->f0x0_64 = (uint64_t)a2;
            if (a1->f0xa0_64 == 0) {
                v14 = sub_14071e180(*(uint64_u *)(a2 + 112));
                v15 = ((fn_t)*(uint64_u *)(a2 + 136))(v14) /* likely */;
                a1->f0xa0_64 = v15;
                if (v15 == 0) {
                    sub_1411f1920();
                    v16 = 198;
                    v17 = (void *)"evp_cipher_init_internal";
                    sub_1411f1a40("crypto\\evp\\evp_enc.c", v16, v17);
                    v18 = 134;
                    sub_1411f1b40(6, v18, 0) /* likely */;
                    return 0;
                }
            }
            v19 = a1->f0x6c_32;
            if ((v19 >> 8) & 1) {
                *(uint64_u *)local_78 = 0;
                a1->f0x6c_32 = v19 | 0x100;
                v20 = (void *)a1->f0x0_64;
                *(uint32_u *)&local_78[8] = 0;
                *(uint64_u *)local_68 = 0;
                *(uint64_u *)&local_68[8] = 0;
                local_58 = 0;
                local_50 = 0;
                local_48 = 0;
                local_40 = 0;
                local_38 = 0;
                local_30 = 0;
                a6 = 0;
                if (v20 == NULL || *(uint64_u *)(v20 + 112) != 0) {
                    v21 = (struct s_1411f6fa0_32 *)sub_1412154e0(local_a8, "padding", &a6);
                    v22 = a1->f0xa0_64;
                    v23 = (void *)a1->f0x0_64;
                    *(uint128_u *)local_78 = *(uint128_u *)v21;
                    *(uint128_u *)local_68 = *(uint128_u *)((void *)v21 + 16);
                    local_58 = v21->f0x20_64;
                    if ((uint32_t)sub_14124af50(v23, v22, local_78) /* likely */ == 0) {
                        return 0;
                    }
                }
            }
            v24 = (void *)a1->f0x0_64;
            if (v3 == 0) {
                if (*(uint64_u *)(v24 + 152) == 0) {
                    sub_1411f1920();
                    v25 = 229;
                    v26 = (void *)"evp_cipher_init_internal";
                    sub_1411f1a40("crypto\\evp\\evp_enc.c", v25, v26);
                    v18 = 134;
                    sub_1411f1b40(6, v18, 0) /* likely */;
                    return 0;
                }
                v27 = a5;
                if (v27 != 0) {
                    v28 = (uint32_t)sub_1411f30c0(a1);
                } else {
                    v28 = 0;
                }
                if (a4 == 0) {
                    v29 = 0;
                } else {
                    sub_1411f31e0(a1, /*out rax*/ &v30);
                    v29 = v30;
                }
                v31 = ((fn_t)*(uint64_u *)(a1->f0x0_64 + 152))(a1->f0xa0_64, a4, (int64_t)v29, v27, (int64_t)v28, a7) /* likely */;
                return v31;
            }
            if (*(uint64_u *)(v24 + 144) == 0) {
                sub_1411f1920();
                v32 = 214;
                v33 = (void *)"evp_cipher_init_internal";
                sub_1411f1a40("crypto\\evp\\evp_enc.c", v32, v33);
                v18 = 134;
                sub_1411f1b40(6, v18, 0) /* likely */;
                return 0;
            }
            v34 = a5;
            if (v34 != 0) {
                v35 = (uint32_t)sub_1411f30c0(a1);
            } else {
                v35 = 0;
            }
            if (a4 == 0) {
                v36 = 0;
            } else {
                sub_1411f31e0(a1, /*out rax*/ &v37);
                v36 = v37;
            }
            v31 = ((fn_t)*(uint64_u *)(a1->f0x0_64 + 144))(a1->f0xa0_64, a4, (int64_t)v36, v34, (int64_t)v35, a7) /* likely */;
            return v31;
        }
        v38 = a1->f0xa8_64;
        if (a1->f0x0_64 == v38) {
            a1->f0x0_64 = 0;
        }
        sub_1411f58b0(v38);
        a1->f0xa8_64 = 0;
        if (!v6) {
            if (a1->f0x0_64 != 0) {
                v39 = a1->f0x6c_32;
                sub_1411f54b0(a1);
                a1->f0x10_32 = v3;
                a1->f0x6c_32 = v39;
            }
            if (a3 == NULL) {
                a3 = v7;
            } else if ((uint32_t)ENGINE_init(a3) == 0) {
                sub_1411f1920();
                v40 = 261;
                v41 = (void *)"evp_cipher_init_internal";
                sub_1411f1a40("crypto\\evp\\evp_enc.c", v40, v41);
                v18 = 134;
                sub_1411f1b40(6, v18, 0) /* likely */;
                return 0;
            }
            if (a3 != NULL) {
                a2 = (void *)sub_141228880(a3, *(uint32_u *)a2) /* likely */;
                if (a2 == NULL) {
                    sub_1411f1920();
                    v42 = 277;
                    v43 = (void *)"evp_cipher_init_internal";
                    sub_1411f1a40("crypto\\evp\\evp_enc.c", v42, v43);
                    v18 = 134;
                    sub_1411f1b40(6, v18, 0) /* likely */;
                    return 0;
                }
            }
            a1->f0x8_64 = (uint64_t)a3;
            a1->f0x0_64 = (uint64_t)a2;
            v44 = *(uint32_u *)(a2 + 48);
            if (v44 == 0) {
                a1->f0x70_64 = 0;
                v45 = a2;
            } else {
                v46 = sub_1411e1a00((int64_t)v44);
                a1->f0x70_64 = v46;
                if (v46 == 0) {
                    a1->f0x0_64 = 0;
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\evp\\evp_enc.c", 297, "evp_cipher_init_internal");
                    v18 = 0xc0100;
                    sub_1411f1b40(6, v18, 0) /* likely */;
                    return 0;
                }
                v45 = (void *)a1->f0x0_64;
            }
            v47 = *(uint32_u *)(a2 + 8);
            a1->f0x6c_32 = a1->f0x6c_32 & 1;
            a1->f0x68_32 = v47;
            if ((*(uint8_t *)(v45 + 16) & 0x40) != 0) {
                if ((uint32_t)EVP_CIPHER_CTX_ctrl(a1, 0, 0, 0) == 0) {
                    a1->f0x0_64 = 0;
                    sub_1411f1920();
                    v48 = 309;
                    v49 = (void *)"evp_cipher_init_internal";
                    sub_1411f1a40("crypto\\evp\\evp_enc.c", v48, v49);
                    v18 = 134;
                    sub_1411f1b40(6, v18, 0) /* likely */;
                    return 0;
                }
            }
        }
    L_b79:
        v50 = (void *)a1->f0x0_64;
        if (v50 == NULL) {
            return 0;
        }
        v51 = *(uint32_u *)(v50 + 4);
        if (v51 > 16 || !(((uint32_t)0x10102 >> (v51 & 0x1f)) & 1)) {
            sub_141246bc0("assertion failed: ctx->cipher->block_size == 1 || ctx->cipher->block_size == 8 || ctx->cipher->block_size == 16") /* likely */;
        }
        if ((a1->f0x6c_8 & 1) == 0) {
            if ((uint32_t)sub_1411f3530(sub_1411f30a0(a1)) == 0x10002) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\evp_enc.c", 327, "evp_cipher_init_internal");
                v18 = 170;
                sub_1411f1b40(6, v18, 0) /* likely */;
                return 0;
            }
        }
        v52 = sub_1403e9b40(sub_1411f30a0(a1));
        v53 = (void *)a5;
        if (((uint8_t)v52 & 0x10) == 0) {
            v54 = (uint32_t)sub_1411f3530(sub_1411f30a0(a1));
            if (v54 > 5) {
                return 0;
            }
            switch ((int64_t)(int32_t)v54) {
            case 0: case 1:
                break;
            case 3: case 4:
                a1->f0x58_32 = 0;
            case 2:
                v55 = (uint32_t)sub_1411f30c0(a1);
                if (v55 > 16) {
                    sub_1411f1920();
                    v56 = 348;
                    sub_1411f1a40("crypto\\evp\\evp_enc.c", v56, "evp_cipher_init_internal");
                    v18 = 194;
                    sub_1411f1b40(6, v18, 0) /* likely */;
                    return 0;
                }
                if (v53 != NULL) {
                    memcpy((void *)a1 + 24, v53, (int64_t)(int32_t)v55) /* likely */;
                }
                v57 = (void *)a1 + 40;
                v58 = (void *)a1 + 24;
                v59 = (int32_t)v55;
                memcpy(v57, v58, v59) /* likely */;
                break;
            case 5:
                a1->f0x58_32 = 0;
                if (v53 != NULL) {
                    v60 = sub_1411f30c0(a1);
                    if ((uint32_t)(v60 - 1) > 15) {
                        sub_1411f1920();
                        v61 = 362;
                        sub_1411f1a40("crypto\\evp\\evp_enc.c", v61, "evp_cipher_init_internal");
                        v18 = 194;
                        sub_1411f1b40(6, v18, 0) /* likely */;
                        return 0;
                    }
                    v62 = (void *)a1 + 40;
                    v63 = v53;
                    v64 = (int32_t)v60;
                    memcpy(v62, v63, v64) /* likely */;
                }
                break;
            default:
                __unreachable();
            }
        }
        if (a4 != 0 || (*(uint8_t *)(a1->f0x0_64 + 16) & 0x20) != 0) {
            if ((uint32_t)VCALL(a1, 3)(a1, a4, v53, v3) /* likely */ == 0) {
                return 0;
            }
        }
        v65 = (void *)a1->f0x0_64;
        a1->f0x14_32 = 0;
        a1->f0x78_32 = 0;
        a1->f0x7c_32 = *(uint32_u *)(v65 + 4) - 1;
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\evp_enc.c", (uint32_t)((uint64_t)a2 + 104), "evp_cipher_init_internal");
    v18 = 131;
    sub_1411f1b40(6, v18, 0) /* likely */;
    return 0;
}
