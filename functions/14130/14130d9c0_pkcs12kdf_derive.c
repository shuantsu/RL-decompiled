/* pkcs12kdf_derive @ 0x14130d9c0
 * name: pkcs12kdf_derive (string, likely)
 * source (likely, from 11 reporter calls): providers\implementations\kdfs\pkcs12kdf.c:68-133
 * name from strings (likely, unique): "pkcs12kdf_derive" in providers\implementations\kdfs\pkcs12kdf.c:68-84
 * 1265 bytes, 51 blocks, 306 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130d9d9 __chkstk
 *   0x14130d9fa sub_1411f8690
 *   0x14130da07 sub_1411f1920
 *   0x14130da1d sub_1411f1a40
 *   0x14130da2d sub_1411f1b40
 *   0x14130da4e sub_1411f3b30
 *   0x14130da5e sub_1411f3b90
 *   0x14130da90 sub_1411e16d0
 *   0x14130daaa sub_1411e16d0
 *   0x14130dac3 sub_1411e16d0
 *   0x14130db15 sub_1411e16d0
 *   0x14130dbea sub_1411f7d90
 *   0x14130dc2b sub_1411f7dd0
 *   0x14130dc43 sub_1411f7dd0
 *   0x14130dc59 sub_1411f7bf0
 *   0x14130dc7e sub_1411f7d90
 *   0x14130dc94 sub_1411f7dd0
 *   0x14130dcaa sub_1411f7bf0
 *   0x14130dcd7 memcpy (import)
 *   0x14130dd9d sub_1411f7d90
 *   0x14130ddd8 sub_1411e1720
 *   0x14130ddef sub_1411e1720
 *   0x14130de06 sub_1411e1720
 *   0x14130de1d sub_1411e1720
 *   0x14130de25 sub_1411f85e0
 *   0x14130de49 sub_1411f1920
 *   0x14130de61 sub_1411f1a40
 *   0x14130de72 sub_1411f1b40
 *   0x14130de7c sub_1411f1920
 *   0x14130de94 sub_1411f1a40
 *   0x14130dea5 sub_1411f1b40
 * structure: 27 ifs, 0 switches, 8 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fea510 "pkcs12kdf_derive"
 *   0x141fea528 "providers\\implementations\\kdfs\\pkcs12kdf.c"
 * interface:
 *   signature: i32@rax pkcs12kdf_derive(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f3b30_0; /* likely: accessed elsewhere (types.h) */

// 0x14130d9c0 pkcs12kdf_derive (1265 bytes)
// likely: the result (heuristic)
int32_t pkcs12kdf_derive(void *a1, uint64_t a2, void *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v2, v3, v12, v13, v14, v15, v16, v17, v18, v21, v24, v25, v26, v27, v28, v29, v30, v32,
        v33, v36;
    uint8_t v4;
    struct s_1411f3b30_0 *v5;
    struct s_1411f7bf0_0 *v6;
    int32_t v7, v8;
    uint32_t v9;
    void *v10, *v11, *v19, *v22, *v23, *v34, *v37;
    bool v20;
    uint16_t v31, v35, v38;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];

    v1 = a8;
    v2 = a9;
    v3 = a6;
    v4 = a5;
    v5 = (struct s_1411f3b30_0 *)a7;
    __chkstk();
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    v6 = (struct s_1411f7bf0_0 *)sub_1411f8690();
    if (v6 != NULL) {
        v7 = (uint32_t)sub_1411f3b30(v5);
        v8 = (uint32_t)sub_1411f3b90(v5);
        if (v8 < 1 || v7 < 1) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\kdfs\\pkcs12kdf.c", 68, "pkcs12kdf_derive");
            sub_1411f1b40(57, 218, 0) /* likely */;
            v9 = 0;
        } else {
            v10 = (void *)sub_1411e16d0((int64_t)v7);
            local_50 = (uint64_t)v10;
            v11 = (void *)sub_1411e16d0((int64_t)v8);
            v12 = sub_1411e16d0((int64_t)v7 + 1);
            local_58 = v12;
            v13 = a4 - 1 + v7;
            v14 = v13 % v7;
            v15 = v13 - v14;
            if (a2 == 0) {
                v16 = 0;
            } else {
                v17 = a2 - 1 + v7;
                v16 = v17 - v17 % v7;
            }
            v18 = v16 + v15;
            *(uint64_u *)local_40 = v18;
            v19 = (void *)sub_1411e16d0(v18);
            local_48 = (uint64_t)v19;
            if (v10 == NULL || v11 == NULL || v12 == 0 || v19 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\kdfs\\pkcs12kdf.c", 84, "pkcs12kdf_derive");
                sub_1411f1b40(57, 0xc0100, 0) /* likely */;
                v9 = 0;
            } else {
                v20 = v7 == 0;
                if (!v20) {
                    v21 = v7;
                    v22 = v10;
                    while (v21 != 0) {
                        *(uint8_t *)v22 = v4;
                        v21 = v21 - 1;
                        v22 = v22 + 1;
                    }
                }
                if (v13 == v14) {
                    v23 = v19;
                } else {
                    v24 = 0;
                    v23 = v19;
                    do {
                        v25 = v24 + 1;
                        *(uint8_t *)v23 = *(uint8_t *)(a3 + v24 % a4);
                        v23 = v23 + 1;
                        v24 = v25;
                    } while (v24 < v15);
                }
                if (v16 != 0) {
                    v26 = 0;
                    do {
                        v27 = v26 + 1;
                        *(uint8_t *)v23 = *(uint8_t *)(a1 + v26 % a2);
                        v23 = v23 + 1;
                        v26 = v27;
                    } while (v26 < v16);
                }
                if ((uint32_t)sub_1411f7d90(v6, v5, 0) != 0) {
                    v28 = *(uint64_u *)local_40;
                    for (;;) {
                        if ((uint32_t)sub_1411f7dd0(v6, v10, (int64_t)v7) == 0) break;
                        if ((uint32_t)sub_1411f7dd0(v6, v19, v28) == 0) break;
                        if ((uint32_t)sub_1411f7bf0(v6, v11, 0) == 0) break;
                        if (v3 >= 2) {
                            v29 = 1;
                            do {
                                if ((uint32_t)sub_1411f7d90(v6, v5, 0) == 0) goto break_b43;
                                if ((uint32_t)sub_1411f7dd0(v6, v11, (int64_t)v8) == 0) goto break_b43;
                                if ((uint32_t)sub_1411f7bf0(v6, v11, 0) == 0) goto break_b43;
                                v29 = v29 + 1;
                            } while (v29 < v3);
                        }
                        memcpy(v1, v11, v2 < (uint64_t)v8 ? v2 : (uint64_t)v8) /* likely */;
                        if ((uint64_t)v8 >= v2) {
                            *(uint32_u *)local_40 = 1;
                            v9 = *(uint64_u *)local_40;
                            goto L_b44;
                        }
                        if (!v20) {
                            v30 = 0;
                            do {
                                *(uint8_t *)(v30 + v12) = *(uint8_t *)(v11 + v30 % v8);
                                v30 = v30 + 1;
                            } while (v30 < (uint64_t)v7);
                        }
                        if (v28 == 0) goto continue_b42;
                        v31 = 1;
                        v32 = 0;
                        v33 = v12 - (uint64_t)v19;
                        do {
                            if (v20) goto continue_b41;
                            v34 = v19 + v7 + v32;
                            v35 = v31;
                            v36 = v7;
                            for (;;) {
                                v37 = v34 - 1;
                                v38 = v35 + (*(uint8_t *)(v34 + v33 - 1) + *(uint8_t *)v37);
                                *(uint8_t *)v37 = v38;
                                if (v36 != 1) {
                                    v34 = v37;
                                    v35 = v38 >> 8;
                                    v36 = v36 - 1;
                                } else {
                                    break;
                                }
                            }
                            v31 = v36;
                        continue_b41:
                            v32 = v32 + v7;
                            v33 = v33 - v7;
                        } while (v32 < v28);
                    continue_b42:
                        if ((uint32_t)sub_1411f7d90(v6, v5, 0) != 0) {
                            v2 = v2 - v8;
                            v1 = v1 + v8;
                        } else {
                            break;
                        }
                    }
                }
            break_b43:
                v9 = 0;
            }
        L_b44:;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\kdfs\\pkcs12kdf.c", 62, "pkcs12kdf_derive");
        sub_1411f1b40(57, 0xc0100, 0) /* likely */;
        v9 = 0;
    }
    sub_1411e1720();
    sub_1411e1720();
    sub_1411e1720();
    sub_1411e1720();
    sub_1411f85e0(v6);
    return v9;
}
