/* sub_14170f9e0 @ 0x14170f9e0
 * 1331 bytes, 95 blocks, 314 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170fa11 sub_14171ca30
 *   0x14170facd sub_141718320
 *   0x14170fad5 sub_14171c6c0
 *   0x14170fb06 sub_141718320
 *   0x14170fb0e sub_14171c6c0
 *   0x14170fb40 sub_141718320
 *   0x14170fb48 sub_14171c6c0
 *   0x14170fb79 sub_141718320
 *   0x14170fb81 sub_14171c6c0
 *   0x14170fbaf sub_141718320
 *   0x14170fbb7 sub_14171c6c0
 *   0x14170fbe4 sub_141718320
 *   0x14170fbec sub_14171c6c0
 *   0x14170fc65 sub_141718920
 *   0x14170fc6d sub_14171c200
 *   0x14170fcb7 sub_141718a20
 *   0x14170fcd4 sub_140004660
 *   0x14170fd19 sub_141711110
 *   0x14170fd5f sub_14171c330
 *   0x14170fd7a memcpy (import)
 *   0x14170fda0 sub_141713ef0
 *   0x14170fdb6 sub_1417141f0
 *   0x14170fe1c sub_141718c70
 *   0x14170fe32 sub_141718320
 *   0x14170fe53 sub_141718320
 *   0x14170fe67 sub_141718320
 *   0x14170fe6f sub_14171c6c0
 *   0x14170fe91 (indirect)
 *   0x14170fe9b __security_check_cookie
 *   0x14170feb2 sub_141711240
 *   0x14170fec2 sub_141711240
 *   0x14170fee0 sub_141711240
 *   0x14170fef0 sub_141711240
 *   0x14170fefd sub_141711240
 *   0x14170ff0d sub_141711240
 * structure: 44 ifs, 1 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14206b980 "Invalid attempt to read row data"
 *   0x14206b9a8 "Not enough image data"
 *   0x14206b9c0 "Extra compressed data"
 *   0x14206b9d8 "Decompression error"
 *   0x14206b9f0 "bad adaptive filter value"
 *   0x14206ba10 "sequential row overflow"
 *   0x14206ba28 "internal sequential row size calculation error"
 * interface:
 *   signature: void sub_14170f9e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14170f9e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[340];
            uint8_t f0x154_8;
            uint8_t _pad_0x155[3];
            uint8_t f0x158_8;
            uint8_t _pad_0x159[3];
            uint8_t f0x15c_8;
            uint8_t _pad_0x15d[3];
            uint64_t f0x160_64; /* struct s_140008300_1 * */
            uint32_t f0x168_32;
            uint8_t _pad_0x16c[4];
            uint64_t f0x170_64;
            uint32_t f0x178_32;
            uint8_t _pad_0x17c[4];
            uint64_t f0x180_64;
            uint8_t _pad_0x188[48];
            uint64_t f0x1b8_64; /* struct s_140008300_1 * */
            uint32_t f0x1c0_32;
            uint8_t _pad_0x1c4[44];
            uint32_t f0x1f0_32;
            uint8_t _pad_0x1f4[20];
            uint32_t f0x208_32;
            uint8_t f0x20c_8;
            uint8_t _pad_0x20d[3];
            uint32_t f0x210_32;
            uint8_t _pad_0x214[4];
            uint64_t f0x218_64;
            uint64_t f0x220_64; /* pointer */
            uint8_t _pad_0x228[40];
            uint32_t f0x250_32;
            uint8_t _pad_0x254[24];
            uint8_t f0x26c_8;
            uint8_t f0x26d_8;
            uint8_t _pad_0x26e[1];
            uint8_t f0x26f_8;
            uint8_t f0x270_8;
            uint8_t _pad_0x271[1];
            uint8_t f0x272_8;
            uint8_t f0x273_8;
            uint8_t _pad_0x274[2];
            uint8_t f0x276_8;
            uint8_t f0x277_8;
            uint8_t _pad_0x278[160];
            uint64_t f0x318_64;
            uint8_t _pad_0x320[264];
            uint8_t f0x428_8;
            uint8_t _pad_0x429[3];
            uint8_t f0x42c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[340];
            uint32_t f0x154_32;
            uint32_t f0x158_32;
            uint32_t f0x15c_32;
            uint8_t _pad1_0x160[172];
            uint32_t f0x20c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170f9e0_0) == 1069, "");

struct s_140008300_1; /* likely: accessed elsewhere (types.h) */

// 0x14170f9e0 sub_14170f9e0 (1331 bytes)
// likely: that there is no result (heuristic)
void sub_14170f9e0(struct s_14170f9e0_0 *a1, void *a2, void *a3)
{
    uint8_t v1, v5, v6, v7, v8, v19, v20, v21, v23;
    uint32_t v2, v11, v12, v13, v15, v16, v22;
    bool v3;
    uint64_t v4, v9, v10, v17, v24, v25, v26;
    struct s_140008300_1 *v14;
    void *v18;
    uint32_t local_38;
    uint64_t local_30;
    uint8_t local_28;
    uint8_t local_27;
    uint8_t local_26;
    uint8_t local_25;

    if (a1 == NULL) {
        return;
    }
    if ((a1->f0x158_8 & 0x40) == 0) {
        sub_14171ca30(a1);
    }
    v1 = a1->f0x272_8;
    v2 = a1->f0x208_32;
    local_28 = a1->f0x26f_8;
    local_27 = a1->f0x270_8;
    local_26 = a1->f0x273_8;
    local_38 = v2;
    local_25 = v1;
    v3 = v1 < 8;
    if (v3) {
        v4 = (v1 * (uint64_t)v2 + 7) >> 3;
    } else {
        v4 = ((uint64_t)v1 >> 3) * v2;
    }
    v5 = a1->f0x26c_8;
    local_30 = v4;
    if (v5 != 0) {
        if ((a1->f0x15c_8 & 2) != 0) {
            v6 = a1->f0x26d_8;
            if (v6 > 5) {
                if ((a1->f0x20c_8 & 1) == 0) {
                    sub_14171c6c0(a1);
                    return;
                }
            } else {
                switch ((uint64_t)v6) {
                case 0:
                    if ((a1->f0x20c_8 & 7) != 0) {
                        if (a3 == NULL) {
                            sub_14171c6c0(a1);
                            return;
                        }
                        sub_141718320(a1, a3, 1);
                        sub_14171c6c0(a1);
                        return;
                    }
                    break;
                case 1:
                    if ((a1->f0x20c_8 & 7) != 0 || a1->f0x1f0_32 <= 4) {
                        if (a3 != NULL) {
                            sub_141718320(a1, a3, 1);
                        }
                        sub_14171c6c0(a1);
                        return;
                    }
                    break;
                case 2:
                    v7 = a1->f0x20c_32;
                    if ((v7 & 7) != 4) {
                        if (a3 != NULL && (v7 & 4) != 0) {
                            sub_141718320(a1, a3, 1);
                        }
                        sub_14171c6c0(a1);
                        return;
                    }
                    break;
                case 3:
                    if ((a1->f0x20c_8 & 3) != 0 || a1->f0x1f0_32 <= 2) {
                        if (a3 != NULL) {
                            sub_141718320(a1, a3, 1);
                        }
                        sub_14171c6c0(a1);
                        return;
                    }
                    break;
                case 4:
                    v8 = a1->f0x20c_32;
                    if ((v8 & 3) != 2) {
                        if (a3 != NULL && (v8 & 2) != 0) {
                            sub_141718320(a1, a3, 1);
                        }
                        sub_14171c6c0(a1);
                        return;
                    }
                    break;
                case 5:
                    if ((a1->f0x20c_8 & 1) != 0 || a1->f0x1f0_32 <= 1) {
                        if (a3 != NULL) {
                            sub_141718320(a1, a3, 1);
                        }
                        sub_14171c6c0(a1);
                        return;
                    }
                    break;
                default:
                    __unreachable();
                }
            }
        }
    }
    if ((a1->f0x154_8 & 4) == 0) {
        sub_141711240(a1, "Invalid attempt to read row data") /* likely */;
        __trap("bp");
    }
    a1->f0x170_64 = a1->f0x220_64;
    if (v3) {
        v9 = (v1 * (uint64_t)v2 + 7) >> 3;
    } else {
        v9 = ((uint64_t)v1 >> 3) * v2;
    }
    a1->f0x178_32 = v9 + 1;
    for (;;) {
        if (a1->f0x168_32 == 0) {
            if (a1->f0x250_32 == 0) {
                do {
                    sub_141718920(a1, 0);
                    v10 = sub_14171c200(a1);
                    v11 = a1->f0x210_32;
                    a1->f0x250_32 = v10;
                    if (v11 != 0x49444154) {
                        sub_141711240(a1, "Not enough image data") /* likely */;
                        __trap("bp");
                    }
                } while ((uint32_t)v10 == 0);
            }
            v12 = a1->f0x1c0_32;
            v13 = a1->f0x250_32;
            v14 = (struct s_140008300_1 *)a1->f0x1b8_64;
            v15 = v12 > v13 ? v13 : v12;
            a1->f0x160_64 = (uint64_t)v14;
            a1->f0x168_32 = v15;
            sub_141718a20(a1, v14, v15);
            a1->f0x250_32 = a1->f0x250_32 - a1->f0x168_32;
        }
        v16 = (uint32_t)sub_140004660((void *)a1 + 352, 1);
        if (v16 == 1) {
            if (a1->f0x178_32 != 0 || a1->f0x168_32 != 0 || a1->f0x250_32 != 0) {
                sub_141711110(a1, "Extra compressed data");
            }
            a1->f0x154_32 = a1->f0x154_32 | 8;
            a1->f0x158_32 = a1->f0x158_32 | 0x20;
            break;
        }
        if (v16 != 0) {
            v17 = a1->f0x180_64;
            sub_141711240(a1, v17 != 0 ? v17 : (uint64_t)"Decompression error") /* likely */;
            __trap("bp");
        }
        if (a1->f0x178_32 == v16) break;
    }
    v18 = (void *)a1->f0x220_64;
    v19 = *(uint8_t *)v18;
    if (v19 != 0) {
        if (v19 > 4) {
            sub_141711240(a1, "bad adaptive filter value") /* likely */;
            __trap("bp");
        }
        sub_14171c330(a1, &local_38, v18 + 1, a1->f0x218_64 + 1, v19) /* likely */;
    }
    memcpy(a1->f0x218_64, a1->f0x220_64, local_30 + 1) /* likely */;
    if ((a1->f0x428_8 & 4) != 0 && a1->f0x42c_8 == 64) {
        sub_141713ef0(&local_38, a1->f0x220_64 + 1);
    }
    if (a1->f0x15c_32 != 0) {
        sub_1417141f0(a1, &local_38);
    }
    v20 = a1->f0x277_8;
    if (v20 != 0) {
        if (v20 != local_25) {
            sub_141711240(a1, "internal sequential row size calculation error") /* likely */;
            __trap("bp");
        }
    } else {
        v21 = local_25;
        a1->f0x277_8 = v21;
        if (v21 > a1->f0x276_8) {
            sub_141711240(a1, "sequential row overflow") /* likely */;
            __trap("bp");
        }
    }
    if (a1->f0x26c_8 != 0) {
        v22 = a1->f0x15c_32;
        if (((uint8_t)v22 & 2) != 0) {
            v23 = a1->f0x26d_8;
            if (v23 <= 5) {
                sub_141718c70(&local_38, a1->f0x220_64 + 1, v23, v22);
            }
            if (a3 != NULL) {
                sub_141718320(a1, a3, 1);
            }
            if (a2 == NULL) goto L_b85;
            v24 = 0;
            sub_141718320(a1, a2, v24);
            goto L_b85;
        }
    }
    if (a2 != NULL) {
        sub_141718320(a1, a2, 0xffffffff);
    }
    if (a3 != NULL) {
        v25 = 0xffffffff;
        sub_141718320(a1, a3, v25);
    }
L_b85:
    sub_14171c6c0(a1);
    v26 = a1->f0x318_64;
    if (v26 != 0) {
        ((fn_t)v26)(a1, a1->f0x20c_32, a1->f0x26d_8) /* likely */;
    }
    return;
}
