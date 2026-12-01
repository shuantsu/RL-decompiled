/* sub_141710710 @ 0x141710710
 * 867 bytes, 57 blocks, 195 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171073f sub_141716910
 *   0x1417107a9 sub_141720550
 *   0x1417107f5 sub_14171f3e0
 *   0x141710818 sub_14171f3e0
 *   0x141710831 sub_14171f3e0
 *   0x141710850 sub_14171f3e0
 *   0x141710869 sub_14171f3e0
 *   0x141710888 sub_14171f3e0
 *   0x14171089e sub_14171f3e0
 *   0x141710912 memcpy (import)
 *   0x141710947 sub_14171cf50
 *   0x141710956 sub_14171f3e0
 *   0x141710971 sub_1417216f0
 *   0x1417109b4 sub_141721420
 *   0x1417109d1 sub_141716310
 *   0x1417109de sub_14171e640
 *   0x141710a00 (indirect)
 *   0x141710a49 __security_check_cookie
 *   0x141710a5d sub_141711240
 *   0x141710a6d sub_141711240
 * structure: 26 ifs, 1 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14206bbd0 "png_write_info was never called before png_write_row"
 *   0x14206bc08 "internal write transform logic error"
 * interface:
 *   signature: void sub_141710710(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141710710_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[340];
            uint32_t f0x154_32;
            uint8_t _pad_0x158[4];
            uint8_t f0x15c_8;
            uint8_t _pad_0x15d[147];
            uint32_t f0x1f0_32;
            uint32_t f0x1f4_32;
            uint8_t _pad_0x1f8[4];
            uint32_t f0x1fc_32;
            uint8_t _pad_0x200[12];
            uint8_t f0x20c_8;
            uint8_t _pad_0x20d[19];
            uint64_t f0x220_64; /* pointer */
            uint8_t _pad_0x228[60];
            uint32_t f0x264_32;
            uint8_t _pad_0x268[4];
            uint8_t f0x26c_8;
            uint8_t f0x26d_8;
            uint8_t _pad_0x26e[1];
            uint8_t f0x26f_8;
            uint8_t _pad_0x270[1];
            uint8_t f0x271_8;
            uint8_t f0x272_8;
            uint8_t _pad_0x273[1];
            uint8_t f0x274_8;
            uint8_t _pad_0x275[2];
            uint8_t f0x277_8;
            uint8_t _pad_0x278[168];
            uint64_t f0x320_64;
            uint8_t _pad_0x328[256];
            uint8_t f0x428_8;
            uint8_t _pad_0x429[3];
            uint8_t f0x42c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[348];
            uint32_t f0x15c_32;
            uint8_t _pad1_0x160[172];
            uint32_t f0x20c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141710710_0) == 1069, "");

// 0x141710710 sub_141710710 (867 bytes)
// likely: that there is no result (heuristic)
void sub_141710710(struct s_141710710_0 *a1, void *a2)
{
    int32_t v1, v2, v17;
    void *v3;
    uint32_t v4, v8, v16;
    uint64_t v5, v11, v12, v15;
    uint8_t v6, v7, v9, v10, v13, v14;
    uint32_t local_58;
    uint64_t local_50;
    uint8_t local_48;
    uint8_t local_47;
    uint8_t local_46;
    uint8_t local_45;

    if (a1 == NULL) {
        return;
    }
    v1 = (uint32_t)sub_141716910(a1);
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    do {
        if (a1->f0x1f4_32 == 0) goto continue_b50;
        v3 = a2;
        v4 = 0;
        do {
            v5 = *(uint64_u *)v3;
            if (a1->f0x20c_32 == 0 && a1->f0x26d_8 == 0) {
                if ((a1->f0x154_32 & 0x400) == 0) {
                    sub_141711240(a1, "png_write_info was never called before png_write_row") /* likely */;
                    __trap("bp");
                }
                sub_141720550(a1);
            }
            if (a1->f0x26c_8 != 0) {
                if ((a1->f0x15c_8 & 2) != 0) {
                    v6 = a1->f0x26d_8;
                    if (v6 <= 6) {
                        switch ((uint64_t)v6) {
                        case 0:
                            if ((a1->f0x20c_8 & 7) != 0) {
                                sub_14171f3e0(a1);
                                goto continue_b49;
                            }
                            break;
                        case 1:
                            if ((a1->f0x20c_8 & 7) != 0 || a1->f0x1f0_32 <= 4) {
                                sub_14171f3e0(a1);
                                goto continue_b49;
                            }
                            break;
                        case 2:
                            if (((uint8_t)a1->f0x20c_32 & 7) != 4) {
                                sub_14171f3e0(a1);
                                goto continue_b49;
                            }
                            break;
                        case 3:
                            if ((a1->f0x20c_8 & 3) != 0 || a1->f0x1f0_32 <= 2) {
                                sub_14171f3e0(a1);
                                goto continue_b49;
                            }
                            break;
                        case 4:
                            if (((uint8_t)a1->f0x20c_32 & 3) != 2) {
                                sub_14171f3e0(a1);
                                goto continue_b49;
                            }
                            break;
                        case 5:
                            if ((a1->f0x20c_8 & 1) != 0 || a1->f0x1f0_32 <= 1) {
                                sub_14171f3e0(a1);
                                goto continue_b49;
                            }
                            break;
                        case 6:
                            if ((a1->f0x20c_8 & 1) == 0) {
                                sub_14171f3e0(a1);
                                goto continue_b49;
                            }
                            break;
                        default:
                            __unreachable();
                        }
                    }
                }
            }
            v7 = a1->f0x274_8;
            v8 = a1->f0x1fc_32;
            local_48 = a1->f0x26f_8;
            v9 = a1->f0x271_8;
            local_47 = v9;
            local_58 = v8;
            local_46 = v7;
            v10 = v9 * v7;
            local_45 = v10;
            if (v10 < 8) {
                v11 = (v10 * (uint64_t)v8 + 7) >> 3;
            } else {
                v11 = ((uint64_t)v10 >> 3) * v8;
            }
            v12 = a1->f0x220_64 + 1;
            local_50 = v11;
            memcpy(v12, v5, v11, v8) /* likely */;
            if (a1->f0x26c_8 != 0) {
                v13 = a1->f0x26d_8;
                if (v13 <= 5 && (a1->f0x15c_8 & 2) != 0) {
                    sub_14171cf50(&local_58, a1->f0x220_64 + 1, v13);
                    if (local_58 == 0) {
                        sub_14171f3e0(a1);
                        goto continue_b49;
                    }
                }
            }
            if (a1->f0x15c_32 != 0) {
                sub_1417216f0(a1, &local_58);
            }
            v14 = local_45;
            if (v14 != a1->f0x272_8 || v14 != a1->f0x277_8) {
                sub_141711240(a1, "internal write transform logic error") /* likely */;
                __trap("bp");
            }
            if ((a1->f0x428_8 & 4) != 0 && a1->f0x42c_8 == 64) {
                sub_141721420(&local_58, a1->f0x220_64 + 1);
            }
            if (local_48 == 3 && (int32_t)a1->f0x264_32 >= 0) {
                sub_141716310(a1, &local_58);
            }
            sub_14171e640(a1, &local_58);
            v15 = a1->f0x320_64;
            if (v15 != 0) {
                ((fn_t)v15)(a1, a1->f0x20c_32, a1->f0x26d_8) /* likely */;
            }
        continue_b49:
            v16 = v4 + 1;
            v3 = v3 + 8;
            v4 = v16;
        } while (v4 < a1->f0x1f4_32);
    continue_b50:
        v17 = v2 + 1;
        v2 = v17;
    } while (v2 < v1);
    return;
}
