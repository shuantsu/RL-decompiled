/* ssl3_read_bytes @ 0x1411a87d0
 * name: ssl3_read_bytes (string, likely)
 * source (likely, from 14 reporter calls): ssl\record\rec_layer_s3.c:1376-1750
 * name from strings (likely, unique): "ssl3_read_bytes" in ssl\record\rec_layer_s3.c:1376-1750
 * 2689 bytes, 172 blocks, 608 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a87e6 __chkstk
 *   0x1411a885d sub_1411aa1f0
 *   0x1411a8894 sub_1411f1920
 *   0x1411a88ac sub_1411f1a40
 *   0x1411a88c2 sub_1411a0480
 *   0x1411a8981 sub_140590350
 *   0x1411a898d sub_1411a0310
 *   0x1411a8999 (indirect)
 *   0x1411a89c8 ssl3_get_record
 *   0x1411a8aea sub_1411f1920
 *   0x1411a8b02 sub_1411f1a40
 *   0x1411a8b93 (indirect)
 *   0x1411a8bd8 (indirect)
 *   0x1411a8c5a sub_1411f1920
 *   0x1411a8c72 sub_1411f1a40
 *   0x1411a8ccd virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x1411a8cdd sub_1411e2540
 *   0x1411a8cea sub_1411e33f0
 *   0x1411a8d2d memcpy (import)
 *   0x1411a8d7d sub_140590350
 *   0x1411a8d92 sub_1411a0570
 *   0x1411a8d9a (indirect)
 *   0x1411a8dee sub_1411a0360
 *   0x1411a8dfe sub_1411a0590
 *   0x1411a8e19 early_data_count_ok
 *   0x1411a8e35 sub_1411a0310
 *   0x1411a8e4d sub_1411f1920
 *   0x1411a8e65 sub_1411f1a40
 *   0x1411a8ed5 memcpy (import)
 *   0x1411a8f0b sub_14000b700
 *   0x1411a8f86 sub_1411f1920
 *   0x1411a8f95 sub_1411f1920
 *   0x1411a8fad sub_1411f1a40
 *   0x1411a8fc2 sub_1411f1920
 *   0x1411a8fda sub_1411f1a40
 *   0x1411a8ff8 sub_1411f1920
 *   0x1411a9010 sub_1411f1a40
 *   0x1411a9032 sub_1411f1920
 *   0x1411a904a sub_1411f1a40
 *   0x1411a9069 sub_1411a0480
 *   0x1411a9087 sub_1411a14b0
 *   0x1411a9091 sub_1411f1920
 *   0x1411a90a9 sub_1411f1a40
 *   0x1411a90be sub_1411f1920
 *   0x1411a90d6 sub_1411f1a40
 *   0x1411a90f6 sub_1411f1920
 *   0x1411a910e sub_1411f1a40
 *   0x1411a9123 sub_1411f1920
 *   0x1411a913b sub_1411f1a40
 *   0x1411a9164 sub_1411f1920
 *   0x1411a917c sub_1411f1a40
 *   0x1411a918b sub_1411f1920
 *   0x1411a9197 sub_1411f1920
 *   0x1411a91af sub_1411f1a40
 *   0x1411a91c2 sub_1411f1920
 *   0x1411a91d1 sub_1411f1920
 *   0x1411a91fb sub_1411a9f00
 * structure: 88 ifs, 0 switches, 6 loops, 8 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f59718 "ssl\\record\\rec_layer_s3.c"
 *   0x141f59778 "ssl3_read_bytes"
 *   0x141f59788 "SSL alert number %d"
 * interface:
 *   signature: i64@rax ssl3_read_bytes(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411a87d0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411a87d0_32 * */
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[8];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[60];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[272];
    uint32_t f0x198_32;
    uint32_t f0x19c_32;
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[20];
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[772];
    uint64_t f0x4c0_64;
    uint64_t f0x4c8_64;
    uint8_t _pad_0x4d0[880];
    uint64_t f0x840_64;
    uint8_t _pad_0x848[200];
    uint64_t f0x910_64; /* struct s_1411a1c70_1 * */
    uint8_t _pad_0x918[88];
    uint64_t f0x970_64;
    uint8_t _pad_0x978[40];
    uint64_t f0x9a0_64; /* struct s_1411a87d0_34 * */
    uint8_t _pad_0x9a8[56];
    uint8_t f0x9e0_8;
    uint8_t _pad_0x9e1[7];
    uint8_t f0x9e8_8;
    uint8_t _pad_0x9e9[407];
    uint64_t f0xb80_64; /* struct s_1411a1c70_0 * */
    uint8_t _pad_0xb88[204];
    uint32_t f0xc54_32;
    uint64_t f0xc58_64;
    uint8_t _pad_0xc60[8];
    uint64_t f0xc68_64;
    uint8_t _pad_0xc70[24];
    uint64_t f0xc88_64;
    uint8_t _pad_0xc90[3880];
    uint64_t f0x1bb8_64;
    uint8_t _pad_0x1bc0[60];
    uint32_t f0x1bfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a87d0_0) == 7168, "");

struct s_1411a87d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411a87d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a87d0_32) == 200, "");

struct s_1411a87d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a87d0_33) == 97, "");

struct s_1411a87d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a87d0_34) == 288, "");

struct s_1411e2540_0; /* likely: accessed elsewhere (types.h) */

struct s_1411a87d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a87d0_35) == 36, "");

struct s_1411a1c70_1; /* likely: accessed elsewhere (types.h) */

struct s_1411a1c70_0; /* likely: accessed elsewhere (types.h) */

// 0x1411a87d0 ssl3_read_bytes (2689 bytes)
// likely: the result (heuristic)
uint64_t ssl3_read_bytes(struct s_1411a87d0_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    void *v1, *v10, *v12, *v21, *v25, *v28, *v37, *v41, *v52, *v61;
    uint64_t v2, v5, v9, v11, v13, v14, v15, v16, v17, v18, v20, v22, v23, v24, v32, v36, v38, v39, v40,
        v42, v43, v44, v48, v49, v51, v55, v56, v57, v60, v62, v63, v64, v65, v66;
    uint32_t v3, v29, v30, v31, v45, v46;
    struct s_1411a87d0_32 *v4, *v26, *v33;
    int32_t v6, v27, v34, v47;
    bool v7, v8, v19, v35, v58;
    struct s_1411e2540_0 *v50;
    uint8_t v53, v54;
    struct s_1411a87d0_35 *v59;
    uint32_t local_68;
    uint64_t local_48;

    v1 = (void *)a7;
    v2 = a5;
    v3 = a6;
    __chkstk();
    v4 = (struct s_1411a87d0_32 *)a1->f0x8_64;
    local_48 = 0;
    if ((*(uint8_t *)(v4->f0xc0_64 + 96) & 8) != 0) {
        v5 = 0;
    } else {
        v6 = v4->f0x0_32;
        if (v6 < 772) {
            v5 = 0;
        } else if (v6 != 65536) {
            v5 = 1;
        } else {
            v5 = 0;
        }
    }
    if (a1->f0xc68_64 == 0) {
        if ((uint32_t)sub_1411aa1f0(a1) == 0) {
            return 0xffffffff;
        }
    }
    if (a2 == 0 || a2 - 22 <= 1) {
        v7 = v3 == 0;
        if (v7 || a2 == 23) {
            v8 = a2 != 22;
            if (!v8) {
                v9 = a1->f0x1bb8_64;
                if (v9 != 0) {
                    v10 = (void *)a1 + 7088;
                    if (v2 == 0) {
                        v11 = 0;
                    } else {
                        v12 = v10;
                        v11 = 0;
                        for (;;) {
                            if (v9 == 0) {
                                v10 = v12;
                                break;
                            }
                            v11 = v11 + 1;
                            *(uint8_t *)(v12 + (a4 - (uint64_t)v10)) = *(uint8_t *)v12;
                            v12 = v12 + 1;
                            v9 = a1->f0x1bb8_64 - 1;
                            a1->f0x1bb8_64 = v9;
                            if (v2 == 1) {
                                v10 = v12;
                                break;
                            }
                            v2 = v2 - 1;
                        }
                    }
                    if (v9 != 0) {
                        v13 = 0;
                        v14 = 0;
                        do {
                            v13 = (uint32_t)v13 + 1;
                            *(uint8_t *)((void *)a1 + v14 + 7088) = *(uint8_t *)v10;
                            v10 = v10 + 1;
                            v14 = v13;
                        } while (v14 < a1->f0x1bb8_64);
                    }
                    if (a3 != NULL) {
                        *(uint32_u *)a3 = 22;
                    }
                    *(uint64_u *)v1 = v11;
                    return 1;
                }
            }
            if ((uint32_t)sub_140590350(a1) == 0) {
                if ((uint32_t)sub_1411a0310(a1) != 0) {
                    v15 = ((fn_t)a1->f0x30_64)() /* likely */;
                    if ((int32_t)v15 < 0) {
                        return v15;
                    }
                    if ((uint32_t)v15 == 0) {
                        return 0xffffffff;
                    }
                }
            }
            v16 = 0;
            v17 = 0;
            for (;;) {
                v18 = a1->f0xc58_64;
                a1->f0x28_32 = 1;
                for (;;) {
                    if (v18 != 0) {
                    L_b37:
                        v19 = v18 == 0;
                        if (v19) {
                            v20 = 0;
                        } else {
                            v21 = (void *)a1 + 4816;
                            v20 = 0;
                            while (*(uint32_u *)v21 != 0) {
                                v20 = v20 + 1;
                                if (v20 >= v18) break;
                                v21 = v21 + 72;
                            }
                        }
                        if (v20 == v18) goto continue_1411a8a0a;
                        if (!v19) break;
                    }
                    v15 = ssl3_get_record(a1);
                    if ((int32_t)v15 < 1) {
                        return v15;
                    }
                    v18 = a1->f0xc58_64;
                    if (v18 != 0) goto L_b37;
                    sub_1411f1920();
                    v22 = 1356;
                    sub_1411f1a40("ssl\\record\\rec_layer_s3.c", v22, "ssl3_read_bytes");
                    v23 = 80;
                    v24 = 0xc0103;
                    sub_1411a0480(a1, v23, v24, 0);
                    return 0xffffffff;
                continue_1411a8a0a:
                    a1->f0xc58_64 = 0;
                    v18 = 0;
                }
                v25 = (void *)a1 + (((v20 << 3) + 595 + v20) << 3);
                if (a1->f0x1bb8_64 != 0 && *(uint32_u *)(v25 + 4) != 22) {
                    v26 = (struct s_1411a87d0_32 *)a1->f0x8_64;
                    if ((*(uint8_t *)(v26->f0xc0_64 + 96) & 8) == 0) {
                        v27 = v26->f0x0_32;
                        if (v27 >= 772 && v27 != 65536) {
                            sub_1411f1920();
                            sub_1411f1a40("ssl\\record\\rec_layer_s3.c", 1376, "ssl3_read_bytes");
                            v23 = 10;
                            v24 = 293;
                            sub_1411a0480(a1, v23, v24, 0);
                            return 0xffffffff;
                        }
                    }
                }
                v28 = v25 + 4;
                if (*(uint32_u *)v28 != 21 && *(uint64_u *)(v25 + 8) != 0) {
                    a1->f0x1bfc_32 = 0;
                }
                if (a1->f0x198_32 != 0 && *(uint32_u *)v28 != 22) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\record\\rec_layer_s3.c", 1394, "ssl3_read_bytes");
                    v23 = 10;
                    v24 = 145;
                    sub_1411a0480(a1, v23, v24, 0);
                    return 0xffffffff;
                }
                v29 = a1->f0x44_32;
                if (((uint8_t)v29 & 2) != 0) {
                    *(uint64_u *)(v25 + 8) = 0;
                    a1->f0x28_32 = 1;
                } else {
                    v30 = *(uint32_u *)v28;
                    if (a2 != v30) {
                        if (v30 != 20 || v8 || a3 == NULL || v5 != 0) {
                            v31 = *(uint32_u *)v25;
                            if (v31 == 2) {
                                sub_1411f1920();
                                v32 = 1508;
                                sub_1411f1a40("ssl\\record\\rec_layer_s3.c", v32, "ssl3_read_bytes");
                                v23 = 80;
                                v24 = 0xc0103;
                                sub_1411a0480(a1, v23, v24, 0);
                                return 0xffffffff;
                            }
                            v33 = (struct s_1411a87d0_32 *)a1->f0x8_64;
                            v34 = v33->f0x0_32;
                            if (v34 != 65536) {
                                if (v30 != 21) {
                                    if (((uint8_t)v29 & 1) == 0) {
                                        if (v30 != 22) goto L_b101;
                                    } else {
                                        if (v30 != 22) {
                                            *(uint64_u *)(v25 + 8) = 0;
                                            *(uint32_u *)(v25 + 56) = 1;
                                            sub_1411f1920();
                                            sub_1411f1a40("ssl\\record\\rec_layer_s3.c", 1646, "ssl3_read_bytes");
                                            v23 = 0xffffffff;
                                            v24 = 291;
                                            sub_1411a0480(a1, v23, v24, 0);
                                            return 0xffffffff;
                                        }
                                        if ((*(uint8_t *)(v33->f0xc0_64 + 96) & 8) != 0 || v34 <= 771) {
                                            *(uint64_u *)(v25 + 8) = 0;
                                            *(uint32_u *)(v25 + 56) = 1;
                                            v35 = (a1->f0x9e8_8 & 4) == 0;
                                            goto L_b95;
                                        }
                                    }
                                    v36 = a1->f0x1bb8_64;
                                    v37 = v25 + 8;
                                    v38 = *(uint64_u *)v37;
                                    v39 = 4 - v36;
                                    v40 = v38 >= v39 ? v39 : v38;
                                    v41 = v25 + 24;
                                    memcpy((void *)a1 + (v36 + 7088), *(uint64_u *)(v25 + 32) + *(uint64_u *)v41, v40, v29) /* likely */;
                                    *(uint64_u *)v41 = *(uint64_u *)v41 + v40;
                                    *(uint64_u *)v37 = *(uint64_u *)v37 - v40;
                                    a1->f0x1bb8_64 = a1->f0x1bb8_64 + v40;
                                    if (*(uint64_u *)v37 != 0) {
                                        v42 = a1->f0x1bb8_64;
                                    } else {
                                        *(uint32_u *)(v25 + 56) = 1;
                                        v42 = a1->f0x1bb8_64;
                                    }
                                    if (v42 < 4) continue;
                                L_b101:
                                    if (*(uint32_u *)v28 == 20) {
                                        sub_1411f1920();
                                        v43 = 1680;
                                        break;
                                    }
                                    if (a1->f0x1bb8_64 >= 4) {
                                        v44 = sub_140590350(a1);
                                        if ((uint32_t)v44 == 0) {
                                            v45 = a1->f0x84_32;
                                            v46 = v44 + 1;
                                            sub_1411a0570(a1, v46);
                                            v15 = ((fn_t)a1->f0x30_64)(a1, v46) /* likely */;
                                            if ((int32_t)v15 < 0) {
                                                return v15;
                                            }
                                            if ((uint32_t)v15 == 0 || v45 == 11) {
                                                return 0xffffffff;
                                            }
                                            if ((a1->f0x9e8_8 & 4) != 0) continue;
                                            v35 = a1->f0xc88_64 == 0;
                                            goto L_b95;
                                        }
                                    }
                                    v47 = *(uint32_u *)v28;
                                    if (v47 >= 20) {
                                        if (v47 < 23) {
                                            sub_1411f1920();
                                            sub_1411f1a40("ssl\\record\\rec_layer_s3.c", 1750, "ssl3_read_bytes");
                                            v23 = 10;
                                            v24 = 0xc0103;
                                            sub_1411a0480(a1, v23, v24, 0);
                                            return 0xffffffff;
                                        }
                                        if (v47 == 23) {
                                            if ((uint32_t)sub_1411a0360(a1) != 0) {
                                                a1->f0x1b8_32 = 2;
                                                return 0xffffffff;
                                            }
                                            if ((uint32_t)sub_1411a0590(a1) == 0) {
                                                sub_1411f1920();
                                                v48 = 1781;
                                                sub_1411f1a40("ssl\\record\\rec_layer_s3.c", v48, "ssl3_read_bytes");
                                                v23 = 10;
                                                v24 = 245;
                                                sub_1411a0480(a1, v23, v24, 0);
                                                return 0xffffffff;
                                            }
                                            if ((uint32_t)early_data_count_ok(a1, *(uint64_u *)(v25 + 8), 104, 0) == 0) {
                                                return 0xffffffff;
                                            }
                                            *(uint32_u *)(v25 + 56) = 1;
                                            continue;
                                        }
                                    }
                                    sub_1411f1920();
                                    v49 = 1740;
                                    sub_1411f1a40("ssl\\record\\rec_layer_s3.c", v49, "ssl3_read_bytes");
                                    v23 = 10;
                                    v24 = 245;
                                    sub_1411a0480(a1, v23, v24, 0);
                                    return 0xffffffff;
                                L_b95:
                                    if (!v35) continue;
                                    a1->f0x28_32 = 3;
                                    v50 = (struct s_1411e2540_0 *)AK__WriteBytesMem__Bytes(a1);
                                    sub_1411e2540(v50, 15);
                                    sub_1411e33f0(v50, 9);
                                    return 0xffffffff;
                                }
                            } else if (a1->f0x38_32 != 0 || v30 != 21) {
                                a1->f0x0_32 = v31;
                                sub_1411f1920();
                                sub_1411f1a40("ssl\\record\\rec_layer_s3.c", 1521, "ssl3_read_bytes");
                                v23 = 10;
                                v24 = 244;
                                sub_1411a0480(a1, v23, v24, 0);
                                return 0xffffffff;
                            }
                            v51 = *(uint64_u *)(v25 + 8);
                            v52 = (void *)(*(uint64_u *)(v25 + 32) + *(uint64_u *)(v25 + 24));
                            if (v51 - 1 <= 0x7ffffffffffffffe) {
                                v53 = *(uint8_t *)v52;
                                if (v51 != 1) {
                                    v54 = *(uint8_t *)(v52 + 1);
                                    if (v51 == 2) {
                                        v55 = a1->f0x4c0_64;
                                        if (v55 != 0) {
                                            ((fn_t)v55)(0, a1->f0x0_32, 21, v52, 2, a1, a1->f0x4c8_64) /* likely */;
                                        }
                                        v56 = a1->f0x970_64;
                                        if (v56 == 0) {
                                            v57 = *(uint64_u *)(a1->f0x9a0_64 + 280);
                                            v16 = v57 != 0 ? v57 : v16;
                                        } else {
                                            v16 = v56;
                                        }
                                        local_48 = v16;
                                        if (v16 != 0) {
                                            ((fn_t)v16)(a1, 0x4004, ((uint32_t)v53 << 8) | v54) /* likely */;
                                        }
                                        v58 = v53 == 1;
                                        if (!v58) {
                                            if (v5 == 0) goto L_1411a8c22;
                                            if (v54 != 90) goto L_1411a8c15;
                                        }
                                        a1->f0x19c_32 = v54;
                                        *(uint32_u *)(v25 + 56) = 1;
                                        a1->f0x1bfc_32 = a1->f0x1bfc_32 + 1;
                                        if (a1->f0x1bfc_32 == 5) {
                                            sub_1411f1920();
                                            sub_1411f1a40("ssl\\record\\rec_layer_s3.c", 1566, "ssl3_read_bytes");
                                            v23 = 10;
                                            v24 = 409;
                                            sub_1411a0480(a1, v23, v24, 0);
                                            return 0xffffffff;
                                        }
                                    L_1411a8c15:
                                        if (v5 != 0 && v54 == 90) {
                                            v17 = v16;
                                            continue;
                                        }
                                    L_1411a8c22:
                                        if (v54 == 0 && (v5 != 0 || v58)) {
                                            a1->f0x44_32 = a1->f0x44_32 | 2;
                                            return 0;
                                        }
                                        if (v53 == 2 || v5 != 0) {
                                            a1->f0x28_32 = 1;
                                            a1->f0x1a0_32 = v54;
                                            sub_1411f1920();
                                            sub_1411f1a40("ssl\\record\\rec_layer_s3.c", 1584, "ssl3_read_bytes");
                                            local_68 = v54;
                                            sub_1411a0480(a1, 0xffffffff, (uint64_t)v54 + 1000, "SSL alert number %d");
                                            a1->f0x44_32 = a1->f0x44_32 | 2;
                                            *(uint32_u *)(v25 + 56) = 1;
                                            sub_1411a14b0(a1->f0xb80_64, a1->f0x910_64);
                                            return 0;
                                        }
                                        if (v54 == 100) {
                                            sub_1411f1920();
                                            sub_1411f1a40("ssl\\record\\rec_layer_s3.c", 1600, "ssl3_read_bytes");
                                            v23 = 40;
                                            v24 = 339;
                                            sub_1411a0480(a1, v23, v24, 0);
                                            return 0xffffffff;
                                        }
                                        if (v58) {
                                            v17 = v16;
                                            continue;
                                        }
                                        sub_1411f1920();
                                        sub_1411f1a40("ssl\\record\\rec_layer_s3.c", 1607, "ssl3_read_bytes");
                                        v23 = 47;
                                        v24 = 246;
                                        sub_1411a0480(a1, v23, v24, 0);
                                        return 0xffffffff;
                                    }
                                }
                            }
                            sub_1411f1920();
                            sub_1411f1a40("ssl\\record\\rec_layer_s3.c", 1540, "ssl3_read_bytes");
                            v23 = 10;
                            v24 = 205;
                            sub_1411a0480(a1, v23, v24, 0);
                            return 0xffffffff;
                        }
                    }
                    if ((uint32_t)sub_1411a0310(a1) == 0 || a2 != 23) {
                        if (!v8 && *(uint32_u *)v28 == 20 && a1->f0x1bb8_64 != 0) {
                            sub_1411f1920();
                            v43 = 1430;
                            break;
                        }
                    } else if (a1->f0x840_64 == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\record\\rec_layer_s3.c", 1423, "ssl3_read_bytes");
                        v23 = a2 - 13;
                        v24 = a2 + 77;
                        sub_1411a0480(a1, v23, v24, 0);
                        return 0xffffffff;
                    }
                    if (a3 != NULL) {
                        *(uint32_u *)a3 = *(uint32_u *)v28;
                    }
                    if (v2 != 0) {
                        v59 = v25 + 24;
                        v60 = 0;
                        do {
                            v61 = (void *)v59 - 16;
                            v62 = *(uint64_u *)v61;
                            v63 = v2 - v60;
                            v64 = v63 <= v62 ? v63 : v62;
                            memcpy(a4, v59->f0x0_64 + v59->f0x8_64, v64) /* likely */;
                            a4 = a4 + v64;
                            if (v7) {
                                if ((a1->f0x9e0_8 & 2) != 0) {
                                    sub_14000b700(v59->f0x0_64 + v59->f0x8_64, v64);
                                }
                                *(uint64_u *)v61 = *(uint64_u *)v61 - v64;
                                v65 = *(uint64_u *)v61;
                                v59->f0x0_64 = v59->f0x0_64 + v64;
                                if (v65 != 0) goto L_b135;
                                a1->f0xc54_32 = 240;
                                v65 = *(uint64_u *)v61;
                                v59->f0x0_64 = 0;
                            } else {
                                v65 = *(uint64_u *)v61;
                                if (v65 != 0) goto L_b135;
                            }
                            v59->f0x20_32 = 1;
                            if (v65 != 0) {
                            L_b135:
                                if (v7 || v64 != v65) goto continue_b138;
                            }
                            v20 = v20 + 1;
                            v59 = (void *)v59 + 72;
                        continue_b138:
                            v60 = v60 + v64;
                        } while (a2 == 23 && v20 < v18 && v60 < v2);
                        if (v60 == 0) {
                            v16 = v17;
                            continue;
                        }
                        if (v3 == 0 && v20 == v18 && (a1->f0x9e8_8 & 0x10) != 0 && a1->f0xc88_64 == 0) {
                            sub_1411a9f00(a1);
                        }
                        *(uint64_u *)v1 = v60;
                        return 1;
                    }
                    if (*(uint64_u *)(v25 + 8) == 0) {
                        *(uint32_u *)(v25 + 56) = 1;
                    }
                }
                return 0;
            }
            sub_1411f1a40("ssl\\record\\rec_layer_s3.c", v43, "ssl3_read_bytes");
            v23 = 10;
            v24 = 133;
            sub_1411a0480(a1, v23, v24, 0);
            return 0xffffffff;
        }
        sub_1411f1920();
        v66 = 1289;
    } else {
        sub_1411f1920();
        v66 = 1289;
    }
    sub_1411f1a40("ssl\\record\\rec_layer_s3.c", v66, "ssl3_read_bytes");
    v23 = 80;
    v24 = 0xc0103;
    sub_1411a0480(a1, v23, v24, 0);
    return 0xffffffff;
}
