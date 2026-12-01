/* tls12_check_peer_sigalg @ 0x1411ac590
 * name: tls12_check_peer_sigalg (string, likely)
 * source (likely, from 6 reporter calls): ssl\t1_lib.c:1475-1553
 * name from strings (likely, unique): "tls12_check_peer_sigalg" in ssl\t1_lib.c:1475-1553
 * 1083 bytes, 69 blocks, 272 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ac59e __chkstk
 *   0x1411ac5b2 sub_14119d490
 *   0x1411ac5fc sub_1411f1920
 *   0x1411ac614 sub_1411f1a40
 *   0x1411ac628 sub_1411a0480
 *   0x1411ac675 sub_1411f1920
 *   0x1411ac68d sub_1411f1a40
 *   0x1411ac6a3 sub_1411a0480
 *   0x1411ac708 sub_14119d490
 *   0x1411ac714 sub_1411a6cd0
 *   0x1411ac740 sub_1411ad980
 *   0x1411ac749 sub_1411f1920
 *   0x1411ac761 sub_1411f1a40
 *   0x1411ac7a5 sub_1411ab3d0
 *   0x1411ac7b5 sub_1411f1920
 *   0x1411ac7cd sub_1411f1a40
 *   0x1411ac805 sub_1411adc70
 *   0x1411ac816 sub_1411ad800
 *   0x1411ac81f sub_1411f1920
 *   0x1411ac850 sub_1411f1920
 *   0x1411ac868 sub_1411f1a40
 *   0x1411ac88d sub_1411f1920
 *   0x1411ac8a6 sub_1411acb10
 *   0x1411ac8e4 sub_1411f1920
 *   0x1411ac916 sub_1411ab130
 *   0x1411ac92d sub_14119d490
 *   0x1411ac94d sub_1411a7280
 *   0x1411ac971 sub_1411a5750
 *   0x1411ac982 sub_1411f1920
 *   0x1411ac99a sub_1411f1a40
 *   0x1411ac9ad sub_1411f1920
 *   0x1411ac9bc sub_1411f1920
 * structure: 38 ifs, 0 switches, 2 loops, 8 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a090 "ssl\\t1_lib.c"
 *   0x141f5a1b8 "tls12_check_peer_sigalg"
 * interface:
 *   signature: i32@rax tls12_check_peer_sigalg(i64 a0@rcx, i16 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411ac590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ac590_32 * */
    uint8_t _pad_0x10[928];
    uint64_t f0x3b0_64; /* struct s_1411ac590_35 * */
    uint8_t _pad_0x3b8[1240];
    uint64_t f0x890_64; /* struct s_1411ac590_36 * */
    uint8_t _pad_0x898[264];
    uint64_t f0x9a0_64; /* struct s_1411ac590_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ac590_0) == 2472, "");

struct s_1411fab20_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ac590_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411ac590_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ac590_32) == 200, "");

struct s_1411ac590_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint32_t f0x60_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ac590_33) == 100, "");

struct s_1411ac590_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1544];
    uint64_t f0x608_64; /* struct s_1411ac590_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ac590_34) == 1552, "");

struct s_1411ac590_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[2];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ac590_35) == 40, "");

struct s_1411ac590_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ac590_36) == 32, "");

// 0x1411ac590 tls12_check_peer_sigalg (1083 bytes)
// likely: the result (heuristic)
int32_t tls12_check_peer_sigalg(struct s_1411ac590_0 *a1, uint16_t a2, struct s_1411fab20_0 *a3)
{
    uint64_t v1, v7, v10, v12, v13, v14, v15, v16, v19, v21, v24, v25, v26, v27, v28, v30, v33, v34;
    uint32_t v2, v9, v11, v20, v35, v36;
    struct s_1411ac590_32 *v3, *v17, *v22;
    bool v4;
    int32_t v5, v8, v18, v23;
    struct s_1411ac590_35 *v6;
    void *v29, *v31;
    struct s_1411ac590_34 *v32;
    uint32_t local_28;
    uint64_t local_20;
    uint8_t shadow_3; // in the caller's frame: entry sp + 32
    uint8_t shadow_3_1; // in the caller's frame: entry sp + 33

    __chkstk();
    v1 = sub_14119d490(a3);
    v2 = v1;
    if ((uint32_t)v1 == -1) {
        return v1;
    }
    v3 = (struct s_1411ac590_32 *)a1->f0x8_64;
    v4 = (*(uint32_u *)(v3->f0xc0_64 + 96) & 8) != 0;
    if (!v4) {
        v5 = v3->f0x0_32;
        if (v5 >= 772 && v5 != 65536) {
            if ((uint32_t)v1 == 116) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\t1_lib.c", 1475, "tls12_check_peer_sigalg");
                sub_1411a0480(a1, (uint32_t)v1 - 69, 370, 0);
                return 0;
            }
            v2 = (uint32_t)v1 == 6 ? 912 : (uint32_t)v1;
        }
    }
    v6 = *(ptr_u *)(a1->f0x9a0_64 + 1544);
    v7 = 0;
    for (;;) {
        if (v6->f0x8_16 != a2) goto continue_1411ac668;
        if (v6->f0x24_32 != 0) {
            if (!v4) {
                v8 = v3->f0x0_32;
                if (v8 >= 772 && v8 != 65536) {
                    v9 = v6->f0xc_32;
                    if (v9 == 64) {
                        sub_1411f1920();
                        v10 = 1491;
                        goto L_b12;
                    }
                    if (v9 == 675) {
                        sub_1411f1920();
                        v10 = 1491;
                        goto L_b12;
                    }
                }
            }
            v11 = v6->f0x14_32;
            if (v2 != v11) {
                if (v11 != 912) {
                    sub_1411f1920();
                    v10 = 1491;
                    goto L_b12;
                }
                if (v2 != 6) {
                    sub_1411f1920();
                    v10 = 1491;
                    goto L_b12;
                }
            }
            v12 = sub_14119d490(a3);
            if ((uint32_t)sub_1411a6cd0((uint32_t)v12, &local_28) == 0 || v6->f0x18_32 != local_28) {
                sub_1411f1920();
                v13 = 1497;
                sub_1411f1a40("ssl\\t1_lib.c", v13, "tls12_check_peer_sigalg");
                v14 = 370;
                v15 = 47;
                sub_1411a0480(a1, v15, v14, 0);
                return 0;
            }
            if (v2 != 408) {
                if ((*(uint32_u *)(a1->f0x890_64 + 28) & 0x30000) != 0) {
                    sub_1411f1920();
                    v16 = 1536;
                    sub_1411f1a40("ssl\\t1_lib.c", v16, "tls12_check_peer_sigalg");
                    v15 = 40;
                    v14 = 370;
                    sub_1411a0480(a1, v15, v14, 0);
                    return 0;
                }
            } else {
                if ((uint32_t)sub_1411ad980(a1, a3) == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\t1_lib.c", 1506, "tls12_check_peer_sigalg");
                    v14 = 162;
                    v15 = 47;
                    sub_1411a0480(a1, v15, v14, 0);
                    return 0;
                }
                v17 = (struct s_1411ac590_32 *)a1->f0x8_64;
                if ((*(uint8_t *)(v17->f0xc0_64 + 96) & 8) == 0) {
                    v18 = v17->f0x0_32;
                    if (v18 >= 772 && v18 != 65536) goto L_1411ac7a5;
                }
                if ((*(uint32_u *)(a1->f0x890_64 + 28) & 0x30000) != 0) {
                L_1411ac7a5:
                    v19 = sub_1411ab3d0(a3);
                    v20 = v6->f0x20_32;
                    if (v20 != 0 && (uint32_t)v19 != v20) {
                        sub_1411f1920();
                        v21 = 1515;
                        sub_1411f1a40("ssl\\t1_lib.c", v21, "tls12_check_peer_sigalg");
                        v14 = 378;
                        v15 = 47;
                        sub_1411a0480(a1, v15, v14, 0);
                        return 0;
                    }
                }
                v22 = (struct s_1411ac590_32 *)a1->f0x8_64;
                if ((*(uint8_t *)(v22->f0xc0_64 + 96) & 8) == 0) {
                    v23 = v22->f0x0_32;
                    if (v23 >= 772 && v23 != 65536) goto L_b49;
                }
                v24 = sub_1411adc70(a3);
                if ((uint32_t)sub_1411ad800(a1, (uint16_t)v24, 1) == 0) {
                    sub_1411f1920();
                    v25 = 1522;
                    sub_1411f1a40("ssl\\t1_lib.c", v25, "tls12_check_peer_sigalg");
                    v14 = 378;
                    v15 = 47;
                    sub_1411a0480(a1, v15, v14, 0);
                    return 0;
                }
                if ((*(uint32_u *)(a1->f0x890_64 + 28) & 0x30000) != 0) {
                    if (((a2 - 1027) & 0xfeff) != 0) {
                        sub_1411f1920();
                        v26 = 1530;
                        sub_1411f1a40("ssl\\t1_lib.c", v26, "tls12_check_peer_sigalg");
                        v15 = 40;
                        v14 = 370;
                        sub_1411a0480(a1, v15, v14, 0);
                        return 0;
                    }
                }
            }
        L_b49:
            v27 = sub_1411acb10(a1, 1, &local_20);
            if (v27 == 0) {
                v28 = 0;
            } else {
                v29 = (void *)local_20;
                v28 = 0;
                while (a2 != *(uint16_u *)v29) {
                    v28 = v28 + 1;
                    if (v28 >= v27) break;
                    v29 = v29 + 2;
                }
            }
            if (v28 == v27) {
                if (v6->f0xc_32 != 64) {
                    sub_1411f1920();
                    v30 = 1549;
                } else {
                    if ((*(uint32_u *)(a1->f0x890_64 + 28) & 0x30001) == 0) goto L_1411ac8f3;
                    sub_1411f1920();
                    v30 = 1549;
                }
                sub_1411f1a40("ssl\\t1_lib.c", v30, "tls12_check_peer_sigalg");
                v15 = 40;
                v14 = 370;
                sub_1411a0480(a1, v15, v14, 0);
                return 0;
            }
        L_1411ac8f3:
            if (v6->f0xc_32 != 0) {
                v31 = (void *)sub_1411a5750(a1->f0x9a0_64, (uint8_t)v6->f0x10_32);
                if (v31 == NULL) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\t1_lib.c", 1553, "tls12_check_peer_sigalg");
                    v15 = (uint32_t)((uint64_t)v31 + 40);
                    v14 = 368;
                    sub_1411a0480(a1, v15, v14, 0);
                    return 0;
                }
            } else {
                v31 = NULL;
            }
            v32 = (struct s_1411ac590_34 *)a1->f0x9a0_64;
            shadow_3 = (uint8_t)(a2 >> 8);
            shadow_3_1 = a2;
            v33 = sub_1411ab130(v32, v6);
            if ((uint32_t)v33 == 0) {
                sub_1411f1920();
                v34 = 1567;
            } else {
                if (v31 == NULL) {
                    v35 = 0;
                } else {
                    v35 = (uint32_t)sub_14119d490(v31);
                }
                if ((uint32_t)sub_1411a7280(a1, 0x5000d, (uint32_t)v33, v35, &shadow_3) != 0) {
                    a1->f0x3b0_64 = (uint64_t)v6;
                    v36 = 1;
                    break;
                }
                sub_1411f1920();
                v34 = 1567;
            }
            sub_1411f1a40("ssl\\t1_lib.c", v34, "tls12_check_peer_sigalg");
            v15 = 40;
            v14 = 370;
            sub_1411a0480(a1, v15, v14, 0);
            return 0;
        }
        sub_1411f1920();
        v10 = 1491;
    L_b12:
        sub_1411f1a40("ssl\\t1_lib.c", v10, "tls12_check_peer_sigalg");
        v14 = 370;
        v15 = 47;
        sub_1411a0480(a1, v15, v14, 0);
        return 0;
    continue_1411ac668:
        v7 = v7 + 1;
        if (v7 >= 28) {
            sub_1411f1920();
            v10 = 1491;
            goto L_b12;
        }
        v6 = (void *)v6 + 40;
    }
    return v36;
}
