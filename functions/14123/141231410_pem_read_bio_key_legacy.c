/* pem_read_bio_key_legacy @ 0x141231410
 * name: pem_read_bio_key_legacy (string, likely)
 * source (likely, from 3 reporter calls): crypto\pem\pem_pkey.c:155-202
 * name from strings (likely, unique): "pem_read_bio_key_legacy" in crypto\pem\pem_pkey.c:155-199
 * 974 bytes, 40 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123142a __chkstk
 *   0x141231475 sub_1411e9000
 *   0x1412314b3 sub_141206720
 *   0x1412314c9 sub_1412066e0
 *   0x1412314d2 sub_1411e8dd0
 *   0x1412314de sub_1411e88f0
 *   0x1412314fc strcmp (import)
 *   0x141231511 sub_1412831f0
 *   0x14123152d sub_1412834e0
 *   0x14123153d sub_1411fa4c0
 *   0x141231548 sub_141283090
 *   0x14123155c strcmp (import)
 *   0x141231575 sub_1412844d0
 *   0x14123159b (indirect)
 *   0x14123159f sub_141206760
 *   0x1412315aa sub_1411f1920
 *   0x1412315c2 sub_1411f1a40
 *   0x1412315d1 sub_1411f1b40
 *   0x1412315d9 sub_1412844a0
 *   0x1412315ee sub_141284d70
 *   0x1412315f9 sub_1412844a0
 *   0x141231606 sub_14000b700
 *   0x14123161f sub_1412834e0
 *   0x14123162f sub_1411fa4c0
 *   0x14123163a sub_141283090
 *   0x14123164e sub_141207da0
 *   0x141231661 sub_141209ad0
 *   0x14123169a ossl_d2i_PrivateKey_legacy
 *   0x1412316ba sub_1411e7640
 *   0x1412316d0 sub_141207da0
 *   0x1412316db EVP_PKEY_new
 *   0x1412316f7 sub_1411fb9d0
 *   0x141231722 (indirect)
 *   0x141231735 sub_1411fa4c0
 *   0x141231742 sub_1411e8d00
 *   0x14123174b sub_1411f1920
 *   0x141231763 sub_1411f1a40
 *   0x141231774 sub_1411f1b40
 *   0x14123178b sub_1411ee640
 *   0x1412317a7 sub_1411ee570
 *   0x1412317b9 __security_check_cookie
 *   0x1412317d5 sub_1411fa4c0
 * structure: 22 ifs, 0 switches, 0 loops, 10 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f82d40 "ANY PRIVATE KEY"
 *   0x141f82d50 "ENCRYPTED PRIVATE KEY"
 *   0x141f82d68 "PRIVATE KEY"
 *   0x141f82d78 "PARAMETERS"
 *   0x141f86110 "crypto\\pem\\pem_pkey.c"
 *   0x141f86128 "PUBLIC KEY"
 *   0x141f86138 "pem_read_bio_key_legacy"
 * interface:
 *   signature: i64@rax pem_read_bio_key_legacy(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141231410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141231410_32) == 16, "");

struct s_14127a4f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141231410_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[180];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141231410_33) == 192, "");

struct s_1411eec60_0; /* likely: accessed elsewhere (types.h) */

// 0x141231410 pem_read_bio_key_legacy (974 bytes)
// likely: the result (heuristic)
uint64_t pem_read_bio_key_legacy(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v3, v5, v8, v11, v12, v13;
    uint8_t v2;
    void *v4;
    int32_t v6;
    struct s_141231410_32 *v7;
    struct s_141231410_33 *v9;
    struct s_14127a4f0_0 *v10;
    uint32_t local_488;
    uint64_t local_480;
    uint64_t local_478;
    uint64_t local_470;
    uint64_t local_468;
    uint8_t local_458[1024];

    __chkstk();
    v1 = a5;
    local_468 = a6;
    local_480 = 0;
    local_478 = 0;
    local_470 = 0;
    sub_1411e9000();
    v2 = a7;
    if ((v2 & 1) == 0) {
        v3 = sub_1412066e0(&local_470, &local_488, &local_480, (v2 & 2) == 0 ? (uint64_t)"PARAMETERS" : (uint64_t)"PUBLIC KEY", a1, a3, a4);
    } else {
        v3 = sub_141206720(&local_470, &local_488, &local_480, "ANY PRIVATE KEY", a1, a3, a4);
    }
    if ((uint32_t)v3 != 0) {
        sub_1411e88f0();
        v4 = (void *)local_480;
        local_478 = local_470;
        if ((uint32_t)strcmp(v4, "PRIVATE KEY") /* likely */ != 0) {
            if ((uint32_t)strcmp(v4, "ENCRYPTED PRIVATE KEY") /* likely */ != 0) {
                v5 = sub_141207da0(v4, "PRIVATE KEY");
                if ((int32_t)v5 < 1) {
                    if ((v2 & 2) == 0) {
                        v6 = (uint32_t)sub_141207da0(local_480, "PARAMETERS");
                        if (v6 < 1) {
                            v7 = NULL;
                            goto L_b35;
                        }
                        v7 = (struct s_141231410_32 *)EVP_PKEY_new();
                        if (v7 == NULL) goto L_b37;
                        if ((uint32_t)sub_1411fb9d0(v7, local_480, (uint32_t)v6) != 0) {
                            v8 = *(uint64_u *)(v7->f0x8_64 + 112);
                            if (v8 != 0) {
                                if ((uint32_t)((fn_t)v8)(v7, &local_478, local_488) /* likely */ != 0) {
                                    if (a2 == NULL) goto L_b34;
                                    sub_1411fa4c0(*(uint64_u *)a2);
                                    *(ptr_u *)a2 = v7;
                                    goto L_b34;
                                }
                            }
                        }
                        sub_1411fa4c0(v7);
                        v7 = NULL;
                        goto L_b37;
                    }
                    v7 = (struct s_141231410_32 *)sub_1411e7640(a2, &local_478, local_488);
                } else {
                    v9 = (struct s_141231410_33 *)sub_141209ad0(0, local_480, (uint32_t)v5);
                    if (v9 == NULL || v9->f0xb8_64 == 0) {
                        v7 = NULL;
                        goto L_b35;
                    }
                    v7 = (struct s_141231410_32 *)ossl_d2i_PrivateKey_legacy(v9->f0x0_32, a2, &local_478, local_488, v1, local_468);
                }
            } else {
                v10 = (struct s_14127a4f0_0 *)sub_1412844d0(0, &local_478, local_488);
                if (v10 == NULL) {
                    v7 = NULL;
                    goto L_b35;
                }
                if (a3 == 0) {
                    v11 = sub_141206760(local_458, 1024, 0, a4);
                } else {
                    v11 = ((fn_t)a3)(local_458, 1024, 0, a4) /* likely */;
                }
                if ((int32_t)v11 <= -1) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\pem\\pem_pkey.c", 155, "pem_read_bio_key_legacy");
                    sub_1411f1b40(9, 104, 0) /* likely */;
                    sub_1412844a0(v10);
                    v7 = NULL;
                    goto L_b37;
                }
                v12 = sub_141284d70(v10, local_458, (uint32_t)v11);
                sub_1412844a0(v10);
                sub_14000b700(local_458, (int64_t)(int32_t)v11);
                if (v12 == 0) {
                    v7 = NULL;
                    goto L_b35;
                }
                v7 = (struct s_141231410_32 *)sub_1412834e0(v12, v1, local_468) /* likely */;
                if (a2 != NULL) {
                    sub_1411fa4c0(*(uint64_u *)a2);
                    *(ptr_u *)a2 = v7;
                }
                sub_141283090(v12);
            }
        } else {
            v13 = sub_1412831f0(0, &local_478, local_488);
            if (v13 == 0) {
                v7 = NULL;
                goto L_b35;
            }
            v7 = (struct s_141231410_32 *)sub_1412834e0(v13, v1, local_468) /* likely */;
            if (a2 != NULL) {
                sub_1411fa4c0(*(uint64_u *)a2);
                *(ptr_u *)a2 = v7;
            }
            sub_141283090(v13);
        }
    L_b34:
        if (v7 == NULL) {
        L_b35:
            if ((uint32_t)sub_1411e8d00() == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\pem\\pem_pkey.c", 199, "pem_read_bio_key_legacy");
                sub_1411f1b40(9, 0x8000d, 0) /* likely */;
            }
        }
    L_b37:
        sub_1411ee640(local_480, "crypto\\pem\\pem_pkey.c") /* likely */;
        sub_1411ee570(local_470, (int64_t)(int32_t)local_488, "crypto\\pem\\pem_pkey.c", 202) /* likely */;
    } else {
        sub_1411e8dd0();
        v7 = NULL;
    }
    return (uint64_t)v7;
}
