/* sub_141263920 @ 0x141263920
 * source (likely, from 4 reporter calls): crypto\property\property_parse.c:131-184
 * contains code of (likely; no name: none is this function's alone): parse_hex (crypto\property\property_parse.c:131), parse_oct (crypto\property\property_parse.c:152), parse_string (crypto\property\property_parse.c:178-184)
 * 1081 bytes, 58 blocks, 293 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141263932 __chkstk
 *   0x14126398a sub_141263660
 *   0x1412639b0 sub_141263660
 *   0x1412639f3 sub_14122e090
 *   0x141263a0c sub_14122e090
 *   0x141263a1d sub_14122e1c0
 *   0x141263a36 sub_14122e090
 *   0x141263a45 sub_14122e090
 *   0x141263a59 sub_1411f1920
 *   0x141263a71 sub_1411f1a40
 *   0x141263a88 sub_1411f1b40
 *   0x141263a9c sub_14122e090
 *   0x141263abc sub_14122e090
 *   0x141263ae7 sub_14122e090
 *   0x141263b12 sub_14122e090
 *   0x141263b48 sub_14122e090
 *   0x141263b64 sub_14122e090
 *   0x141263b78 sub_1411f1920
 *   0x141263b90 sub_1411f1a40
 *   0x141263ba7 sub_1411f1b40
 *   0x141263bb3 sub_141263db0
 *   0x141263bc8 sub_14122e090
 *   0x141263bd7 sub_141263660
 *   0x141263be7 __security_check_cookie
 *   0x141263c08 sub_14122e090
 *   0x141263c21 parse_unquoted
 *   0x141263c6e sub_1411f1920
 *   0x141263c86 sub_1411f1a40
 *   0x141263ca3 sub_1411f1b40
 *   0x141263cc4 sub_1411f1920
 *   0x141263cdc sub_1411f1a40
 *   0x141263cf3 sub_1411f1b40
 *   0x141263d05 sub_1412ba3f0
 *   0x141263d19 sub_14122e090
 *   0x141263d2e sub_14122e090
 *   0x141263d53 __report_rangecheckfailure
 * structure: 31 ifs, 0 switches, 5 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f90e00 "crypto\\property\\property_parse.c"
 *   0x141f90e28 "HERE-->%s"
 *   0x141f90e48 "parse_hex"
 *   0x141f90e58 "parse_oct"
 *   0x141f90e68 "parse_string"
 *   0x141f90e78 "HERE-->%c%s"
 * interface:
 *   signature: i32@rax sub_141263920(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141263920_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141263920_2) == 24, "");

// 0x141263920 sub_141263920 (1081 bytes)
// likely: the result (heuristic)
int32_t sub_141263920(void *a1, void *a2, struct s_141263920_2 *a3, uint32_t a4)
{
    void *v1, *v3, *v6, *v12, *v14, *v17, *v22, *v23;
    uint8_t v2, v4, v9, v10, v20, v21, v28;
    int8_t v5, v15, v16, v18;
    uint64_t v7, v19, v24, v27, v29, v30;
    uint32_t v8, v13, v25;
    bool v11;
    int32_t v26;
    uint8_t local_488[48];
    uint64_t local_458;
    uint8_t local_448[1008];

    __chkstk();
    v1 = *(ptr_u *)a2;
    local_458 = (uint64_t)a2;
    v2 = *(uint8_t *)v1;
    if (v2 == 34 || v2 == 39) {
        v3 = v1 + 1;
        v4 = *(uint8_t *)v3;
        v5 = *(uint8_t *)v1;
        if (v4 == 0) {
            v6 = v3;
            v7 = 0;
            v8 = 0;
        } else {
            v9 = v4;
            v7 = 0;
            v6 = v3;
            v8 = 0;
            for (;;) {
                if (v9 == (uint8_t)v5) break;
                if (v7 > 998) {
                    v8 = 1;
                } else {
                    *(uint8_t *)(local_488 + v7 + 64) = v9;
                    v7 = v7 + 1;
                }
                v6 = v6 + 1;
                v10 = *(uint8_t *)v6;
                if (v10 == 0) goto L_b46;
                v9 = v10;
            }
        }
        if (*(uint8_t *)v6 != 0) {
            if (v7 > 999) {
                __report_rangecheckfailure();
                __trap("bp");
            }
            *(uint8_t *)(local_488 + v7 + 64) = 0;
            v11 = v8 == 0;
            if (v11) {
                a3->f0x10_32 = (uint32_t)sub_1412ba3f0(a1, local_448, a4);
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\property\\property_parse.c", 184, "parse_string");
                sub_1411f1b40(55, 109, "HERE-->%s", v3) /* likely */;
            }
            v12 = v6 + 1;
            if ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)v12, 8) != 0) {
                do {
                    v12 = v12 + 1;
                } while ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)v12, 8) != 0);
            }
            a2 = (void *)local_458;
            a3->f0x4_32 = 0;
            v13 = v11;
            goto L_b54;
        }
    L_b46:
        sub_1411f1920();
        sub_1411f1a40("crypto\\property\\property_parse.c", 178, "parse_string");
        sub_1411f1b40(55, 106, "HERE-->%c%s", (uint32_t)v5, v3) /* likely */;
        return 0;
    }
    if (v2 != 43) {
        if (v2 != 45) {
            if (v2 == 48) {
                v14 = v1 + 1;
                v15 = *(uint8_t *)v14;
                if (v15 != 120) {
                    if ((uint32_t)sub_14122e090((uint32_t)v15, 4) == 0) goto L_141263bc0;
                    v16 = *(uint8_t *)v14;
                    if ((uint8_t)(v16 - 56) < 2) {
                        v13 = 0;
                        return (uint64_t)v13;
                    }
                    if ((uint32_t)sub_14122e090((uint32_t)v16, 4) == 0) {
                        v13 = 0;
                        return (uint64_t)v13;
                    }
                    v17 = v14;
                    v18 = *(uint8_t *)v14;
                    v19 = 0;
                    do {
                        v17 = v17 + 1;
                        v19 = (int32_t)v18 - 48 + (v19 << 3);
                        if ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)v17, 4) == 0) break;
                        v20 = *(uint8_t *)v17;
                        v18 = v20;
                    } while (v18 != 57 && v18 != 56);
                    if ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)v17, 8) == 0) {
                        v21 = *(uint8_t *)v17;
                        if (v21 != 0 && v21 != 44) {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\property\\property_parse.c", 152, "parse_oct");
                            sub_1411f1b40(55, 104, "HERE-->%s", v14) /* likely */;
                            return 0;
                        }
                    }
                    v22 = (void *)sub_141263db0(v17);
                } else {
                    v23 = v1 + 2;
                    if ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)v23, 16) == 0) {
                        v13 = 0;
                        return (uint64_t)v13;
                    }
                    v22 = v23;
                    v19 = 0;
                    do {
                        v24 = sub_14122e090((uint32_t)*(int8_t *)v22, 4);
                        v25 = *(int8_t *)v22;
                        if ((uint32_t)v24 == 0) {
                            v26 = (uint32_t)sub_14122e1c0(v25) - 97;
                        } else {
                            v26 = v25 - 48;
                        }
                        v22 = v22 + 1;
                        v19 = (v19 << 4) + v26;
                        v27 = sub_14122e090((uint32_t)*(int8_t *)v22, 16);
                    } while ((uint32_t)v27 != 0);
                    if ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)v22, (uint32_t)(v27 + 8)) == 0) {
                        v28 = *(uint8_t *)v22;
                        if (v28 != 0 && v28 != 44) {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\property\\property_parse.c", 131, "parse_hex");
                            sub_1411f1b40(55, 102, "HERE-->%s", v23) /* likely */;
                            return 0;
                        }
                    }
                    if ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)v22, 8) != 0) {
                        do {
                            v22 = v22 + 1;
                        } while ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)v22, 8) != 0);
                    }
                }
                a3->f0x4_32 = 1;
                a3->f0x10_64 = v19;
                *(ptr_u *)a2 = v22;
                return 1;
            }
        L_141263bc0:
            if ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)v1, 4) != 0) {
                v29 = sub_141263660(a2, a3);
                return v29;
            }
            if ((uint32_t)sub_14122e090((uint32_t)*(int8_t *)v1, 3) == 0) {
                v13 = 0;
                return (uint64_t)v13;
            }
            v29 = parse_unquoted(a1, a2, a3, a4);
            return v29;
        }
        local_458 = (uint64_t)v1 + 1;
        v30 = sub_141263660(&local_458, a3);
        v12 = (void *)local_458;
        a3->f0x10_64 = -a3->f0x10_64;
        v13 = v30;
    } else {
        local_458 = (uint64_t)v1 + 1;
        v13 = (uint32_t)sub_141263660(&local_458, a3);
        v12 = (void *)local_458;
    }
L_b54:
    if (v13 == 0) {
        return (uint64_t)v13;
    }
    *(ptr_u *)a2 = v12;
    return (uint64_t)v13;
}
