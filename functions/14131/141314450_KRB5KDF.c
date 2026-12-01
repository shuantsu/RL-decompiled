/* KRB5KDF @ 0x141314450
 * name: KRB5KDF (string, likely)
 * source (likely, from 4 reporter calls): providers\implementations\kdfs\krb5kdf.c:378-452
 * name from strings (likely, unique): "KRB5KDF" in providers\implementations\kdfs\krb5kdf.c:378-452
 * 1277 bytes, 51 blocks, 348 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141314461 __chkstk
 *   0x1413144c5 sub_14119d490
 *   0x1413144eb sub_1411f53d0
 *   0x1413144fd sub_1411f1920
 *   0x141314515 sub_1411f1a40
 *   0x141314525 sub_1411f1b40
 *   0x141314548 sub_1411f6640
 *   0x141314556 sub_1411f31e0
 *   0x141314568 sub_1411f5580
 *   0x141314578 sub_1411f5720
 *   0x14131458a sub_1411f30b0
 *   0x14131459c sub_1411f1920
 *   0x1413145b4 sub_1411f1a40
 *   0x1413145c4 sub_1411f1b40
 *   0x1413145e3 memcpy (import)
 *   0x14131460e memset (import)
 *   0x141314702 sub_1411f6680
 *   0x141314721 EVP_EncryptFinal_ex
 *   0x141314754 memcpy (import)
 *   0x141314764 sub_1411f54b0
 *   0x14131478f sub_141314950
 *   0x1413147c9 sub_14119d490
 *   0x1413147fd memmove (import)
 *   0x141314862 sub_1412d1440
 *   0x141314885 sub_14000b770
 *   0x14131489c sub_14000b770
 *   0x1413148a7 sub_1411f1920
 *   0x1413148bf sub_1411f1a40
 *   0x1413148cd sub_1411f1b40
 *   0x1413148d4 sub_1411f1920
 *   0x1413148ec sub_1411f1a40
 *   0x1413148fb sub_1411f1b40
 *   0x14131490c sub_1411f5350
 *   0x14131491b sub_14000b700
 *   0x141314935 __security_check_cookie
 * structure: 30 ifs, 0 switches, 5 loops, 6 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141fd0198 "KRB5KDF"
 *   0x141febf50 "providers\\implementations\\kdfs\\krb5kdf.c"
 * interface:
 *   signature: i64@rax KRB5KDF(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141228880_0; /* likely: accessed elsewhere (types.h) */

struct s_14000b770_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f31e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141314450 KRB5KDF (1277 bytes)
// likely: the result (heuristic)
uint64_t KRB5KDF(void *a1, struct s_141228880_0 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v2, v3, v19, v28, v31, v32, v33, v35, v37, v38, v41, v42;
    struct s_14000b770_0 *v4;
    struct s_1411f31e0_0 *v5;
    uint32_t v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v22, v24, v29, v30, v34, v36, v39,
        v40;
    int32_t v13, v25, v26, v45, v53;
    uint128_t v20, v21, v23;
    int64_t v27;
    void *v43, *v44, *v46, *v54;
    uint8_t v47, v48, v49, v50, v51, v52;
    uint8_t local_f8[48];
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[32];
    uint8_t local_78[32];

    __chkstk();
    v1 = a8;
    v2 = a6;
    v3 = a5;
    v4 = (struct s_14000b770_0 *)a7;
    local_a8 = a4;
    local_b8 = a3;
    local_a0 = (uint64_t)a2;
    local_b0 = (uint64_t)a1;
    local_c4 = 0;
    if (a4 != v1) {
        if ((uint32_t)sub_14119d490(a1) != 44 || a4 != 24 || v1 != 21) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\kdfs\\krb5kdf.c", 378, "KRB5KDF");
            sub_1411f1b40(57, 139, 0) /* likely */;
            return 0;
        }
        local_c4 = 1;
    }
    v5 = (struct s_1411f31e0_0 *)sub_1411f53d0();
    if (v5 != NULL) {
        v6 = (uint32_t)sub_1411f6640(v5, a1, a2, local_b8, 0);
        if (v6 == 0) {
            v7 = v6;
        } else if (a4 == (uint64_t)(int32_t)sub_1411f31e0(v5)) {
            v7 = (uint32_t)sub_1411f5720(v5, 0);
        } else {
            v8 = (uint32_t)sub_1411f5580(v5, (uint32_t)a4);
            if (v8 == 0) {
                v7 = v8;
            } else {
                v7 = (uint32_t)sub_1411f5720(v5, 0);
            }
        }
        if (v7 != 0) {
            v9 = (uint32_t)sub_1411f30b0(v5);
            local_c0 = (int32_t)v9;
            if (v2 <= (uint64_t)(int32_t)v9) {
                if (v2 != v9) {
                    v10 = v9;
                    v11 = v2;
                    while (v11 != 0) {
                        v12 = v10 % v11;
                        v10 = v11;
                        v11 = v12;
                    }
                    memset(local_98, 0, v9) /* likely */;
                    v13 = (uint32_t)(v9 * v2 / v10) - 1;
                    if (v13 < 0) {
                        v14 = 0;
                    } else {
                        v15 = v13;
                        v14 = 0;
                        do {
                            v16 = (uint32_t)((int32_t)v15 / v2) * 13;
                            v17 = v16 & 7;
                            v18 = v15 - (v16 >> 3);
                            v19 = (uint64_t)local_98 + (int32_t)(v15 % v9);
                            v20 = v18 - 1;
                            v21 = v20 / (uint128_t)v2;
                            if ((uint128_t)(uint64_t)v21 != v21) __trap("de");
                            v22 = *(uint8_t *)((uint64_t)(v20 % (uint128_t)v2) + v3);
                            v23 = (uint128_t)v18 / (uint128_t)v2;
                            if ((uint128_t)(uint64_t)v23 != v23) __trap("de");
                            v24 = v14 + (uint8_t)(shl32(v22, (uint8_t)(8 - v17)) | lshr32((uint32_t)*(uint8_t *)((uint64_t)((uint128_t)v18 % (uint128_t)v2) + v3), (uint8_t)v17)) + *(uint8_t *)v19;
                            *(uint8_t *)v19 = v24;
                            v14 = v24 >> 8;
                            v25 = v15 - 1;
                            v15 = v25;
                        } while ((int32_t)v15 > -1);
                    }
                    v26 = (uint32_t)local_c0 - 1;
                    if (v26 >= 0) {
                        v27 = v26;
                        do {
                            if (v14 == 0) break;
                            v28 = (uint64_t)local_f8 + v27 + 96;
                            v29 = v14 + *(uint8_t *)v28;
                            *(uint8_t *)v28 = v29;
                            v27 = v27 - 1;
                            v14 = v29 >> 8;
                        } while (v27 > -1);
                    }
                    v30 = local_c0;
                } else {
                    memcpy(local_98, v3, v2) /* likely */;
                    v30 = v9;
                }
                if (v1 != 0) {
                    v31 = (uint64_t)local_98;
                    v32 = (uint64_t)local_78;
                    v33 = 0;
                    do {
                        v34 = (uint32_t)sub_1411f6680(v5, v32, &local_c8, v31, v30);
                        if (v34 == 0) {
                            v7 = v34;
                            goto L_b48;
                        }
                        v35 = (int32_t)local_c8;
                        v36 = (uint32_t)EVP_EncryptFinal_ex(v5, v32, &local_c8);
                        if (v36 == 0) {
                            v7 = v36;
                            goto L_b48;
                        }
                        if (local_c8 != 0) {
                            sub_1411f1920();
                            sub_1411f1a40("providers\\implementations\\kdfs\\krb5kdf.c", 418, "KRB5KDF");
                            sub_1411f1b40(57, 107, 0) /* likely */;
                            v7 = 0;
                            goto L_b48;
                        }
                        v37 = v1 - v33;
                        v38 = v35 <= v37 ? v35 : v37;
                        memcpy((void *)v4 + v33, v32, v38) /* likely */;
                        v33 = v33 + v38;
                        if (v33 >= v1) goto continue_b38;
                        v39 = (uint32_t)sub_1411f54b0(v5);
                        if (v39 == 0) {
                            v7 = v39;
                            goto L_b48;
                        }
                        v40 = (uint32_t)sub_141314950(v5, local_b0, local_a0, local_b8, local_a8);
                        if (v40 == 0) {
                            v7 = v40;
                            goto L_b48;
                        }
                        if (v32 != (uint64_t)local_98) {
                            v41 = (uint64_t)local_98;
                        } else {
                            v41 = v32 + 32;
                        }
                        v31 = v32;
                        v32 = v41;
                    continue_b38:
                        v30 = local_c0;
                    } while (v33 < v1);
                }
                v42 = sub_14119d490(local_b0);
                if ((uint32_t)v42 != 44) {
                    v7 = 1;
                } else if (local_c4 != 0) {
                    v7 = 1;
                } else {
                    v43 = (void *)v4 + 23;
                    v44 = (void *)v4 + 14;
                    v45 = v42 - 42;
                    do {
                        v46 = v43 - 7;
                        memmove(v46, v44, 7) /* likely */;
                        *(uint8_t *)v43 = 0;
                        v47 = (*(uint8_t *)v46 & 1) << 1;
                        *(uint8_t *)v43 = v47;
                        v48 = ((*(uint8_t *)(v43 - 6) & 1) << 2) | v47;
                        *(uint8_t *)v43 = v48;
                        v49 = ((*(uint8_t *)(v43 - 5) & 1) << 3) | v48;
                        *(uint8_t *)v43 = v49;
                        v50 = ((*(uint8_t *)(v43 - 4) & 1) << 4) | v49;
                        *(uint8_t *)v43 = v50;
                        v51 = ((*(uint8_t *)(v43 - 3) & 1) << 5) | v50;
                        *(uint8_t *)v43 = v51;
                        v52 = ((*(uint8_t *)(v43 - 2) & 1) << 6) | v51;
                        *(uint8_t *)v43 = v52;
                        *(uint8_t *)v43 = (*(uint8_t *)(v43 - 1) << 7) | v52;
                        sub_1412d1440(v46);
                        v53 = v45 - 1;
                        v43 = v43 - 8;
                        v44 = v44 - 7;
                        v45 = v53;
                    } while (v45 > -1);
                    v54 = (void *)v4 + 8;
                    if ((uint32_t)sub_14000b770(v4, v54, 8) != 0) {
                        if ((uint32_t)sub_14000b770(v54, (void *)v4 + 16, 8) != 0) {
                            v7 = 1;
                            goto L_b48;
                        }
                    }
                    sub_1411f1920();
                    sub_1411f1a40("providers\\implementations\\kdfs\\krb5kdf.c", 452, "KRB5KDF");
                    sub_1411f1b40(57, 121, 0) /* likely */;
                    v7 = 0;
                }
            } else {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\kdfs\\krb5kdf.c", 397, "KRB5KDF");
                sub_1411f1b40(57, 157, 0) /* likely */;
                v7 = 0;
            }
        }
    L_b48:
        sub_1411f5350(v5);
        sub_14000b700(local_98, 64);
        v5 = (struct s_1411f31e0_0 *)(uint64_t)v7;
    }
    return (uint64_t)v5;
}
