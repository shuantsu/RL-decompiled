/* OSSL_DECODER_CTX_add_extra @ 0x14122ebd0
 * name: OSSL_DECODER_CTX_add_extra (string, likely)
 * source (likely, from 4 reporter calls): crypto\encode_decode\decoder_lib.c:280-504
 * name from strings (likely, unique-among): "OSSL_DECODER_CTX_add_extra" in crypto\encode_decode\decoder_lib.c:485-504
 * also contains code of (likely, inlined): ossl_decoder_ctx_add_decoder_inst (crypto\encode_decode\decoder_lib.c:292, in 2 functions)
 * 903 bytes, 41 blocks, 225 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122ebd9 __chkstk
 *   0x14122ebf5 sub_1411f1920
 *   0x14122ec0d sub_1411f1a40
 *   0x14122ec1e sub_1411f1b40
 *   0x14122ec46 sub_1411ec470
 *   0x14122ec58 sub_1411f1920
 *   0x14122ec70 sub_1411f1a40
 *   0x14122ec80 sub_1411f1b40
 *   0x14122ecbd sub_14122e310
 *   0x14122ecc5 sub_1411ec540
 *   0x14122ecdb sub_1411ec540
 *   0x14122ed17 sub_1411ec790
 *   0x14122ed46 sub_1411ec790
 *   0x14122ed51 sub_14122e560
 *   0x14122ed59 sub_14121b090
 *   0x14122ed67 sub_14122e5b0
 *   0x14122ed87 sub_1411ec790
 *   0x14122eda8 (indirect)
 *   0x14122edbd ossl_decoder_instance_new
 *   0x14122edcd (indirect)
 *   0x14122ede7 sub_14122e5b0
 *   0x14122edfc (indirect)
 *   0x14122ee0d sub_14122e490
 *   0x14122ee29 sub_1411e1720
 *   0x14122ee37 sub_14122e5b0
 *   0x14122ee49 sub_1411ec470
 *   0x14122ee57 sub_1411f1920
 *   0x14122ee6f sub_1411f1a40
 *   0x14122ee80 sub_1411f1b40
 *   0x14122ee90 sub_1411ec620
 *   0x14122ef24 sub_1411ec580
 * structure: 24 ifs, 0 switches, 5 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f85c80 "crypto\\encode_decode\\decoder_lib.c"
 *   0x141f85ee0 "ossl_decoder_ctx_add_decoder_inst"
 *   0x141f85f08 "OSSL_DECODER_CTX_add_extra"
 * interface:
 *   signature: i32@rax OSSL_DECODER_CTX_add_extra(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14122e240_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_14122ebd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411ec620_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122ebd0_0) == 32, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

struct s_14122ebd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122ebd0_32) == 24, "");

struct s_14122ebd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122ebd0_33) == 72, "");

struct s_14124a1e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14122ebd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122ebd0_34) == 32, "");

struct s_14122ebd0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14122ebd0_36 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122ebd0_35) == 24, "");

struct s_14122ebd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122ebd0_36) == 72, "");

// 0x14122ebd0 OSSL_DECODER_CTX_add_extra (903 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t OSSL_DECODER_CTX_add_extra(struct s_14122ebd0_0 *a1, void *a2, uint64_t a3)
{
    struct s_1411ec580_0 *v1;
    int32_t v2, v10, v23;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v11, v14, v16, v17, v18, v19;
    struct s_14122ebd0_32 *v12;
    void *v13;
    struct s_14122ebd0_33 *v15;
    struct s_14122ebd0_35 *v20;
    struct s_1411ec620_0 *v21;
    struct s_14122ebd0_36 *v22;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    __chkstk();
    local_50 = 0;
    if (a1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\encode_decode\\decoder_lib.c", 485, "OSSL_DECODER_CTX_add_extra");
        sub_1411f1b40((uint32_t)((uint64_t)a1 + 60), 0xc0102, 0) /* likely */;
        return 0;
    }
    if (a1->f0x18_64 == 0) {
        return 1;
    }
    v1 = (struct s_1411ec580_0 *)sub_1411ec470();
    local_68 = (uint64_t)v1;
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\encode_decode\\decoder_lib.c", 504, "OSSL_DECODER_CTX_add_extra");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 60), 0xc0100, 0) /* likely */;
        return 0;
    }
    sub_14122e310(a2, sub_14122f530, v1);
    v2 = (uint32_t)sub_1411ec540(v1);
    v3 = (int32_t)sub_1411ec540(a1->f0x18_64);
    v4 = 0;
    v5 = v3;
    v6 = 0;
    v7 = 0;
    for (;;) {
        local_48 = v3;
        v8 = v4;
        v4 = v3;
        v9 = v3;
        v10 = 0;
        do {
            local_60 = v8;
            if (v8 >= v4) goto continue_b37;
            v11 = v8;
            do {
                v12 = (struct s_14122ebd0_32 *)sub_1411ec790(a1->f0x18_64, (uint32_t)v8);
                if (v12 != NULL) {
                    v13 = (void *)v12->f0x10_64;
                } else {
                    v13 = NULL;
                }
                if (v2 == 0) goto continue_b35;
                v14 = 0;
                do {
                    v15 = (struct s_14122ebd0_33 *)sub_1411ec790(v1, (uint32_t)v14);
                    v16 = sub_14121b090(sub_14122e560(v15));
                    if ((uint32_t)sub_14122e5b0(v15, v13) == 0) goto continue_b34;
                    v17 = v7;
                    while (v17 < v9) {
                        v18 = sub_1411ec790(a1->f0x18_64, (uint32_t)v17);
                        if (v15->f0x18_64 == *(uint64_u *)(*(uint64_u *)v18 + 24)) goto continue_b34;
                        v17 = v17 + 1;
                    }
                    v19 = ((fn_t)v15->f0x38_64)(v16) /* likely */;
                    if (v19 != 0) {
                        v20 = (struct s_14122ebd0_35 *)ossl_decoder_instance_new(v15, v19);
                        if (v20 != NULL) {
                            if (v10 == 0) {
                                if ((uint32_t)sub_14122e5b0(v15, v20->f0x10_64) == 0) goto L_b24;
                            } else if (v10 == 1) {
                                if ((uint32_t)sub_14122e5b0(v15, v20->f0x10_64) != 0) goto L_b24;
                            }
                            v21 = (struct s_1411ec620_0 *)a1->f0x18_64;
                            if (v21 == NULL) {
                                v21 = (struct s_1411ec620_0 *)sub_1411ec470();
                                a1->f0x18_64 = (uint64_t)v21;
                                if (v21 == NULL) {
                                    sub_1411f1920();
                                    sub_1411f1a40("crypto\\encode_decode\\decoder_lib.c", 292, "ossl_decoder_ctx_add_decoder_inst");
                                    sub_1411f1b40(60, 0xc0100, 0) /* likely */;
                                    goto L_b24;
                                }
                            }
                            if ((int32_t)sub_1411ec620(v21, v20) >= 1) {
                                v9 = v9 + 1;
                                goto continue_b34;
                            }
                        L_b24:
                            v22 = (struct s_14122ebd0_36 *)v20->f0x0_64;
                            if (v22 != NULL) {
                                ((fn_t)v22->f0x40_64)(v20->f0x8_64) /* likely */;
                                v22 = (struct s_14122ebd0_36 *)v20->f0x0_64;
                            }
                            v20->f0x8_64 = 0;
                            sub_14122e490(v22);
                            v20->f0x0_64 = 0;
                            sub_1411e1720();
                        } else {
                            ((fn_t)v15->f0x40_64)(v19) /* likely */;
                        }
                    }
                continue_b34:
                    v14 = v14 + 1;
                } while (v14 < (uint64_t)v2);
            continue_b35:
                v8 = v11 + 1;
                local_60 = v8;
                v11 = v8;
            } while (v11 < v5);
            v8 = v7;
            v4 = v5;
        continue_b37:
            v23 = v10 + 1;
            v10 = v23;
        } while (v10 < 2);
        v6 = v6 + 1;
        local_50 = v6;
        local_58 = v9;
        if (v9 == v3 || v6 >= 11) {
            break;
        } else {
            v3 = v9;
            v5 = v9;
            v7 = v4;
        }
    }
    sub_1411ec580(v1, sub_14122e490);
    return 1;
}
