/* process_pci_value @ 0x14129cd10
 * name: process_pci_value (string, likely)
 * source (likely, from 19 reporter calls): crypto\x509\v3_pci.c:98-220
 * name from strings (likely, unique): "process_pci_value" in crypto\x509\v3_pci.c:98-220
 * 1595 bytes, 54 blocks, 373 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129cd20 __chkstk
 *   0x14129cd5a strcmp (import)
 *   0x14129cd6c sub_1411f1920
 *   0x14129cd84 sub_1411f1a40
 *   0x14129cd95 sub_1411f1b40
 *   0x14129cdce sub_1411e8610
 *   0x14129cde0 OBJ_txt2obj
 *   0x14129cdf1 sub_1411f1920
 *   0x14129ce09 sub_1411f1a40
 *   0x14129ce3b sub_1411f1920
 *   0x14129ce53 sub_1411f1a40
 *   0x14129ce68 sub_1411ea1f0
 *   0x14129ce75 sub_1411f1920
 *   0x14129ce8d sub_1411f1a40
 *   0x14129cecf sub_1411f0e60
 *   0x14129cedc sub_1411f1920
 *   0x14129cef4 sub_1411f1a40
 *   0x14129cf1a strncmp (import)
 *   0x14129cf35 ossl_hexstr2buf_sep
 *   0x14129cf67 sub_1411e1760
 *   0x14129cf8d memcpy (import)
 *   0x14129cfb9 sub_1411e1720
 *   0x14129cfd3 sub_1411e1720
 *   0x14129cfec sub_1411e1720
 *   0x14129cffe sub_1411f1920
 *   0x14129d016 sub_1411f1a40
 *   0x14129d032 strncmp (import)
 *   0x14129d04f BIO_new_file
 *   0x14129d05c sub_1411f1920
 *   0x14129d074 sub_1411f1a40
 *   0x14129d09e sub_1411e3390
 *   0x14129d0b4 sub_1411e3410
 *   0x14129d0c0 sub_1411e2830
 *   0x14129d0cd sub_1411f1920
 *   0x14129d0f6 sub_1411e1760
 *   0x14129d11c memcpy (import)
 *   0x14129d14a sub_1411e1720
 *   0x14129d15c sub_1411f1920
 *   0x14129d174 sub_1411f1a40
 *   0x14129d185 sub_1411f1b40
 *   0x14129d1be sub_1411e8610
 *   0x14129d1c6 sub_1411e2830
 *   0x14129d1dd strncmp (import)
 *   0x14129d221 sub_1411e1760
 *   0x14129d24c memcpy (import)
 *   0x14129d271 sub_1411f1920
 *   0x14129d291 sub_1411e1720
 *   0x14129d2a3 sub_1411f1920
 *   0x14129d2b2 sub_1411f1920
 *   0x14129d2ca sub_1411f1a40
 *   0x14129d2db sub_1411f1b40
 *   0x14129d314 sub_1411e8610
 *   0x14129d325 sub_1411f0cf0
 *   0x14129d341 __security_check_cookie
 * structure: 26 ifs, 0 switches, 4 loops, 10 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f8e560 "policy"
 *   0x141f8e6a8 "pathlen"
 *   0x141fb6f70 ",value:"
 *   0x141fb6f78 ",name:"
 *   0x141fb6f80 "section:"
 *   0x141fb8808 "language"
 *   0x141fb8818 "process_pci_value"
 *   0x141fb8830 "crypto\\x509\\v3_pci.c"
 *   0x141fb8848 "hex:"
 *   0x141fb8850 "file:"
 *   0x141fb8858 "text:"
 * globals:
 *   0x141f81620 g_141f81620 arg
 * interface:
 *   signature: i32@rax process_pci_value(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411ea1f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14129cd10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129cd10_0) == 24, "");

struct s_14129cd10_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129cd10_32) == 16, "");

struct s_1411e2830_0; /* likely: accessed elsewhere (types.h) */

// 0x14129cd10 process_pci_value (1595 bytes)
// likely: the result (heuristic)
int32_t process_pci_value(struct s_14129cd10_0 *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v8, *v10, *v22;
    uint64_t v2, v3, v4, v6, v7, v9, v12, v19, v20, v21, v23, v26, v27, v31, v33, v34, v38, v39, v40;
    uint32_t v5;
    struct s_1411e2830_0 *v11;
    int32_t v13;
    struct s_14129cd10_32 *v14, *v15, *v16, *v17, *v18, *v24, *v25, *v28, *v29, *v30, *v32, *v35, *v36,
        *v37;
    uint32_t local_858;
    uint8_t local_848[2048];

    __chkstk();
    v1 = (void *)a1->f0x8_64;
    if ((uint32_t)strcmp(v1, "language") /* likely */ != 0) {
        v2 = 0;
        for (;;) {
            if (*(uint8_t *)(v1 + v2) != *(uint8_t *)("pathlen" + v2)) break;
            if (v2 == 7) {
                if (*(uint64_u *)a3 != 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\x509\\v3_pci.c", 105, "process_pci_value");
                    v3 = 157;
                    goto L_b3;
                }
                if ((uint32_t)sub_1411ea1f0(a1, a3) != 0) {
                    return 1;
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\x509\\v3_pci.c", 110, "process_pci_value");
                v3 = 156;
                goto L_b3;
            }
            v2 = v2 + 1;
        }
        v4 = 0;
        do {
            if (*(uint8_t *)(v1 + v4) != *(uint8_t *)("policy" + v4)) {
                return 1;
            }
            v4 = v4 + 1;
        } while (v4 != 7);
        if (*(uint64_u *)a4 != 0) {
            v5 = 0;
        } else {
            v6 = sub_1411f0e60();
            *(uint64_u *)a4 = v6;
            if (v6 == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\x509\\v3_pci.c", 121, "process_pci_value");
                v3 = 0xc0100;
                goto L_b3;
            }
            v5 = 1;
        }
        v7 = strncmp(a1->f0x10_64, "hex:", 4) /* likely */;
        v8 = (void *)a1->f0x10_64;
        if ((uint32_t)v7 != 0) {
            v9 = strncmp(v8, "file:", 5) /* likely */;
            v10 = (void *)a1->f0x10_64;
            if ((uint32_t)v9 == 0) {
                v11 = (struct s_1411e2830_0 *)BIO_new_file(v10 + 5, &g_141f81620);
                if (v11 != NULL) {
                    v12 = 0;
                    for (;;) {
                        v13 = (uint32_t)sub_1411e3390(v11, local_848, 2048);
                        if (v13 > 0) {
                            v14 = *(ptr_u *)a4;
                            v12 = sub_1411e1760(v14->f0x8_64, (int64_t)(int32_t)(v14->f0x0_32 + 1 + v13), "crypto\\x509\\v3_pci.c", 173) /* likely */;
                            v15 = *(ptr_u *)a4;
                            if (v12 == 0) {
                                sub_1411e1720();
                                *(uint64_u *)(*(uint64_u *)a4 + 8) = 0;
                                *(uint32_u *)*(uint64_u *)a4 = 0;
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\x509\\v3_pci.c", 179, "process_pci_value");
                                sub_1411f1b40(34, 0xc0100, 0) /* likely */;
                                sub_1411e8610(6, "section:", a1->f0x0_64, ",name:", a1->f0x8_64, ",value:", a1->f0x10_64) /* likely */;
                                sub_1411e2830(v11);
                                goto L_b50;
                            }
                            v15->f0x8_64 = v12;
                            v16 = *(ptr_u *)a4;
                            memcpy((int32_t)v16->f0x0_32 + v16->f0x8_64, local_848, (int64_t)v13) /* likely */;
                            v17 = *(ptr_u *)a4;
                            v17->f0x0_32 = v17->f0x0_32 + v13;
                            v18 = *(ptr_u *)a4;
                            *(uint8_t *)((int32_t)v18->f0x0_32 + v18->f0x8_64) = 0;
                        } else {
                            if (v13 != 0) break;
                            if ((uint32_t)sub_1411e3410(v11, 8) == 0) break;
                        }
                    }
                    sub_1411e2830(v11);
                    if (v13 > -1) goto L_b44;
                    sub_1411f1920();
                    v19 = 193;
                } else {
                    sub_1411f1920();
                    v19 = 163;
                }
                sub_1411f1a40("crypto\\x509\\v3_pci.c", v19, "process_pci_value");
                v20 = 0x80020;
                sub_1411f1b40(34, v20, 0) /* likely */;
                goto L_b49;
            }
            if ((uint32_t)strncmp(v10, "text:", 5) /* likely */ != 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\x509\\v3_pci.c", 220, "process_pci_value");
                v21 = 152;
                sub_1411f1b40(34, v21, 0) /* likely */;
                goto L_b49;
            }
            v22 = (void *)a1->f0x10_64;
            v23 = 0xffffffffffffffff;
            do {
                v23 = v23 + 1;
            } while (*(uint8_t *)(v22 + v23 + 5) != 0);
            v24 = *(ptr_u *)a4;
            local_858 = v23;
            v12 = sub_1411e1760(v24->f0x8_64, (int64_t)(int32_t)((uint32_t)v23 + (v24->f0x0_32 + 1)), "crypto\\x509\\v3_pci.c", 200) /* likely */;
            v25 = *(ptr_u *)a4;
            if (v12 == 0) {
                sub_1411e1720();
                *(uint64_u *)(*(uint64_u *)a4 + 8) = 0;
                *(uint32_u *)*(uint64_u *)a4 = 0;
                sub_1411f1920();
                v26 = 215;
                sub_1411f1a40("crypto\\x509\\v3_pci.c", v26, "process_pci_value");
                v27 = 0xc0100;
                sub_1411f1b40(34, v27, 0) /* likely */;
                goto L_b49;
            }
            v25->f0x8_64 = v12;
            v28 = *(ptr_u *)a4;
            memcpy((int32_t)v28->f0x0_32 + v28->f0x8_64, a1->f0x10_64 + 5, (int64_t)(int32_t)local_858) /* likely */;
            v29 = *(ptr_u *)a4;
            v29->f0x0_32 = v29->f0x0_32 + local_858;
            v30 = *(ptr_u *)a4;
            *(uint8_t *)((int32_t)v30->f0x0_32 + v30->f0x8_64) = 0;
        } else {
            v31 = ossl_hexstr2buf_sep(v8 + 4, &local_858);
            if (v31 == 0) goto L_b49;
            v32 = *(ptr_u *)a4;
            v12 = sub_1411e1760(v32->f0x8_64, (int64_t)(int32_t)(v32->f0x0_32 + (local_858 + 1)), "crypto\\x509\\v3_pci.c", 137) /* likely */;
            if (v12 == 0) {
                sub_1411e1720();
                sub_1411e1720();
                *(uint64_u *)(*(uint64_u *)a4 + 8) = 0;
                *(uint32_u *)*(uint64_u *)a4 = 0;
                sub_1411f1920();
                v33 = 153;
                sub_1411f1a40("crypto\\x509\\v3_pci.c", v33, "process_pci_value");
                v34 = 0xc0100;
                sub_1411f1b40(34, v34, 0) /* likely */;
                goto L_b49;
            }
            *(uint64_u *)(*(uint64_u *)a4 + 8) = v12;
            v35 = *(ptr_u *)a4;
            memcpy((int32_t)v35->f0x0_32 + v35->f0x8_64, v31, (int64_t)(int32_t)local_858) /* likely */;
            v36 = *(ptr_u *)a4;
            v36->f0x0_32 = v36->f0x0_32 + local_858;
            v37 = *(ptr_u *)a4;
            *(uint8_t *)((int32_t)v37->f0x0_32 + v37->f0x8_64) = 0;
            sub_1411e1720();
        }
    L_b44:
        if (v12 != 0) {
            return 1;
        }
        sub_1411f1920();
        v38 = 225;
        sub_1411f1a40("crypto\\x509\\v3_pci.c", v38, "process_pci_value");
        v39 = 0xc0100;
        sub_1411f1b40(34, v39, 0) /* likely */;
    L_b49:
        sub_1411e8610(6, "section:", a1->f0x0_64, ",name:", a1->f0x8_64, ",value:", a1->f0x10_64) /* likely */;
    L_b50:
        if (v5 == 0) {
            return 0;
        }
        sub_1411f0cf0(*(uint64_u *)a4);
        *(uint64_u *)a4 = 0;
        return 0;
    }
    if (*(uint64_u *)a2 == 0) {
        v40 = OBJ_txt2obj(a1->f0x10_64, 0);
        *(uint64_u *)a2 = v40;
        if (v40 != 0) {
            return 1;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_pci.c", 98, "process_pci_value");
        v3 = 110;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_pci.c", 93, "process_pci_value");
        v3 = 155;
    }
L_b3:
    sub_1411f1b40(34, v3, 0) /* likely */;
    sub_1411e8610(6, "section:", a1->f0x0_64, ",name:", a1->f0x8_64, ",value:", a1->f0x10_64) /* likely */;
    return 0;
}
