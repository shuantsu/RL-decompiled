/* dtls_get_reassembled_message @ 0x1411c78b0
 * name: dtls_get_reassembled_message (string, likely)
 * source (likely, from 8 reporter calls): ssl\statem\statem_dtls.c:103-894
 * name from strings (likely, unique): "dtls_get_reassembled_message" in ssl\statem\statem_dtls.c:789-894
 * 1395 bytes, 53 blocks, 318 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c78c5 __chkstk
 *   0x1411c7900 sub_1411ab670
 *   0x1411c7933 sub_1411d70e0
 *   0x1411c7942 sub_1411f5350
 *   0x1411c794b sub_1411f85e0
 *   0x1411c7961 sub_1411e1720
 *   0x1411c7977 sub_1411e1720
 *   0x1411c798c sub_1411e1720
 *   0x1411c7994 sub_1411d6e70
 *   0x1411c79d9 (indirect)
 *   0x1411c7a03 memset (import)
 *   0x1411c7a82 sub_1411a7930
 *   0x1411c7b31 (indirect)
 *   0x1411c7b4e sub_1411d70e0
 *   0x1411c7b59 dtls1_preprocess_fragment
 *   0x1411c7b88 memcpy (import)
 *   0x1411c7b90 sub_1411c6860
 *   0x1411c7b98 sub_1411d6e70
 *   0x1411c7bce sub_1411c6ec0
 *   0x1411c7bdc sub_1411f1920
 *   0x1411c7bf4 sub_1411f1a40
 *   0x1411c7c09 sub_1411a0480
 *   0x1411c7c24 dtls1_preprocess_fragment
 *   0x1411c7c68 (indirect)
 *   0x1411c7c85 sub_1411f1920
 *   0x1411c7c9d sub_1411f1a40
 *   0x1411c7cb2 sub_1411a0480
 *   0x1411c7cdf sub_1411c6bc0
 *   0x1411c7ced sub_1411f1920
 *   0x1411c7d05 sub_1411f1a40
 *   0x1411c7d1c sub_1411f1920
 *   0x1411c7d34 sub_1411f1a40
 *   0x1411c7d49 sub_1411a0480
 *   0x1411c7d60 sub_1411f1920
 *   0x1411c7d78 sub_1411f1a40
 *   0x1411c7d8b sub_1411a0480
 *   0x1411c7dac memcpy (import)
 *   0x1411c7e0c __security_check_cookie
 * structure: 22 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f61c00 "ssl\\statem\\statem_dtls.c"
 *   0x141f61c58 "dtls_get_reassembled_message"
 * interface:
 *   signature: i32@rax dtls_get_reassembled_message(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c78b0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[32];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[40];
    uint64_t f0x88_64; /* struct s_1411c78b0_35 * */
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[560];
    uint64_t f0x2d0_64;
    uint32_t f0x2d8_32;
    uint8_t _pad_0x2dc[476];
    uint64_t f0x4b8_64; /* struct s_1411c78b0_32 * */
    uint64_t f0x4c0_64;
    uint64_t f0x4c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c78b0_0) == 1232, "");

struct s_1411c78b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint16_t f0x110_16;
    uint8_t _pad_0x112[6];
    uint64_t f0x118_64; /* pointer */
    uint8_t _pad_0x120[136];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c78b0_32) == 432, "");

struct s_1411c78b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411c78b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c78b0_33) == 16, "");

struct s_1411c78b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* struct s_1411f54b0_0 * */
    uint64_t f0x38_64; /* struct s_1411f8b00_0 * */
    uint8_t _pad_0x40[24];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c78b0_34) == 104, "");

struct s_1411f54b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f8b00_0; /* likely: accessed elsewhere (types.h) */

struct s_1411c78b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c78b0_35) == 16, "");

// 0x1411c78b0 dtls_get_reassembled_message (1395 bytes)
// likely: the result (heuristic)
int32_t dtls_get_reassembled_message(struct s_1411c78b0_0 *a1, void *a2, void *a3)
{
    struct s_1411c78b0_33 *v1;
    struct s_1411c78b0_34 *v2;
    struct s_1411c78b0_32 *v3, *v25;
    uint16_t v4, v5, v18;
    uint64_t v6, v8, v11, v12, v17, v20, v22, v23, v24, v27, v28, v29, v30;
    uint32_t v7, v9, v13, v15, v16, v19, v21;
    struct s_1411c78b0_35 *v10;
    uint8_t v14;
    bool v26;
    uint64_t local_c8;
    uint32_t local_c0;
    uint8_t local_b8;
    uint64_t local_b0;
    uint16_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_58;
    uint8_t local_57;
    uint8_t local_56;
    uint8_t local_55;
    uint8_t local_54;
    uint8_t local_53;
    uint8_t local_52;
    uint8_t local_51;
    uint8_t local_50;
    uint8_t local_4f;
    uint8_t local_4e;
    uint8_t local_4d;

    __chkstk();
    *(uint32_u *)a2 = 0;
    for (;;) {
        v1 = (struct s_1411c78b0_33 *)sub_1411ab670(*(uint64_u *)(a1->f0x4b8_64 + 280));
        if (v1 != NULL) {
            v2 = (struct s_1411c78b0_34 *)v1->f0x8_64;
            v3 = (struct s_1411c78b0_32 *)a1->f0x4b8_64;
            v4 = v2->f0x10_16;
            v5 = v3->f0x110_16;
            if (v4 < v5) {
                sub_1411d70e0(v3->f0x118_64);
                if (v2->f0x28_32 != 0) {
                    sub_1411f5350(v2->f0x30_64);
                    sub_1411f85e0(v2->f0x38_64);
                }
                sub_1411e1720();
                sub_1411e1720();
                sub_1411e1720();
                sub_1411d6e70(v1) /* likely */;
                continue;
            }
            if (v2->f0x60_64 == 0 && v5 == v4) {
                v6 = v2->f0x20_64;
                sub_1411d70e0(v3->f0x118_64);
                v7 = (uint32_t)dtls1_preprocess_fragment(a1, v2);
                if (v7 != 0) {
                    v8 = v2->f0x20_64;
                    if (v8 != 0) {
                        memcpy(v2->f0x18_64 + (*(uint64_u *)(a1->f0x88_64 + 8) + 12), v2->f0x58_64, v8) /* likely */;
                    }
                }
                sub_1411c6860(v2);
                sub_1411d6e70(v1) /* likely */;
                if (v7 != 0) {
                    a1->f0x98_64 = v6;
                    *(uint64_u *)a3 = v6;
                    v9 = 1;
                    break;
                }
                a1->f0x98_64 = 0;
                return 0;
            }
        }
        if ((int32_t)VCALL(&a1->f0x8_64, 13)(a1, 22, &local_c0, &local_58, 12, 0, &local_c8) /* likely */ < 1) {
            a1->f0x28_32 = 3;
        } else if (local_c0 == 20) {
            if (local_58 == 1) {
                memcpy(*(uint64_u *)(a1->f0x88_64 + 8), &local_58, local_c8) /* likely */;
                v10 = (struct s_1411c78b0_35 *)a1->f0x88_64;
                v11 = local_c8 - 1;
                a1->f0x98_64 = v11;
                v12 = v10->f0x8_64 + 1;
                a1->f0x2d8_32 = 257;
                a1->f0x90_64 = v12;
                a1->f0x2d0_64 = v11;
                *(uint64_u *)a3 = v11;
                v9 = 1;
                break;
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_dtls.c", 789, "dtls_get_reassembled_message");
            sub_1411a0480(a1, 10, 103, 0);
            a1->f0x98_64 = 0;
        } else if (local_c8 != 12) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_dtls.c", 804, "dtls_get_reassembled_message");
            sub_1411a0480(a1, 10, 244, 0);
            a1->f0x98_64 = 0;
        } else {
            memset(&local_b8, 0, 88) /* likely */;
            v13 = local_57;
            v14 = local_54;
            v15 = local_52;
            v16 = local_4f;
            local_b8 = local_58;
            v17 = (((v13 << 8) | local_56) << 8) | (uint64_t)local_55;
            v18 = ((uint16_t)v14 << 8) | local_53;
            local_b0 = v17;
            v19 = (v15 << 8) | local_51;
            local_a8 = v18;
            v20 = (v19 << 8) | (uint64_t)local_50;
            v21 = (v16 << 8) | local_4e;
            local_a0 = v20;
            v22 = (v21 << 8) | (uint64_t)local_4d;
            local_98 = v22;
            if (v22 > sub_1411a7930((void *)a1 + 3144)) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_dtls.c", 820, "dtls_get_reassembled_message");
                v23 = 47;
                v24 = 271;
                sub_1411a0480(a1, v23, v24, 0);
                a1->f0x98_64 = 0;
            } else {
                v25 = (struct s_1411c78b0_32 *)a1->f0x4b8_64;
                if (v18 != v25->f0x110_16) {
                    *(uint32_u *)a2 = (uint32_t)sub_1411c6bc0(a1, &local_b8);
                    return 0;
                }
                v26 = v22 == 0;
                if (!v26 && v22 < v17) {
                    *(uint32_u *)a2 = (uint32_t)sub_1411c6ec0(a1, &local_b8);
                    return 0;
                }
                if (a1->f0x38_32 == 0 && v25->f0x1a8_64 == 0 && a1->f0x5c_32 != 1) {
                    if (local_58 == 0) {
                        if (local_57 != 0 || local_56 != 0 || local_55 != 0) {
                            sub_1411f1920();
                            sub_1411f1a40("ssl\\statem\\statem_dtls.c", 859, "dtls_get_reassembled_message");
                            v27 = 10;
                            v28 = 244;
                            sub_1411a0480(a1, v27, v28, 0);
                            a1->f0x98_64 = 0;
                            *(uint64_u *)a3 = 0;
                            return 0;
                        }
                        v29 = a1->f0x4c0_64;
                        if (v29 != 0) {
                            ((fn_t)v29)(0, a1->f0x0_32, 22, &local_58, 12, a1, a1->f0x4c8_64) /* likely */;
                        }
                        a1->f0x98_64 = 0;
                        continue;
                    }
                }
                if ((uint32_t)dtls1_preprocess_fragment(a1, &local_b8) == 0) {
                    a1->f0x98_64 = 0;
                } else {
                    if (v26) {
                        local_c8 = 0;
                        v30 = 0;
                    } else {
                        if ((int32_t)VCALL(&a1->f0x8_64, 13)(a1, 22, 0, *(uint64_u *)(a1->f0x88_64 + 8) + 12 + v20, v22, 0, &local_c8) /* likely */ < 1) {
                            a1->f0x28_32 = 3;
                            *(uint64_u *)a3 = 0;
                            return 0;
                        }
                        v30 = local_c8;
                    }
                    if (v30 == v22) {
                        a1->f0x98_64 = v22;
                        *(uint64_u *)a3 = v22;
                        v9 = 1;
                        break;
                    }
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\statem_dtls.c", 894, "dtls_get_reassembled_message");
                    sub_1411a0480(a1, 47, 271, 0);
                    a1->f0x98_64 = 0;
                }
            }
        }
        *(uint64_u *)a3 = 0;
        return 0;
    }
    return v9;
}
