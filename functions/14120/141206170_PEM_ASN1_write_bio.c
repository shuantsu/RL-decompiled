/* PEM_ASN1_write_bio @ 0x141206170
 * name: PEM_ASN1_write_bio (string, likely)
 * source (likely, from 7 reporter calls): crypto\pem\pem_lib.c:62-410
 * name from strings (likely, unique-among): "PEM_ASN1_write_bio" in crypto\pem\pem_lib.c:335-362
 * also contains code of (likely, inlined): PEM_def_callback (crypto\pem\pem_lib.c:62, in 3 functions)
 * 1377 bytes, 52 blocks, 344 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120618a __chkstk
 *   0x141206205 sub_1411f3460
 *   0x141206219 sub_140279080
 *   0x141206227 sub_140279080
 *   0x141206236 sub_140279080
 *   0x141206268 sub_1411f1920
 *   0x141206280 sub_1411f1a40
 *   0x14120628f sub_1411f1b40
 *   0x14120629e (indirect)
 *   0x1412062a8 sub_1411f1920
 *   0x1412062c0 sub_1411f1a40
 *   0x1412062d1 sub_1411f1b40
 *   0x1412062f0 sub_1411e16d0
 *   0x1412062ff sub_1411f1920
 *   0x141206317 sub_1411f1a40
 *   0x141206328 sub_1411f1b40
 *   0x14120633f (indirect)
 *   0x141206392 memcpy (import)
 *   0x14120639c sub_14125a6c0
 *   0x1412063c5 sub_14125a6e0
 *   0x1412063ce sub_1411f1920
 *   0x1412063e6 sub_1411f1a40
 *   0x1412063f5 sub_1411f1b40
 *   0x141206403 memset (import)
 *   0x14120642b (indirect)
 *   0x141206434 sub_1411f1920
 *   0x14120644c sub_1411f1a40
 *   0x14120645b sub_1411f1b40
 *   0x141206474 sub_140279080
 *   0x14120647f sub_141203b70
 *   0x14120648c sub_14125b020
 *   0x1412064b8 sub_14125a420
 *   0x1412064d7 sub_14000b700
 *   0x14120650f sub_1412083e0
 *   0x141206517 sub_140279080
 *   0x14120654e sub_1412083e0
 *   0x141206583 sub_1412083e0
 *   0x1412065a8 sub_1411f53d0
 *   0x1412065d4 sub_1411f6640
 *   0x1412065f8 sub_1411f6680
 *   0x141206611 EVP_EncryptFinal_ex
 *   0x14120664a sub_141207280
 *   0x141206665 sub_14000b700
 *   0x141206673 sub_14000b700
 *   0x14120667d sub_1411f5350
 *   0x14120668b sub_14000b700
 *   0x1412066a6 sub_1411e1820
 *   0x1412066b8 __security_check_cookie
 * structure: 30 ifs, 0 switches, 6 loops, 12 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f82cb8 "Enter PEM pass phrase:"
 *   0x141f82cd0 "PEM_def_callback"
 *   0x141f82ce8 "crypto\\pem\\pem_lib.c"
 *   0x141f82d00 "ENCRYPTED"
 *   0x141f82d10 "Proc-Type: 4,%s\n"
 *   0x141f82d28 "DEK-Info: %s,"
 *   0x141f82d38 "%02X"
 *   0x141f82e40 "PEM_ASN1_write_bio"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i32@rax PEM_ASN1_write_bio(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f3460_0; /* likely: accessed elsewhere (types.h) */

struct s_140279080_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f6390_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f54b0_0; /* likely: accessed elsewhere (types.h) */

// 0x141206170 PEM_ASN1_write_bio (1377 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t PEM_ASN1_write_bio(fn_t a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    struct s_1411f3460_0 *v1;
    uint64_t v2, v3, v5, v6, v8, v9, v11, v12, v13, v15, v16, v17, v18, v20, v21, v22, v24, v25, v29;
    void *v4, *v7;
    uint32_t v10, v33;
    struct s_140279080_0 *v14;
    int32_t v19, v23, v26, v27, v28, v31, v34;
    int64_t v30;
    struct s_1411f6390_0 *v32;
    uint8_t local_538[64];
    uint32_t local_4f8;
    uint32_t local_4f4;
    uint32_t local_4f0;
    uint64_t local_4e8;
    uint64_t local_4e0;
    uint64_t local_4d8;
    uint64_t local_4d0;
    uint64_t local_4c8;
    uint64_t local_4c0;
    uint64_t local_4b8;
    uint8_t local_4b0[24];
    uint8_t local_498[64];
    uint8_t local_458;
    uint8_t local_438[992];
    uint64_t local_58;

    __chkstk();
    local_58 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_538;
    v1 = (struct s_1411f3460_0 *)a5;
    v2 = a6;
    v3 = a8;
    v4 = (void *)a9;
    local_4b8 = (uint64_t)a3;
    local_4c0 = a2;
    local_4e8 = (uint64_t)v1;
    local_4d0 = 0;
    local_4f0 = 0;
    local_4f8 = 0;
    local_4f4 = 0;
    local_4e0 = 0;
    local_4d8 = 0;
    if (v1 != NULL) {
        v5 = sub_1411f3460(v1);
        local_4d8 = v5;
        if (v5 != 0) {
            if ((uint32_t)sub_140279080(local_4e8) != 0) {
                if ((int32_t)sub_140279080(local_4e8) <= 16) {
                    v6 = sub_140279080(local_4e8);
                    v7 = (void *)local_4d8;
                    v8 = 0xffffffffffffffff;
                    for (;;) {
                        v9 = v8 + 1;
                        if (*(uint8_t *)(v7 + v9) != 0) {
                            v8 = v9;
                        } else {
                            break;
                        }
                    }
                    if (v8 + 37 + (int32_t)((uint32_t)v6 << 1) < 1025) goto L_b8;
                }
            }
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\pem\\pem_lib.c", 335, "PEM_ASN1_write_bio");
        sub_1411f1b40(9, 113, 0) /* likely */;
        v10 = 0;
        goto L_b51;
    }
L_b8:
    v11 = a1(a4, 0) /* likely */;
    local_4f0 = v11;
    if ((int32_t)v11 > 0) {
        v12 = sub_1411e16d0((uint32_t)(v11 + 20));
        local_4e0 = v12;
        if (v12 != 0) {
            local_4c8 = v12;
            v13 = a1(a4, &local_4c8) /* likely */;
            v14 = (struct s_140279080_0 *)local_4e8;
            local_4f8 = v13;
            if (v14 == NULL) {
                v15 = local_4e0;
                local_458 = 0;
            } else {
                if (v2 == 0) {
                    if (v3 != 0) {
                        v16 = (uint32_t)((fn_t)v3)(&local_458, 1024, 1, v4) /* likely */;
                    } else if (v4 == NULL) {
                        v17 = sub_14125a6c0();
                        if ((uint32_t)sub_14125a6e0(&local_458, 4, 1024, v17 != 0 ? v17 : (uint64_t)"Enter PEM pass phrase:", 1) != 0) {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\pem\\pem_lib.c", 62, "PEM_def_callback");
                            sub_1411f1b40(9, 109, 0) /* likely */;
                            memset(&local_458, 0, 1024) /* likely */;
                            goto L_b26;
                        }
                        v16 = 0xffffffffffffffff;
                        do {
                            v16 = v16 + 1;
                        } while (*(uint8_t *)((void *)&local_458 + v16) != 0);
                    } else {
                        v18 = 0xffffffffffffffff;
                        do {
                            v18 = v18 + 1;
                        } while (*(uint8_t *)(v4 + v18) != 0);
                        v19 = (int32_t)v18 > 1024 ? 1024 : (uint32_t)v18;
                        memcpy(&local_458, v4, (int64_t)v19) /* likely */;
                        v16 = (uint32_t)v19;
                    }
                    if ((int32_t)v16 > 0) {
                        v2 = (uint64_t)&local_458;
                        goto L_b29;
                    }
                L_b26:
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\pem\\pem_lib.c", 362, "PEM_ASN1_write_bio");
                    sub_1411f1b40(9, 111, 0) /* likely */;
                    v10 = 0;
                    goto L_b51;
                }
                v16 = a7;
            L_b29:
                v20 = sub_140279080(v14);
                if ((int32_t)sub_141203b70(local_4b0, (uint32_t)v20) < 1) {
                    v10 = 0;
                    goto L_b51;
                }
                if ((uint32_t)sub_14125a420(v14, sub_14125b020(), local_4b0, v2, (uint32_t)v16, 1, local_498, 0) == 0) {
                    v10 = 0;
                    goto L_b51;
                }
                if (v2 == (uint64_t)&local_458) {
                    sub_14000b700(&local_458, 1024);
                }
                local_458 = 0;
                v21 = 0xffffffffffffffff;
                do {
                    v21 = v21 + 1;
                    v22 = (uint64_t)&local_458 + v21;
                } while (*(uint8_t *)v22 != 0);
                sub_1412083e0(v22, (void *)&local_58 - v22, "Proc-Type: 4,%s\n", "ENCRYPTED") /* likely */;
                v23 = (uint32_t)sub_140279080(v14);
                v24 = 0xffffffffffffffff;
                do {
                    v24 = v24 + 1;
                    v25 = (uint64_t)&local_458 + v24;
                } while (*(uint8_t *)v25 != 0);
                v26 = (uint32_t)(uint64_t)&local_58 - (uint32_t)v25;
                v27 = (uint32_t)sub_1412083e0(v25, (int64_t)v26, "DEK-Info: %s,", local_4d8) /* likely */;
                if (v27 >= 1) {
                    v28 = v26 - v27;
                    v29 = v25 + v27;
                    if (v23 >= 1) {
                        v30 = 0;
                        do {
                            v31 = (uint32_t)sub_1412083e0(v29, (int64_t)v28, "%02X", *(uint8_t *)(local_438 + v30 - 120)) /* likely */;
                            if (v31 < 1) goto L_b44;
                            v28 = v28 - v31;
                            v30 = v30 + 1;
                            v29 = v29 + v31;
                        } while (v30 < v23);
                    }
                    if (v28 >= 2) {
                        *(uint16_u *)v29 = 10;
                    }
                }
            L_b44:
                v32 = (struct s_1411f6390_0 *)sub_1411f53d0();
                local_4d0 = (uint64_t)v32;
                if (v32 == NULL) {
                    v10 = 0;
                    goto L_b51;
                }
                if ((uint32_t)sub_1411f6640(v32, v14, 0, local_498, local_4b0) == 0) {
                    v10 = 0;
                    goto L_b51;
                }
                v15 = local_4e0;
                if ((uint32_t)sub_1411f6680(v32, v15, &local_4f4, v15, local_4f8) == 0) {
                    v10 = 0;
                    goto L_b51;
                }
                if ((uint32_t)EVP_EncryptFinal_ex(v32, (int32_t)local_4f4 + v15, &local_4f8) == 0) {
                    v10 = 0;
                    goto L_b51;
                }
                v33 = local_4f8 + local_4f4;
                local_4f8 = v33;
                v13 = v33;
            }
            v34 = (uint32_t)sub_141207280(local_4b8, local_4c0, &local_458, v15, (uint32_t)v13);
            local_4f8 = v34;
            v10 = v34 > 0;
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\pem\\pem_lib.c", 349, "PEM_ASN1_write_bio");
            sub_1411f1b40(9, 0xc0100, 0) /* likely */;
            v10 = 0;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\pem\\pem_lib.c", 341, "PEM_ASN1_write_bio");
        sub_1411f1b40(9, 0x8000d, 0) /* likely */;
        local_4f0 = 0;
        v10 = 0;
    }
L_b51:
    sub_14000b700(local_498, 64);
    sub_14000b700(local_4b0, 16);
    sub_1411f5350(local_4d0);
    sub_14000b700(&local_458, 1024);
    sub_1411e1820(local_4e0, local_4f0, "crypto\\pem\\pem_lib.c", 410) /* likely */;
    __security_check_cookie(local_58 ^ (uint64_t)local_538) /* likely */;
    return v10;
}
