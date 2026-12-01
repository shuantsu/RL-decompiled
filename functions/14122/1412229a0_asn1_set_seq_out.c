/* asn1_set_seq_out @ 0x1412229a0
 * name: asn1_set_seq_out (string, likely)
 * source (likely, from 6 reporter calls): crypto\asn1\tasn_enc.c:417-464
 * name from strings (likely, unique): "asn1_set_seq_out" in crypto\asn1\tasn_enc.c:419-424
 * 744 bytes, 26 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412229ad __chkstk
 *   0x1412229d5 sub_1411ec540
 *   0x1412229ee sub_1411ec540
 *   0x141222a0b sub_1411e16d0
 *   0x141222a18 sub_1411f1920
 *   0x141222a30 sub_1411f1a40
 *   0x141222a40 sub_1411f1b40
 *   0x141222a73 sub_1411e16d0
 *   0x141222a85 sub_1411f1920
 *   0x141222a9d sub_1411f1a40
 *   0x141222aae sub_1411f1b40
 *   0x141222aca sub_1411ec540
 *   0x141222ae5 sub_1411ec790
 *   0x141222b10 ASN1_item_ex_i2d
 *   0x141222b2a sub_1411ec540
 *   0x141222b3b sub_1411ec540
 *   0x141222b53 qsort (import)
 *   0x141222b67 sub_1411ec540
 *   0x141222b80 memcpy (import)
 *   0x141222b96 sub_1411ec540
 *   0x141222bbd sub_1411ec540
 *   0x141222bd8 sub_1411ec690
 *   0x141222be6 sub_1411ec540
 *   0x141222c04 sub_1411e1720
 *   0x141222c19 sub_1411e1720
 *   0x141222c30 sub_1411ec540
 *   0x141222c45 sub_1411ec790
 *   0x141222c64 ASN1_item_ex_i2d
 *   0x141222c6e sub_1411ec540
 * structure: 13 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84e28 "crypto\\asn1\\tasn_enc.c"
 *   0x141f84e88 "asn1_set_seq_out"
 * interface:
 *   signature: i32@rax asn1_set_seq_out(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (likely), i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec690_0; /* likely: accessed elsewhere (types.h) */

// 0x1412229a0 asn1_set_seq_out (744 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t asn1_set_seq_out(struct s_1411ec690_0 *a1, void *a2, int32_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    void *v1, *v5, *v8, *v12;
    uint64_t v2, v7;
    uint32_t v3, v4, v9, v11, v13, v15, v16, v17, v18;
    int32_t v6, v10, v14, v19;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    __chkstk();
    local_48 = 0;
    if (a5 != 0) {
        if ((int32_t)sub_1411ec540(a1) >= 2) {
            v1 = (void *)sub_1411e16d0((int64_t)(int32_t)sub_1411ec540(a1) * 24);
            if (v1 != NULL) {
                v2 = sub_1411e16d0((int64_t)a3);
                local_38 = v2;
                if (v2 != 0) {
                    local_48 = v2;
                    if ((int32_t)sub_1411ec540(a1) >= 1) {
                        v3 = a6;
                        v4 = 0;
                        v5 = v1 + 16;
                        for (;;) {
                            local_40 = sub_1411ec790(a1, v4);
                            *(uint64_u *)(v5 - 16) = local_48;
                            *(uint32_u *)(v5 - 8) = (uint32_t)ASN1_item_ex_i2d(&local_40, &local_48, a4, 0xffffffff, v3) /* likely */;
                            *(uint64_u *)v5 = local_40;
                            v6 = v4 + 1;
                            if (v6 < (int32_t)sub_1411ec540(a1)) {
                                v4 = v6;
                                v5 = v5 + 24;
                            } else {
                                break;
                            }
                        }
                    }
                    v7 = sub_1411ec540(a1);
                    qsort(v1, (int64_t)(int32_t)v7, 24, sub_141223020) /* likely */;
                    local_48 = *(uint64_u *)a2;
                    if ((int32_t)sub_1411ec540(a1) >= 1) {
                        v8 = v1 + 8;
                        v9 = 0;
                        for (;;) {
                            memcpy(local_48, *(uint64_u *)(v8 - 8), (int64_t)*(int32_u *)v8) /* likely */;
                            local_48 = local_48 + *(int32_u *)v8;
                            v10 = v9 + 1;
                            if (v10 < (int32_t)sub_1411ec540(a1)) {
                                v8 = v8 + 24;
                                v9 = v10;
                            } else {
                                break;
                            }
                        }
                    }
                    v11 = a5;
                    *(uint64_u *)a2 = local_48;
                    if (v11 == 2) {
                        if ((int32_t)sub_1411ec540(a1) >= 1) {
                            v12 = v1 + 16;
                            v13 = 0;
                            for (;;) {
                                sub_1411ec690(a1, v13, *(uint64_u *)v12);
                                v14 = v13 + 1;
                                if (v14 < (int32_t)sub_1411ec540(a1)) {
                                    v12 = v12 + 24;
                                    v13 = v14;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                    v15 = 1;
                } else {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\asn1\\tasn_enc.c", 424, "asn1_set_seq_out");
                    sub_1411f1b40((uint32_t)(v2 + 13), 0xc0100, 0) /* likely */;
                    v15 = 0;
                }
                sub_1411e1720();
                sub_1411e1720();
                v16 = v15;
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\asn1\\tasn_enc.c", 419, "asn1_set_seq_out");
                sub_1411f1b40(13, 0xc0100, 0) /* likely */;
                v16 = 0;
            }
            return v16;
        }
    }
    if ((int32_t)sub_1411ec540(a1) >= 1) {
        v17 = a6;
        v18 = 0;
        for (;;) {
            local_40 = sub_1411ec790(a1, v18);
            ASN1_item_ex_i2d(&local_40, a2, a4, 0xffffffff, v17) /* likely */;
            v19 = v18 + 1;
            if (v19 < (int32_t)sub_1411ec540(a1)) {
                v18 = v19;
            } else {
                break;
            }
        }
    }
    return 1;
}
