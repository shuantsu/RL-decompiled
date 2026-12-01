/* dtls1_read_bytes @ 0x1411bf040
 * name: dtls1_read_bytes (string, likely)
 * source (likely, from 9 reporter calls): ssl\record\rec_layer_d1.c:406-751
 * name from strings (likely, unique): "dtls1_read_bytes" in ssl\record\rec_layer_d1.c:492-751
 * 1925 bytes, 115 blocks, 417 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bf05f __chkstk
 *   0x1411bf080 sub_1411aa000
 *   0x1411bf0a6 sub_1411f1920
 *   0x1411bf0be sub_1411f1a40
 *   0x1411bf0d4 sub_1411a0480
 *   0x1411bf103 sub_140590350
 *   0x1411bf10f sub_1411a0310
 *   0x1411bf11b (indirect)
 *   0x1411bf13a sub_1411a0320
 *   0x1411bf158 sub_1411d70e0
 *   0x1411bf16b sub_1411bed00
 *   0x1411bf181 sub_1411e1720
 *   0x1411bf189 sub_1411d6e70
 *   0x1411bf19b sub_1411bff70
 *   0x1411bf1a7 sub_1411a04f0
 *   0x1411bf1d4 sub_1411cfcf0
 *   0x1411bf1e2 sub_1411c6e10
 *   0x1411bf23f sub_1411bead0
 *   0x1411bf31c (indirect)
 *   0x1411bf35c (indirect)
 *   0x1411bf3a1 sub_140590350
 *   0x1411bf3de sub_1411c67b0
 *   0x1411bf3f1 sub_1411bf970
 *   0x1411bf401 sub_1411c7240
 *   0x1411bf40d sub_1411a04f0
 *   0x1411bf450 virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x1411bf460 sub_1411e2540
 *   0x1411bf46d sub_1411e33f0
 *   0x1411bf477 sub_1411a0320
 *   0x1411bf48c sub_1411a0570
 *   0x1411bf494 (indirect)
 *   0x1411bf4b2 sub_1411f1920
 *   0x1411bf4ca sub_1411f1a40
 *   0x1411bf4f1 sub_1411f1920
 *   0x1411bf509 sub_1411f1a40
 *   0x1411bf526 sub_1411a0480
 *   0x1411bf546 sub_1411a14b0
 *   0x1411bf552 sub_1411f1920
 *   0x1411bf56a sub_1411f1a40
 *   0x1411bf57f sub_1411f1920
 *   0x1411bf597 sub_1411f1a40
 *   0x1411bf5ac sub_1411f1920
 *   0x1411bf5f4 sub_1411a0360
 *   0x1411bf60c sub_1411f1920
 *   0x1411bf624 sub_1411f1a40
 *   0x1411bf639 sub_1411f1920
 *   0x1411bf651 sub_1411f1a40
 *   0x1411bf660 sub_1411f1920
 *   0x1411bf68e sub_1411a0310
 *   0x1411bf6a7 sub_1411f1920
 *   0x1411bf6bf sub_1411f1a40
 *   0x1411bf724 memcpy (import)
 *   0x1411bf759 sub_14000b700
 * structure: 59 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f59788 "SSL alert number %d"
 *   0x141f5b1e0 "ssl\\record\\rec_layer_d1.c"
 *   0x141f5b250 "dtls1_read_bytes"
 * interface:
 *   signature: i64@rax dtls1_read_bytes(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411bf040_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[12];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[336];
    uint32_t f0x198_32;
    uint32_t f0x19c_32;
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[12];
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[4];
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
    uint64_t f0x9a0_64; /* struct s_1411bf040_34 * */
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
    uint8_t _pad_0xc90[1548];
    uint32_t f0x129c_32;
    uint64_t f0x12a0_64;
    uint8_t _pad_0x12a8[8];
    uint64_t f0x12b0_64;
    uint64_t f0x12b8_64; /* pointer */
    uint8_t _pad_0x12c0[16];
    uint32_t f0x12d0_32;
    uint32_t f0x12d4_32;
    uint8_t _pad_0x12d8[2340];
    uint32_t f0x1bfc_32;
    uint64_t f0x1c00_64; /* struct s_1411bf040_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bf040_0) == 7176, "");

struct s_1411bf040_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[70];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bf040_32) == 80, "");

struct s_1411bf040_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bf040_33) == 16, "");

struct s_1411bf040_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bf040_34) == 288, "");

struct s_1411e2540_0; /* likely: accessed elsewhere (types.h) */

struct s_1411a1c70_1; /* likely: accessed elsewhere (types.h) */

struct s_1411a1c70_0; /* likely: accessed elsewhere (types.h) */

// 0x1411bf040 dtls1_read_bytes (1925 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t dtls1_read_bytes(struct s_1411bf040_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1, v8, v10, v11, v14, v15, v16, v17, v18, v19, v23, v24, v25, v26;
    int64_t v2;
    struct s_1411bf040_33 *v3;
    int32_t v4, v13;
    uint8_t v5, v21, v22;
    uint32_t v6;
    bool v7;
    void *v9, *v20, *v27;
    struct s_1411e2540_0 *v12;
    uint32_t local_98;
    uint8_t local_78;

    __chkstk();
    if (a1->f0xc68_64 == 0) {
        if ((uint32_t)sub_1411aa000(a1) == 0) {
            return 0xffffffff;
        }
    }
    if (a2 == 0 || a2 - 22 <= 1) {
        if (a6 == 0 || a2 == 23) {
            if ((uint32_t)sub_140590350(a1) != 0) {
                v1 = 0;
            } else if ((uint32_t)sub_1411a0310(a1) == 0) {
                v1 = 0;
            } else {
                v2 = ((fn_t)a1->f0x30_64)() /* likely */;
                if ((int32_t)v2 < 0) {
                    return v2;
                }
                if ((uint32_t)v2 == 0) {
                    return 0xffffffff;
                }
                v1 = 0;
            }
            for (;;) {
                for (;;) {
                    a1->f0x28_32 = 1;
                    if ((uint32_t)sub_1411a0320(a1) != 0 && a1->f0x12a0_64 == 0) {
                        v3 = (struct s_1411bf040_33 *)sub_1411d70e0(*(uint64_u *)(a1->f0x1c00_64 + 72));
                        if (v3 != NULL) {
                            sub_1411bed00(a1, v3);
                            sub_1411e1720();
                            sub_1411d6e70(v3) /* likely */;
                        }
                    }
                    if ((int32_t)sub_1411bff70(a1) > 0) continue;
                    if ((uint32_t)sub_1411a04f0(a1) != 0) {
                        return 0xffffffff;
                    }
                    if (a1->f0x12a0_64 == 0 || a1->f0xc54_32 == 241) {
                        a1->f0xc58_64 = 0;
                        v4 = (uint32_t)sub_1411cfcf0(a1);
                        if (v4 <= 0) {
                            v2 = sub_1411c6e10(a1, (uint32_t)v4);
                            if ((int32_t)v2 > 0) continue;
                            return v2;
                        }
                        a1->f0xc58_64 = 1;
                    }
                    if (a1->f0x129c_32 != 21 && a1->f0x12a0_64 != 0) {
                        a1->f0x1bfc_32 = 0;
                    }
                    if (a1->f0x198_32 == 0 || a1->f0x129c_32 == 22) {
                        v5 = a1->f0x44_32;
                        if ((v5 & 2) != 0) {
                            a1->f0x12a0_64 = 0;
                            a1->f0x12d0_32 = 1;
                            a1->f0x28_32 = 1;
                            return 0;
                        }
                        v6 = a1->f0x129c_32;
                        if (a2 != v6) {
                            v7 = v6 != 20;
                            if (v7) {
                                if (v6 == 21) break;
                            } else if (a2 == 22 && a3 != NULL) goto L_1411bf68e;
                            if ((v5 & 1) != 0) {
                                a1->f0x28_32 = 1;
                                a1->f0x12a0_64 = 0;
                                a1->f0x12d0_32 = 1;
                                return 0;
                            }
                            if (!v7) goto L_b44;
                            if (v6 == 22) {
                                if ((uint32_t)sub_140590350(a1) == 0) {
                                    if (a1->f0x12d4_32 != *(uint16_u *)a1->f0x1c00_64 || a1->f0x12a0_64 < 12) goto L_b44;
                                    sub_1411c67b0(a1->f0x12b8_64, &local_78);
                                    if (local_78 != 20) {
                                        if ((uint32_t)sub_1411a0320(a1) == 0) {
                                            sub_1411f1920();
                                            v8 = 705;
                                            v9 = (void *)"dtls1_read_bytes";
                                            sub_1411f1a40("ssl\\record\\rec_layer_d1.c", v8, v9);
                                            v10 = 80;
                                            v11 = 0xc0103;
                                            sub_1411a0480(a1, v10, v11, 0);
                                            return 0xffffffff;
                                        }
                                        sub_1411a0570(a1, 1);
                                        v2 = ((fn_t)a1->f0x30_64)(a1, 1) /* likely */;
                                        if ((int32_t)v2 < 0) {
                                            return v2;
                                        }
                                        if ((uint32_t)v2 == 0) {
                                            return 0xffffffff;
                                        }
                                    } else {
                                        if ((int32_t)sub_1411bf970(a1) < 0) {
                                            return 0xffffffff;
                                        }
                                        if ((int32_t)sub_1411c7240(a1) <= 0) {
                                            if ((uint32_t)sub_1411a04f0(a1) != 0) {
                                                return 0xffffffff;
                                            }
                                        }
                                        a1->f0x12a0_64 = 0;
                                        a1->f0x12d0_32 = 1;
                                    }
                                    if ((a1->f0x9e8_8 & 4) != 0 || a1->f0xc88_64 != 0) continue;
                                    a1->f0x28_32 = 3;
                                    v12 = (struct s_1411e2540_0 *)AK__WriteBytesMem__Bytes(a1);
                                    sub_1411e2540(v12, 15);
                                    sub_1411e33f0(v12, 9);
                                    return 0xffffffff;
                                }
                            }
                            v13 = a1->f0x129c_32;
                            if (v13 < 20) {
                                sub_1411f1920();
                                v14 = 741;
                            } else {
                                if (v13 < 23) {
                                    sub_1411f1920();
                                    sub_1411f1a40("ssl\\record\\rec_layer_d1.c", 751, "dtls1_read_bytes");
                                    v10 = 10;
                                    v11 = 0xc0103;
                                    sub_1411a0480(a1, v10, v11, 0);
                                    return 0xffffffff;
                                }
                                if (v13 == 23) {
                                    if (a1->f0x1b8_32 != 0 && a1->f0x1b0_32 != 0) {
                                        if ((uint32_t)sub_1411a0360(a1) != 0) {
                                            a1->f0x1b8_32 = 2;
                                            return 0xffffffff;
                                        }
                                    }
                                    sub_1411f1920();
                                    v15 = 767;
                                    sub_1411f1a40("ssl\\record\\rec_layer_d1.c", v15, "dtls1_read_bytes");
                                    v10 = 10;
                                    v11 = 245;
                                    sub_1411a0480(a1, v10, v11, 0);
                                    return 0xffffffff;
                                }
                                sub_1411f1920();
                                v14 = 741;
                            }
                            sub_1411f1a40("ssl\\record\\rec_layer_d1.c", v14, "dtls1_read_bytes");
                            v10 = 10;
                            v11 = 245;
                            sub_1411a0480(a1, v10, v11, 0);
                            return 0xffffffff;
                        }
                    L_1411bf68e:
                        if ((uint32_t)sub_1411a0310(a1) != 0 && a2 == 23 && a1->f0x840_64 == 0) {
                            sub_1411f1920();
                            sub_1411f1a40("ssl\\record\\rec_layer_d1.c", 492, "dtls1_read_bytes");
                            v10 = a2 - 13;
                            v11 = a2 + 77;
                            sub_1411a0480(a1, v10, v11, 0);
                            return 0xffffffff;
                        }
                        if (a3 != NULL) {
                            *(uint32_u *)a3 = a1->f0x129c_32;
                        }
                        v16 = a5;
                        v17 = a1->f0x12a0_64;
                        if (v16 == 0) {
                            if (v17 == 0) {
                                a1->f0x12d0_32 = 1;
                            }
                            return 0;
                        }
                        v18 = v16 > v17 ? v17 : v16;
                        memcpy(a4, a1->f0x12b8_64 + a1->f0x12b0_64, v18) /* likely */;
                        if (a6 == 0) {
                            if ((a1->f0x9e0_8 & 2) != 0) {
                                sub_14000b700(a1->f0x12b8_64 + a1->f0x12b0_64, v18);
                            }
                            a1->f0x12a0_64 = a1->f0x12a0_64 - v18;
                            a1->f0x12b0_64 = a1->f0x12b0_64 + v18;
                            if (a1->f0x12a0_64 != 0) {
                                *(uint64_u *)a7 = v18;
                                return 1;
                            }
                            a1->f0xc54_32 = 240;
                            a1->f0x12b0_64 = 0;
                        } else if (a1->f0x12a0_64 != 0) {
                            *(uint64_u *)a7 = v18;
                            return 1;
                        }
                        a1->f0x12d0_32 = 1;
                        *(uint64_u *)a7 = v18;
                        return 1;
                    }
                    if ((int32_t)sub_1411bead0(a1, a1->f0x1c00_64 + 64, (void *)a1 + 4824) < 0) {
                        return 0xffffffff;
                    }
                L_b44:
                    a1->f0x12a0_64 = 0;
                    a1->f0x12d0_32 = 1;
                }
                v19 = a1->f0x12a0_64;
                v20 = (void *)(a1->f0x12b8_64 + a1->f0x12b0_64);
                if (v19 - 1 > 0x7ffffffffffffffe) break;
                v21 = *(uint8_t *)v20;
                if (v19 == 1) break;
                v22 = *(uint8_t *)(v20 + 1);
                if (v19 != 2) break;
                v23 = a1->f0x4c0_64;
                if (v23 != 0) {
                    ((fn_t)v23)(0, a1->f0x0_32, 21, v20, 2, a1, a1->f0x4c8_64) /* likely */;
                }
                v24 = a1->f0x970_64;
                if (v24 == 0) {
                    v25 = *(uint64_u *)(a1->f0x9a0_64 + 280);
                    v1 = v25 != 0 ? v25 : v1;
                } else {
                    v1 = v24;
                }
                if (v1 != 0) {
                    ((fn_t)v1)(a1, 0x4004, ((uint32_t)v21 << 8) | v22) /* likely */;
                }
                if (v21 != 1) {
                    if (v21 != 2) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\record\\rec_layer_d1.c", 621, "dtls1_read_bytes");
                        v10 = 47;
                        v11 = 246;
                        sub_1411a0480(a1, v10, v11, 0);
                        return 0xffffffff;
                    }
                    a1->f0x28_32 = 1;
                    a1->f0x1a0_32 = v22;
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\record\\rec_layer_d1.c", 613, "dtls1_read_bytes");
                    local_98 = v22;
                    sub_1411a0480(a1, (uint32_t)((uint64_t)v21 - 3), (uint64_t)v22 + 1000, "SSL alert number %d");
                    a1->f0x44_32 = a1->f0x44_32 | v21;
                    a1->f0x12d0_32 = 1;
                    sub_1411a14b0(a1->f0xb80_64, a1->f0x910_64);
                    return 0;
                }
                a1->f0x19c_32 = v22;
                a1->f0x12d0_32 = v21;
                a1->f0x1bfc_32 = a1->f0x1bfc_32 + 1;
                if (a1->f0x1bfc_32 == 5) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\record\\rec_layer_d1.c", 587, "dtls1_read_bytes");
                    v10 = 10;
                    v11 = 409;
                    sub_1411a0480(a1, v10, v11, 0);
                    return 0xffffffff;
                }
                if (v22 == 0) {
                    a1->f0x44_32 = a1->f0x44_32 | 2;
                    return 0;
                }
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\record\\rec_layer_d1.c", 562, "dtls1_read_bytes");
            v10 = 10;
            v11 = 205;
            sub_1411a0480(a1, v10, v11, 0);
            return 0xffffffff;
        }
        sub_1411f1920();
        v26 = 362;
        v27 = (void *)"dtls1_read_bytes";
    } else {
        sub_1411f1920();
        v26 = 362;
        v27 = (void *)"dtls1_read_bytes";
    }
    sub_1411f1a40("ssl\\record\\rec_layer_d1.c", v26, v27);
    v10 = 80;
    v11 = 0xc0103;
    sub_1411a0480(a1, v10, v11, 0);
    return 0xffffffff;
}
