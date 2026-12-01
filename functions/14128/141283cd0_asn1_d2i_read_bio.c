/* asn1_d2i_read_bio @ 0x141283cd0
 * name: asn1_d2i_read_bio (string, likely)
 * source (likely, from 5 reporter calls): crypto\asn1\a_d2i_fp.c:175
 * name from strings (likely, unique): "asn1_d2i_read_bio" in crypto\asn1\a_d2i_fp.c:175
 * 931 bytes, 56 blocks, 232 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141283ce2 __chkstk
 *   0x141283cf6 sub_1411ef9e0
 *   0x141283d03 sub_1411f1920
 *   0x141283d19 sub_1411f1a40
 *   0x141283d29 sub_1411f1b40
 *   0x141283d50 sub_1411e9000
 *   0x141283d84 BUF_MEM_grow_clean
 *   0x141283d9f sub_1411e3390
 *   0x141283dfd ASN1_get_object
 *   0x141283e08 sub_1411e8d00
 *   0x141283e28 sub_1411e8dd0
 *   0x141283e7d sub_1411f1920
 *   0x141283ee1 BUF_MEM_grow_clean
 *   0x141283f0d sub_1411e3390
 *   0x141283f62 sub_1411f1920
 *   0x141283f7a sub_1411f1a40
 *   0x141283f89 sub_1411f1920
 *   0x141283f98 sub_1411f1920
 *   0x141283fb0 sub_1411f1a40
 *   0x141283fbc sub_1411f1920
 *   0x141283fd4 sub_1411f1a40
 *   0x141283fe0 sub_1411f1920
 *   0x141283fec sub_1411f1920
 *   0x141283ff8 sub_1411f1920
 *   0x141284014 sub_1411f1920
 *   0x14128402c sub_1411f1a40
 *   0x14128403d sub_1411f1b40
 *   0x141284042 sub_1411e88f0
 *   0x14128404a sub_1411ef680
 * structure: 24 ifs, 0 switches, 3 loops, 13 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9d9d8 "crypto\\asn1\\a_d2i_fp.c"
 *   0x141f9d9f0 "asn1_d2i_read_bio"
 * interface:
 *   signature: i32@rax asn1_d2i_read_bio(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e3610_0; /* likely: accessed elsewhere (types.h) */

struct s_141283cd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141283cd0_32) == 16, "");

// 0x141283cd0 asn1_d2i_read_bio (931 bytes)
// likely: the result (heuristic)
int32_t asn1_d2i_read_bio(struct s_1411e3610_0 *a1, uint64_t a2)
{
    struct s_141283cd0_32 *v1;
    uint64_t v2, v3, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v21, v22, v23, v24, v25, v26, v28,
        v29, v30, v32, v33, v34;
    uint32_t v4, v31;
    int64_t v8;
    int8_t v16;
    int32_t v17, v18, v20, v27;
    bool v19;
    uint8_t local_48[8];
    uint8_t local_40[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    __chkstk();
    v1 = (struct s_141283cd0_32 *)sub_1411ef9e0();
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\asn1\\a_d2i_fp.c", (uint32_t)((uint64_t)v1 + 126), "asn1_d2i_read_bio");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 13), 0xc0100, 0) /* likely */;
        return (uint64_t)v1 - 1;
    }
    sub_1411e9000();
    v2 = 0;
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = v2 - v3;
        if (v5 <= 8) {
            v6 = 8 - v5;
            v7 = v2 + v6;
            if (v7 >= v2) {
                if (BUF_MEM_grow_clean(v1, v7) != 0) {
                    v8 = sub_1411e3390(a1, v1->f0x8_64 + v2, (uint32_t)v6);
                    if ((int32_t)v8 <= -1 && v2 == v3) {
                        sub_1411f1920();
                        v9 = 142;
                        sub_1411f1a40("crypto\\asn1\\a_d2i_fp.c", v9, "asn1_d2i_read_bio");
                        v10 = 142;
                        goto L_b52;
                    }
                    if (((uint32_t)v8 == 0) | (((uint64_t)v8 >> 31) & 1)) goto L_b11;
                    v11 = (int32_t)v8 + v2;
                    if (v11 >= v2) {
                        v2 = v11;
                        goto L_b11;
                    }
                    sub_1411f1920();
                    v12 = 147;
                    sub_1411f1a40("crypto\\asn1\\a_d2i_fp.c", v12, "asn1_d2i_read_bio");
                    v10 = 155;
                    goto L_b52;
                }
            }
            sub_1411f1920();
            v13 = 137;
            sub_1411f1a40("crypto\\asn1\\a_d2i_fp.c", v13, "asn1_d2i_read_bio");
            v14 = 0xc0100;
            sub_1411f1b40(13, v14, 0) /* likely */;
            goto L_b53;
        }
    L_b11:
        v15 = v1->f0x8_64 + v3;
        *(uint64_u *)local_40 = v15;
        if (v2 == v3) goto L_b53;
        v16 = (uint8_t)ASN1_get_object(local_40, &shadow_2, &shadow_3, local_48, (uint32_t)(v2 - v3));
        if (v16 <= -1) {
            v17 = (uint32_t)sub_1411e8d00();
            if ((v17 & (v17 < 0 ? (uint32_t)0x7fffffff : 0x7fffff)) != 155) goto L_b53;
            sub_1411e8dd0();
        }
        v3 = v3 + (int32_t)(*(uint32_u *)local_40 - (uint32_t)v15);
        if ((v16 & 1) == 0) {
            v18 = shadow_2;
            v19 = v4 == 0;
            if (v19 || v18 != 0 || shadow_3 != (uint32_t)v18) {
                if ((uint64_t)v18 <= v2 - v3) {
                    v20 = v18;
                } else {
                    v21 = v18 + (v3 - v2);
                    if (v21 > 0x7fffffff || v2 + v21 < v2) {
                        sub_1411f1920();
                        v22 = 196;
                        sub_1411f1a40("crypto\\asn1\\a_d2i_fp.c", v22, "asn1_d2i_read_bio");
                        v10 = 155;
                        goto L_b52;
                    }
                    if (v21 == 0) {
                        v20 = v18;
                    } else {
                        v23 = 0x4000;
                        for (;;) {
                            v24 = v21 > v23 ? v23 : v21;
                            if (BUF_MEM_grow_clean(v1, v24 + v2) == 0) {
                                sub_1411f1920();
                                v25 = 209;
                                sub_1411f1a40("crypto\\asn1\\a_d2i_fp.c", v25, "asn1_d2i_read_bio");
                                v10 = 0xc0100;
                                goto L_b52;
                            }
                            if (v24 == 0) goto continue_b35;
                            v26 = v24;
                            for (;;) {
                                v27 = (uint32_t)sub_1411e3390(a1, v1->f0x8_64 + v2, (uint32_t)v26);
                                if (v27 >= 1) goto continue_141283f1a;
                                sub_1411f1920();
                                v28 = 216;
                                sub_1411f1a40("crypto\\asn1\\a_d2i_fp.c", v28, "asn1_d2i_read_bio");
                                v10 = 142;
                                goto L_b52;
                            continue_141283f1a:
                                v2 = v2 + v27;
                                if (v26 != (uint64_t)v27) {
                                    v26 = v26 - v27;
                                } else {
                                    break;
                                }
                            }
                        continue_b35:
                            if (v21 != v24) {
                                v21 = v21 - v24;
                                v23 = v23 > 0x3ffffffe ? v23 : v23 << 1;
                            } else {
                                break;
                            }
                        }
                        v20 = shadow_2;
                    }
                }
                v29 = v20 + v3;
                if (v29 < v3) {
                    sub_1411f1920();
                    v30 = 231;
                    sub_1411f1a40("crypto\\asn1\\a_d2i_fp.c", v30, "asn1_d2i_read_bio");
                    v10 = 155;
                    goto L_b52;
                }
                v3 = v29;
            } else {
                v19 = v4 == 1;
                v4 = v4 - 1;
            }
            if (!v19) continue;
            if (v3 < 0x80000000) {
                *(ptr_u *)shadow_1 = v1;
                v31 = v3;
                break;
            }
            sub_1411f1920();
            v32 = 243;
            sub_1411f1a40("crypto\\asn1\\a_d2i_fp.c", v32, "asn1_d2i_read_bio");
            v33 = 155;
            sub_1411f1b40(13, v33, 0) /* likely */;
            goto L_b53;
        }
        if (v4 == -1) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\asn1\\a_d2i_fp.c", 175, "asn1_d2i_read_bio");
            v34 = 123;
            sub_1411f1b40(13, v34, 0) /* likely */;
            goto L_b53;
        }
        v4 = v4 + 1;
    }
    return v31;
L_b52:
    sub_1411f1b40(13, v10, 0) /* likely */;
L_b53:
    sub_1411e88f0();
    sub_1411ef680(v1);
    return 0xffffffff;
}
