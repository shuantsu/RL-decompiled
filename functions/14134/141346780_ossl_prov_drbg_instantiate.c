/* ossl_prov_drbg_instantiate @ 0x141346780
 * name: ossl_prov_drbg_instantiate (string, likely)
 * source (likely, from 9 reporter calls): providers\implementations\rands\drbg.c:332-463
 * name from strings (likely, unique): "ossl_prov_drbg_instantiate" in providers\implementations\rands\drbg.c:370-463
 * 1312 bytes, 49 blocks, 285 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134678d __chkstk
 *   0x1413467b8 sub_1411f1920
 *   0x1413467d0 sub_1411f1a40
 *   0x1413467e0 sub_1411f1b40
 *   0x141346847 sub_1411f1920
 *   0x14134685f sub_1411f1a40
 *   0x141346870 sub_1411f1b40
 *   0x14134688c sub_1411f1920
 *   0x1413468af sub_1411f1a40
 *   0x1413468ca sub_1411f1b40
 *   0x141346922 (indirect)
 *   0x14134692c sub_1411f1920
 *   0x141346944 sub_1411f1a40
 *   0x141346963 sub_1411e16d0
 *   0x141346978 sub_1411f1920
 *   0x1413469a2 (indirect)
 *   0x1413469ae sub_1411f1920
 *   0x1413469db sub_14122f1d0
 *   0x1413469ef sub_14120d220
 *   0x141346a3b (indirect)
 *   0x141346a56 sub_1411e16d0
 *   0x141346a80 (indirect)
 *   0x141346aa5 sub_1411e1720
 *   0x141346aca sub_1411ecd20
 *   0x141346af6 sub_14133cae0
 *   0x141346b10 sub_1411f1920
 *   0x141346b65 get_entropy
 *   0x141346bab (indirect)
 *   0x141346bbd sub_1413459e0
 *   0x141346bc2 sub_1411f1920
 *   0x141346bda sub_1411f1a40
 *   0x141346be6 sub_1413459e0
 *   0x141346bfe _time64 (import)
 *   0x141346c19 sub_1411f1920
 *   0x141346c31 sub_1411f1a40
 *   0x141346c42 sub_1411f1b40
 *   0x141346c83 sub_14133ca20
 * structure: 20 ifs, 0 switches, 0 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffdd18 "OpenSSL NIST SP 800-90A DRBG"
 *   0x141ffdd68 "providers\\implementations\\rands\\drbg.c"
 *   0x141ffdde8 "ossl_prov_drbg_instantiate"
 * globals:
 *   0x141ffdd38 g_141ffdd38 arg
 * interface:
 *   signature: i8@rax ossl_prov_drbg_instantiate(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141315690_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_141346780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14122f1d0_0 * */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[32];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[32];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[12];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[8];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[8];
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[16];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141346780_0) == 244, "");

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

// 0x141346780 ossl_prov_drbg_instantiate (1312 bytes)
// likely: the result (heuristic)
int8_t ossl_prov_drbg_instantiate(struct s_141346780_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v2, v7, v21, v26;
    uint64_t v3, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v22, v23, v24, v25,
        v27, v28, v29, v30, v31;
    bool v4, v32;
    struct s_14122f1d0_0 *v18;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    __chkstk();
    v1 = a3;
    v2 = a1->f0x80_32;
    shadow_0 = 0;
    local_78 = 0;
    if (a2 <= v2) {
        v3 = a1->f0x90_64;
        v4 = a4 != 0;
        local_50 = v4 ? a4 : (uint64_t)"OpenSSL NIST SP 800-90A DRBG";
        v5 = v4 ? a5 : 29;
        v6 = a1->f0x98_64;
        local_60 = v3;
        local_58 = v5;
        if (v5 <= a1->f0xb0_64) {
            v7 = a1->f0xf0_32;
            if (v7 == 0) {
                v8 = a1->f0xa0_64;
                a1->f0xf0_32 = 2;
                if (v8 != 0) {
                    v9 = a1->f0x58_64;
                    v10 = a1->f0xa8_64;
                    local_68 = v10;
                    if (v9 == 0) {
                        if (a1->f0x30_64 == 0) {
                            v11 = sub_14120d220(sub_14122f1d0(a1->f0x8_64), 6, &g_141ffdd38);
                            local_70 = v11;
                            if (v11 != 0) {
                                v12 = a1->f0x30_64;
                                if (v12 != 0) {
                                    v13 = a1->f0x58_64;
                                    if (v13 != 0) {
                                        v14 = ((fn_t)v13)(v12, 0, 0, a1->f0xa0_64, a1->f0xa8_64) /* likely */;
                                        if (v14 != 0) {
                                            v15 = sub_1411e16d0(v14);
                                            if (v15 != 0) {
                                                v16 = ((fn_t)a1->f0x58_64)(a1->f0x30_64, v15, 0, a1->f0xa0_64, a1->f0xa8_64) /* likely */;
                                                if (v16 == v14) {
                                                    shadow_0 = v15;
                                                    goto L_b27;
                                                }
                                                sub_1411e1720();
                                                v11 = local_70;
                                            }
                                        }
                                    }
                                }
                                local_40 = 0;
                                local_48 = (uint64_t)a1;
                                sub_1411ecd20(v11 + 8, 1, &local_40);
                                v17 = local_68;
                                v18 = (struct s_14122f1d0_0 *)a1->f0x8_64;
                                local_90 = 16;
                                local_98 = (uint64_t)&local_48;
                                v16 = sub_14133cae0(v18, &shadow_0, v8, v17) /* likely */;
                            } else {
                                v16 = 0;
                            }
                        L_b27:
                            if (v16 < a1->f0xa0_64 || v16 > a1->f0xa8_64) {
                                sub_1411f1920();
                                v19 = 437;
                                sub_1411f1a40("providers\\implementations\\rands\\drbg.c", v19, "ossl_prov_drbg_instantiate");
                                v20 = 190;
                                goto L_b41;
                            }
                            v3 = local_60;
                            v1 = shadow_2;
                            v21 = v2;
                        } else {
                            v3 = v3 + v8;
                            v6 = v6 + v10;
                            v21 = v2 + ((uint64_t)v2 >> 1);
                            v16 = 0;
                        }
                        goto L_b33;
                    }
                    v16 = ((fn_t)v9)(a1->f0x30_64, 0, v2, v8, v10) /* likely */;
                    if (v16 != 0) {
                        v22 = sub_1411e16d0(v16);
                        shadow_0 = v22;
                        if (v22 != 0) {
                            if (v16 == ((fn_t)a1->f0x58_64)(a1->f0x30_64, v22, a1->f0x80_32, a1->f0xa0_64, a1->f0xa8_64) /* likely */) {
                                v1 = shadow_2;
                                v21 = v2;
                                goto L_b33;
                            }
                            sub_1411f1920();
                            v23 = 414;
                            sub_1411f1a40("providers\\implementations\\rands\\drbg.c", v23, "ossl_prov_drbg_instantiate");
                            v20 = 190;
                        } else {
                            sub_1411f1920();
                            v24 = 407;
                            sub_1411f1a40("providers\\implementations\\rands\\drbg.c", v24, "ossl_prov_drbg_instantiate");
                            v20 = 190;
                        }
                    } else {
                        sub_1411f1920();
                        v25 = 402;
                        sub_1411f1a40("providers\\implementations\\rands\\drbg.c", v25, "ossl_prov_drbg_instantiate");
                        v20 = 190;
                    }
                L_b41:
                    sub_1411f1b40(57, v20, 0) /* likely */;
                    goto L_b43;
                }
                v21 = v2;
                v16 = 0;
            L_b33:
                v26 = a1->f0xd8_32;
                a1->f0xdc_32 = v26;
                if (v26 != 0) {
                    a1->f0xdc_32 = v26 == -1 ? 1 : v26 + 1;
                }
                v27 = get_entropy(a1, &local_78, v21, v3, v6, v1) /* likely */;
                if (v27 < v3 || v27 > v6) {
                    sub_1411f1920();
                    sub_1411f1a40("providers\\implementations\\rands\\drbg.c", 456, "ossl_prov_drbg_instantiate");
                    v28 = 189;
                    sub_1411f1b40(57, v28, 0) /* likely */;
                } else {
                    v29 = ((fn_t)a1->f0x10_64)(a1, local_78, v27, shadow_0, v16, local_50, local_58) /* likely */;
                    v30 = local_78;
                    if ((uint32_t)v29 != 0) {
                        sub_1413459e0(a1, v30, v27) /* likely */;
                        a1->f0xf0_32 = 1;
                        a1->f0xc0_32 = 1;
                        a1->f0xc8_64 = _time64(0) /* likely */;
                        a1->f0xd8_32 = a1->f0xdc_32;
                    } else {
                        sub_1413459e0(a1, v30, v27) /* likely */;
                        sub_1411f1920();
                        sub_1411f1a40("providers\\implementations\\rands\\drbg.c", 463, "ossl_prov_drbg_instantiate");
                        v31 = 188;
                        sub_1411f1b40(57, v31, 0) /* likely */;
                    }
                }
            } else {
                sub_1411f1920();
                v32 = v7 != 2;
                sub_1411f1a40("providers\\implementations\\rands\\drbg.c", v32 ? (uint32_t)390 : 388, "ossl_prov_drbg_instantiate");
                sub_1411f1b40(57, v32 ? (uint32_t)185 : 192, 0) /* likely */;
            }
        L_b43:;
        } else {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\rands\\drbg.c", 382, "ossl_prov_drbg_instantiate");
            sub_1411f1b40(57, 195, 0) /* likely */;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\rands\\drbg.c", 370, "ossl_prov_drbg_instantiate");
        sub_1411f1b40(57, 181, 0) /* likely */;
    }
    if (shadow_0 != 0) {
        sub_14133ca20(a1->f0x8_64);
    }
    return a1->f0xf0_32 == 1;
}
