/* sub_141719730 @ 0x141719730
 * 1585 bytes, 60 blocks, 386 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141719777 sub_1417117f0
 *   0x141719781 sub_141718920
 *   0x141719796 sub_1417117f0
 *   0x1417197b7 sub_1417117f0
 *   0x1417197c1 sub_141718920
 *   0x1417197da sub_1417117f0
 *   0x1417197e4 sub_141718920
 *   0x1417197f8 sub_141716b50
 *   0x14171980a sub_14170d780
 *   0x141719814 sub_141718920
 *   0x141719a96 sub_1417118f0
 *   0x141719aab sub_1417118f0
 *   0x141719ac0 sub_1417118f0
 *   0x141719ad5 sub_1417118f0
 *   0x141719ae9 sub_1417118f0
 *   0x141719b00 sub_1417118f0
 *   0x141719b17 sub_1417118f0
 *   0x141719b2e sub_1417118f0
 *   0x141719b41 sub_141711600
 *   0x141719b94 sub_14170cf50
 *   0x141719bb5 sub_14170e7b0
 *   0x141719be4 sub_14170e7b0
 *   0x141719c13 sub_14170e7b0
 *   0x141719ce3 sub_1417172e0
 *   0x141719cf4 sub_1417117f0
 *   0x141719d23 __security_check_cookie
 *   0x141719d3b sub_141711240
 *   0x141719d4b sub_141711240
 *   0x141719d5b sub_141711240
 * structure: 26 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14206c930 "Missing IHDR before cHRM"
 *   0x14206c950 "Invalid cHRM after IDAT"
 *   0x14206c968 "Out of place cHRM chunk"
 *   0x14206c980 "Duplicate cHRM chunk"
 *   0x14206c998 "Incorrect cHRM chunk length"
 *   0x14206c9b8 "Ignoring cHRM chunk with negative chromaticities"
 *   0x14206c9f0 "Ignoring incorrect cHRM white(@1,@2) r(@3,@4)g(@5,@6)b(@7,@8..."
 *   0x14206ca48 "internal error handling cHRM coefficients"
 *   0x14206ca78 "internal error handling cHRM->XYZ"
 * interface:
 *   signature: void sub_141719730(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141719730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[714];
    uint8_t f0x422_8;
    uint8_t _pad_0x423[1];
    uint16_t f0x424_16;
    uint16_t f0x426_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141719730_0) == 1064, "");

struct s_141719730_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141719730_1) == 12, "");

// 0x141719730 sub_141719730 (1585 bytes)
// likely: that there is no result (heuristic)
void sub_141719730(struct s_141719730_0 *a1, struct s_141719730_1 *a2, uint32_t a3)
{
    uint8_t v1;
    bool v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v28, v32, v35, v36, v37, v38, v39;
    uint128_t v26, v27;
    int32_t v29, v30, v31;
    uint64_t v33, v34;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_170;
    uint8_t local_16f;
    uint8_t local_16e;
    uint8_t local_16d;
    uint8_t local_16c;
    uint8_t local_16b;
    uint8_t local_16a;
    uint8_t local_169;
    uint8_t local_168;
    uint8_t local_167;
    uint8_t local_166;
    uint8_t local_165;
    uint8_t local_164;
    uint8_t local_163;
    uint8_t local_162;
    uint8_t local_161;
    uint8_t local_160;
    uint8_t local_15f;
    uint8_t local_15e;
    uint8_t local_15d;
    uint8_t local_15c;
    uint8_t local_15b;
    uint8_t local_15a;
    uint8_t local_159;
    uint8_t local_158;
    uint8_t local_157;
    uint8_t local_156;
    uint8_t local_155;
    uint8_t local_154;
    uint8_t local_153;
    uint8_t local_152;
    uint8_t local_151;
    uint8_t local_148[256];

    v1 = a1->f0x154_32;
    if ((v1 & 1) == 0) {
        sub_141711240(a1, "Missing IHDR before cHRM") /* likely */;
        __trap("bp");
    }
    if ((v1 & 4) == 0) {
        if ((v1 & 2) != 0) {
            sub_1417117f0(a1, "Out of place cHRM chunk");
        }
        v2 = a2 == NULL;
        if (v2 || (a2->f0x8_32 & 0x804) != 4) {
            if (a3 == 32) {
                sub_141716b50(a1);
                sub_14170d780(a1, &local_170, 32);
                if ((uint32_t)sub_141718920(a1, 0) != 0) {
                    return;
                }
                v3 = ((((((uint32_t)local_170 << 8) + local_16f) << 8) + local_16e) << 8) + local_16d;
                v4 = v3 < 0x80000000 ? v3 : 0xffffffff;
                v5 = ((uint32_t)local_16c << 8) + local_16b;
                local_1c0 = v4;
                v6 = (((v5 << 8) + local_16a) << 8) + local_169;
                v7 = v6 < 0x80000000 ? v6 : 0xffffffff;
                v8 = ((((((uint32_t)local_168 << 8) + local_167) << 8) + local_166) << 8) + local_165;
                v9 = v8 < 0x80000000 ? v8 : 0xffffffff;
                v10 = ((((((uint32_t)local_164 << 8) + local_163) << 8) + local_162) << 8) + local_161;
                v11 = v10 < 0x80000000 ? v10 : 0xffffffff;
                v12 = ((((((uint32_t)local_160 << 8) + local_15f) << 8) + local_15e) << 8) + local_15d;
                v13 = v12 < 0x80000000 ? v12 : 0xffffffff;
                v14 = ((((((uint32_t)local_15c << 8) + local_15b) << 8) + local_15a) << 8) + local_159;
                v15 = v14 < 0x80000000 ? v14 : 0xffffffff;
                v16 = ((uint32_t)local_158 << 8) + local_157;
                local_1d0 = v15;
                v17 = (((v16 << 8) + local_156) << 8) + local_155;
                v18 = v17 < 0x80000000 ? v17 : 0xffffffff;
                v19 = ((uint32_t)local_154 << 8) + local_153;
                local_1cc = v18;
                v20 = (((v19 << 8) + local_152) << 8) + local_151;
                v21 = v20 < 0x80000000 ? v20 : 0xffffffff;
                local_1c8 = v21;
                if (v4 == -1 || v7 == -1 || v9 == -1 || v11 == -1 || v13 == -1 || v15 == -1 || v18 == -1 || v21 == -1) {
                    sub_1417117f0(a1, "Ignoring cHRM chunk with negative chromaticities");
                } else {
                    if (!v2) {
                        if ((a2->f0x8_32 & 0x800) != 0) {
                            if (v4 - 0x763e <= 2000 && v7 - 0x7c9c <= 2000 && v9 - 0xf618 <= 2000 && v11 - 0x7d00 <= 2000 && v13 - 0x7148 <= 2000 && v15 - 0xe678 <= 2000 && v18 - 0x36b0 <= 2000) {
                                if (v21 - 5000 < 2001) {
                                    return;
                                }
                            }
                            sub_1417118f0(local_148, 1, 5, v4);
                            sub_1417118f0(local_148, 2, 5, v7);
                            sub_1417118f0(local_148, 3, 5, v9);
                            sub_1417118f0(local_148, 4, 5, v11);
                            sub_1417118f0(local_148, 5, 5, v13);
                            sub_1417118f0(local_148, 6, 5, local_1d0);
                            sub_1417118f0(local_148, 7, 5, local_1cc);
                            sub_1417118f0(local_148, 8, 5, local_1c8);
                            sub_141711600(a1, local_148, "Ignoring incorrect cHRM white(@1,@2) r(@3,@4)g(@5,@6)b(@7,@8) when sRGB is also present");
                            return;
                        }
                    }
                    if (a1->f0x422_8 != 0) {
                        v22 = v21;
                        v23 = v18;
                        v24 = v15;
                        v25 = v4;
                    } else {
                        *(uint32_u *)&local_198[12] = v15;
                        *(uint32_u *)local_188 = v18;
                        *(uint32_u *)local_198 = v9;
                        *(uint32_u *)&local_198[4] = v11;
                        *(uint32_u *)&local_198[8] = v13;
                        v26 = *(uint128_u *)local_198;
                        *(uint32_u *)&local_188[4] = v21;
                        *(uint32_u *)&local_188[8] = v4;
                        *(uint32_u *)&local_188[12] = v7;
                        v27 = *(uint128_u *)local_188;
                        local_1b8 = v26;
                        local_1a8 = v27;
                        if ((uint32_t)sub_14170cf50(a1, local_198, &local_1b8) != 0) {
                            if ((uint32_t)sub_14170e7b0(&local_1d4, *(uint32_u *)&local_198[4], 0x8000, 0x186a0) == 0) {
                                sub_141711240(a1, "internal error handling cHRM->XYZ") /* likely */;
                                __trap("bp");
                            }
                            if (local_1d4 > 0x8000) {
                                sub_141711240(a1, "internal error handling cHRM->XYZ") /* likely */;
                                __trap("bp");
                            }
                            if ((uint32_t)sub_14170e7b0(&local_1d8, *(uint32_u *)local_188, 0x8000, 0x186a0) == 0 || local_1d8 > 0x8000) {
                                sub_141711240(a1, "internal error handling cHRM->XYZ") /* likely */;
                                __trap("bp");
                            }
                            if ((uint32_t)sub_14170e7b0(&local_1c4, *(uint32_u *)&local_188[12], 0x8000, 0x186a0) == 0) {
                                sub_141711240(a1, "internal error handling cHRM->XYZ") /* likely */;
                                __trap("bp");
                            }
                            v28 = local_1c4;
                            if (v28 > 0x8000) {
                                sub_141711240(a1, "internal error handling cHRM->XYZ") /* likely */;
                                __trap("bp");
                            }
                            v29 = local_1d8;
                            v30 = local_1d4;
                            v31 = v28 + v29 + v30;
                            if (v31 > 32769) {
                                sub_141711240(a1, "internal error handling cHRM->XYZ") /* likely */;
                                __trap("bp");
                            }
                            if (v31 > 32768) {
                                v32 = 0xffffffff;
                            } else {
                                if (v31 > 32767) {
                                    v33 = v28;
                                    v34 = (uint32_t)v29;
                                    v35 = v30;
                                    goto L_b49;
                                }
                                v32 = 1;
                            }
                            if (v30 <= v29) {
                                if (v29 >= (int32_t)v28) {
                                    v36 = v29 + v32;
                                    local_1d8 = v36;
                                    v33 = v28;
                                    v34 = v36;
                                    v35 = v30;
                                    goto L_b49;
                                }
                                if (v30 < v29) {
                                    v37 = v28 + v32;
                                    local_1c4 = v37;
                                    v33 = v37;
                                    v34 = (uint32_t)v29;
                                    v35 = v30;
                                    goto L_b49;
                                }
                            }
                            if (v30 < (int32_t)v28) {
                                v38 = v28 + v32;
                                local_1c4 = v38;
                                v33 = v38;
                                v34 = (uint32_t)v29;
                                v35 = v30;
                            } else {
                                v39 = v30 + v32;
                                local_1d4 = v39;
                                v33 = v28;
                                v34 = (uint32_t)v29;
                                v35 = v39;
                            }
                        L_b49:
                            if ((uint32_t)(v33 + v34) + v35 != 0x8000) {
                                sub_141711240(a1, "internal error handling cHRM coefficients") /* likely */;
                                __trap("bp");
                            }
                            a1->f0x424_16 = v35;
                            a1->f0x426_16 = v34;
                        }
                        v22 = local_1c8;
                        v23 = local_1cc;
                        v24 = local_1d0;
                        v25 = local_1c0;
                    }
                    sub_1417172e0(a1, a2, v25, v7, v9, v11, v13, v24, v23, v22);
                }
            } else {
                sub_1417117f0(a1, "Incorrect cHRM chunk length");
                sub_141718920(a1, a3);
            }
        } else {
            sub_1417117f0(a1, "Duplicate cHRM chunk");
            sub_141718920(a1, a3);
        }
    } else {
        sub_1417117f0(a1, "Invalid cHRM after IDAT");
        sub_141718920(a1, a3);
    }
    return;
}
