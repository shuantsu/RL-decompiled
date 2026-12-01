/* sub_1412b7910 @ 0x1412b7910
 * source (likely, from 5 reporter calls): crypto\asn1\asn_mstbl.c:35-109
 * contains code of (likely; no name: none is this function's alone): stbl_module_init (crypto\asn1\asn_mstbl.c:35), do_tcreate (crypto\asn1\asn_mstbl.c:100-109)
 * 1001 bytes, 48 blocks, 242 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b7918 __chkstk
 *   0x1412b7923 virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x1412b792e sub_141257fe0
 *   0x1412b7940 sub_1411f1920
 *   0x1412b7956 sub_1411f1a40
 *   0x1412b7966 sub_1411f1b40
 *   0x1412b79a2 sub_1411ec540
 *   0x1412b79b5 sub_1411ec790
 *   0x1412b79ec sub_1411f29a0
 *   0x1412b79fb sub_1411f20e0
 *   0x1412b7a0e X509V3_parse_list
 *   0x1412b7a20 sub_1411ec540
 *   0x1412b7a35 sub_1411ec790
 *   0x1412b7a70 strtoul (import)
 *   0x1412b7a8c sub_1411f1920
 *   0x1412b7aad sub_1411f1a40
 *   0x1412b7af0 strtoul (import)
 *   0x1412b7b31 sub_1412a5580
 *   0x1412b7bd2 sub_1411ec540
 *   0x1412b7bf4 sub_14129a9a0
 *   0x1412b7c04 sub_1411f1920
 *   0x1412b7c1c sub_1411f1a40
 *   0x1412b7c2d sub_1411f1b40
 *   0x1412b7c39 sub_1411f1a40
 *   0x1412b7c57 sub_1411f1b40
 *   0x1412b7c66 sub_1411ec580
 *   0x1412b7c87 sub_1411ec540
 *   0x1412b7cc7 sub_1411f1920
 *   0x1412b7cdf sub_1411f1a40
 *   0x1412b7cf0 sub_1411f1b40
 * structure: 27 ifs, 0 switches, 8 loops, 12 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f62678 "flags"
 *   0x141f81fd0 "name=%s, value=%s"
 *   0x141f88d10 "min"
 *   0x141f88d14 "max"
 *   0x141f8ca80 "none"
 *   0x141fc2d28 "stbl_module_init"
 *   0x141fc2d40 "crypto\\asn1\\asn_mstbl.c"
 *   0x141fc2d68 "mask"
 *   0x141fc2d70 "nomask"
 *   0x141fc2d78 "do_tcreate"
 *   0x141fc2d88 "field=%s, value=%s"
 * interface:
 *   signature: i32@rax sub_1412b7910(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14028ea40_0 (likely: the first parameter of 33 functions, structs.tsv)
 */
struct s_141261b20_0; /* likely: accessed elsewhere (types.h) */

struct s_14028ea40_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1412b7910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b7910_32) == 24, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1412b7910_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b7910_33) == 24, "");

// 0x1412b7910 sub_1412b7910 (1001 bytes)
// likely: the result (heuristic)
int32_t sub_1412b7910(struct s_14028ea40_0 *a1, struct s_141261b20_0 *a2)
{
    struct s_1411ec790_0 *v1;
    uint32_t v2, v6, v7, v8, v11, v12, v13, v14, v24;
    struct s_1412b7910_32 *v3;
    uint64_t v4, v16, v17, v18, v19, v21, v22, v25;
    void *v5, *v15, *v20;
    struct s_1412b7910_33 *v9;
    struct s_1411ec580_0 *v10;
    int32_t v23, v26;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = (struct s_1411ec790_0 *)sub_141257fe0(a2, AK__WriteBytesMem__Bytes(a1));
    local_40 = (uint64_t)v1;
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\asn_mstbl.c", (uint32_t)((uint64_t)v1 + 29), "stbl_module_init");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 13), 172, 0) /* likely */;
        return 0;
    }
    local_58 = 0;
    if ((int32_t)sub_1411ec540(v1) < 1) {
        return 1;
    }
    v2 = 0;
    for (;;) {
        v3 = (struct s_1412b7910_32 *)sub_1411ec790(v1, v2);
        shadow_3 = 0;
        shadow_2 = 0;
        v4 = v3->f0x8_64;
        v5 = (void *)v3->f0x10_64;
        local_50 = (uint64_t)v5;
        v6 = (uint32_t)sub_1411f29a0(v4);
        if (v6 != 0) {
            v7 = v6;
        } else {
            v8 = (uint32_t)sub_1411f20e0(v4);
            if (v8 == 0) {
                v9 = NULL;
                v10 = NULL;
                goto L_b14;
            }
            v7 = v8;
        }
        v10 = (struct s_1411ec580_0 *)X509V3_parse_list(v5);
        if (v10 != NULL) {
            if ((int32_t)sub_1411ec540(v10) < 1) {
                v11 = 0xffffffff;
                v12 = 0xffffffff;
                v13 = 0;
            } else {
                v14 = 0;
                v11 = 0xffffffff;
                v12 = 0xffffffff;
                v13 = 0;
                for (;;) {
                    v9 = (struct s_1412b7910_33 *)sub_1411ec790(v10, v14);
                    v15 = (void *)v9->f0x8_64;
                    v16 = 0;
                    for (;;) {
                        if (*(uint8_t *)(v15 + v16) == *(uint8_t *)("min" + v16)) goto continue_1412b7a62;
                        v17 = 0;
                        for (;;) {
                            if (*(uint8_t *)(v15 + v17) != *(uint8_t *)("max" + v17)) break;
                            if (v17 == 3) {
                                v11 = (uint32_t)strtoul(v9->f0x10_64, &local_48, 0) /* likely */;
                                if (*(uint8_t *)local_48 != 0) {
                                    v5 = (void *)local_50;
                                    goto L_b14;
                                }
                                goto break_b38;
                            }
                            v17 = v17 + 1;
                        }
                        v18 = 0;
                        for (;;) {
                            if (*(uint8_t *)(v15 + v18) != *(uint8_t *)("mask" + v18)) break;
                            if (v18 == 4) {
                                if ((uint32_t)sub_1412a5580(v9->f0x10_64, &shadow_2) == 0) {
                                    v5 = (void *)local_50;
                                    goto L_b14;
                                }
                                if (shadow_2 == 0) {
                                    v5 = (void *)local_50;
                                    goto L_b14;
                                }
                                goto break_b38;
                            }
                            v18 = v18 + 1;
                        }
                        v19 = 0;
                        do {
                            if (*(uint8_t *)(v15 + v19) != *(uint8_t *)("flags" + v19)) {
                                v5 = (void *)local_50;
                                goto L_b14;
                            }
                            v19 = v19 + 1;
                        } while (v19 != 6);
                        v20 = (void *)v9->f0x10_64;
                        v21 = 0;
                        for (;;) {
                            if (*(uint8_t *)(v20 + v21) != *(uint8_t *)("nomask" + v21)) break;
                            if (v21 == 6) {
                                v13 = v21 - 4;
                                goto break_b38;
                            }
                            v21 = v21 + 1;
                        }
                        v22 = 0;
                        for (;;) {
                            if (*(uint8_t *)(v20 + v22) != *(uint8_t *)("none" + v22)) {
                                v5 = (void *)local_50;
                                goto L_b14;
                            }
                            if (v22 != 4) {
                                v22 = v22 + 1;
                            } else {
                                break;
                            }
                        }
                        v13 = v22 - 3;
                        break;
                    continue_1412b7a62:
                        if (v16 == 3) {
                            v12 = (uint32_t)strtoul(v9->f0x10_64, &local_48, 0) /* likely */;
                            if (*(uint8_t *)local_48 == 0) break;
                            v5 = (void *)local_50;
                            goto L_b14;
                        }
                        v16 = v16 + 1;
                    }
                break_b38:
                    v23 = v14 + 1;
                    if (v23 < (int32_t)sub_1411ec540(v10)) {
                        v14 = v23;
                    } else {
                        break;
                    }
                }
            }
            v24 = (uint32_t)sub_14129a9a0(v7, v12, v11, shadow_2, v13);
            shadow_3 = v24;
            if (v24 != 0) goto L_b43;
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\asn_mstbl.c", 109, "do_tcreate");
            sub_1411f1b40(13, 0xc0100, 0) /* likely */;
            goto L_b43;
        }
        v9 = NULL;
    L_b14:
        sub_1411f1920();
        if (v9 == NULL) {
            sub_1411f1a40("crypto\\asn1\\asn_mstbl.c", 103, "do_tcreate");
            v25 = (uint64_t)"name=%s, value=%s";
        } else {
            sub_1411f1a40("crypto\\asn1\\asn_mstbl.c", 100, "do_tcreate");
            v4 = v9->f0x8_64;
            v5 = (void *)v9->f0x10_64;
            v25 = (uint64_t)"field=%s, value=%s";
        }
        sub_1411f1b40(13, 218, v25, v4, v5) /* likely */;
    L_b43:
        sub_1411ec580(v10, sub_1411e9f20);
        if (shadow_3 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\asn_mstbl.c", 35, "stbl_module_init");
            sub_1411f1b40(13, 219, 0) /* likely */;
            return 0;
        }
        v1 = (struct s_1411ec790_0 *)local_40;
        v26 = local_58 + 1;
        local_58 = v26;
        if (v26 >= (int32_t)sub_1411ec540(v1)) {
            return 1;
        }
        v2 = v26;
    }
}
