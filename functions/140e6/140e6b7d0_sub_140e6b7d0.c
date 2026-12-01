/* sub_140e6b7d0 @ 0x140e6b7d0
 * 1152 bytes, 43 blocks, 260 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e6b80f sub_140324c10
 *   0x140e6b839 _wcsicmp (import)
 *   0x140e6b861 sub_140324c10
 *   0x140e6b88b _wcsicmp (import)
 *   0x140e6b8b3 sub_140324c10
 *   0x140e6b8dd _wcsicmp (import)
 *   0x140e6b905 sub_140324c10
 *   0x140e6b92f _wcsicmp (import)
 *   0x140e6b957 sub_140324c10
 *   0x140e6b981 _wcsicmp (import)
 *   0x140e6b9a9 sub_140324c10
 *   0x140e6b9d3 _wcsicmp (import)
 *   0x140e6b9fb sub_140324c10
 *   0x140e6ba25 _wcsicmp (import)
 *   0x140e6ba4d sub_140324c10
 *   0x140e6ba77 _wcsicmp (import)
 *   0x140e6ba9f sub_140324c10
 *   0x140e6bac9 _wcsicmp (import)
 *   0x140e6baf1 sub_140324c10
 *   0x140e6bb1b _wcsicmp (import)
 *   0x140e6bb43 sub_140324c10
 *   0x140e6bb6d _wcsicmp (import)
 *   0x140e6bb95 sub_140324c10
 *   0x140e6bbbc _wcsicmp (import)
 *   0x140e6bbe4 sub_140324c10
 *   0x140e6bc18 sub_140324c10
 *   0x140e6bc38 memcpy (import)
 * structure: 27 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e4f5fc u"en"
 *   0x141e4f6a0 u"INT"
 *   0x141e4f6a8 u"en"
 *   0x141e4f6b0 u"DEU"
 *   0x141e4f6b8 u"de"
 *   0x141e4f750 u"DUT"
 *   0x141e4f758 u"nl"
 *   0x141e4f760 u"ESN"
 *   0x141e4f768 u"es-ES"
 *   0x141e4f778 u"FRA"
 *   0x141e4f780 u"fr"
 *   0x141e4f788 u"ITA"
 *   0x141e4f790 u"it"
 *   0x141e4f830 u"JPN"
 *   0x141e4f838 u"ja"
 *   0x141e4f840 u"KOR"
 *   (10 more)
 * interface:
 *   signature: i64@rax sub_140e6b7d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e6b7d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e6b7d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6b7d0_0) == 16, "");

// 0x140e6b7d0 sub_140e6b7d0 (1152 bytes)
// likely: the result (heuristic)
struct s_140e6b7d0_0 *sub_140e6b7d0(struct s_140e6b7d0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v4, v5;
    int32_t v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    if (a2 != 0) {
        if ((uint32_t)_wcsicmp(a2, u"INT") /* likely */ != 0) {
            if ((uint32_t)_wcsicmp(a2, u"DEU") /* likely */ != 0) {
                if ((uint32_t)_wcsicmp(a2, u"DUT") /* likely */ != 0) {
                    if ((uint32_t)_wcsicmp(a2, u"ESN") /* likely */ != 0) {
                        if ((uint32_t)_wcsicmp(a2, u"FRA") /* likely */ != 0) {
                            if ((uint32_t)_wcsicmp(a2, u"ITA") /* likely */ != 0) {
                                if ((uint32_t)_wcsicmp(a2, u"JPN") /* likely */ != 0) {
                                    if ((uint32_t)_wcsicmp(a2, u"KOR") /* likely */ != 0) {
                                        if ((uint32_t)_wcsicmp(a2, u"POL") /* likely */ != 0) {
                                            if ((uint32_t)_wcsicmp(a2, u"PTB") /* likely */ != 0) {
                                                if ((uint32_t)_wcsicmp(a2, u"RUS") /* likely */ != 0) {
                                                    v1 = _wcsicmp(a2, u"TRK") /* likely */;
                                                    a1->f0x0_64 = 0;
                                                    if ((uint32_t)v1 != 0) {
                                                        a1->f0x8_32 = 3;
                                                        a1->f0xc_32 = 3;
                                                        v2 = sub_140324c10(0, 6, 8) /* likely */;
                                                        a1->f0x0_64 = v2;
                                                        v3 = a1->f0x8_32;
                                                        if (v3 == 0) {
                                                            return a1;
                                                        }
                                                        v4 = v3;
                                                        v5 = (uint64_t)u"en";
                                                    } else {
                                                        a1->f0x8_32 = 3;
                                                        a1->f0xc_32 = 3;
                                                        v2 = sub_140324c10(0, 6, 8) /* likely */;
                                                        a1->f0x0_64 = v2;
                                                        v6 = a1->f0x8_32;
                                                        if (v6 == 0) {
                                                            return a1;
                                                        }
                                                        v4 = v6;
                                                        v5 = (uint64_t)u"tr";
                                                    }
                                                } else {
                                                    a1->f0x0_64 = 0;
                                                    a1->f0x8_32 = 3;
                                                    a1->f0xc_32 = 3;
                                                    v2 = sub_140324c10(0, 6, 8) /* likely */;
                                                    a1->f0x0_64 = v2;
                                                    v7 = a1->f0x8_32;
                                                    if (v7 == 0) {
                                                        return a1;
                                                    }
                                                    v4 = v7;
                                                    v5 = (uint64_t)u"ru";
                                                }
                                            } else {
                                                a1->f0x0_64 = 0;
                                                a1->f0x8_32 = 6;
                                                a1->f0xc_32 = 6;
                                                v2 = sub_140324c10(0, 12, 8) /* likely */;
                                                a1->f0x0_64 = v2;
                                                v8 = a1->f0x8_32;
                                                if (v8 == 0) {
                                                    return a1;
                                                }
                                                v4 = v8;
                                                v5 = (uint64_t)u"pt-BR";
                                            }
                                        } else {
                                            a1->f0x0_64 = 0;
                                            a1->f0x8_32 = 3;
                                            a1->f0xc_32 = 3;
                                            v2 = sub_140324c10(0, 6, 8) /* likely */;
                                            a1->f0x0_64 = v2;
                                            v9 = a1->f0x8_32;
                                            if (v9 == 0) {
                                                return a1;
                                            }
                                            v4 = v9;
                                            v5 = (uint64_t)u"pl";
                                        }
                                    } else {
                                        a1->f0x0_64 = 0;
                                        a1->f0x8_32 = 3;
                                        a1->f0xc_32 = 3;
                                        v2 = sub_140324c10(0, 6, 8) /* likely */;
                                        a1->f0x0_64 = v2;
                                        v10 = a1->f0x8_32;
                                        if (v10 == 0) {
                                            return a1;
                                        }
                                        v4 = v10;
                                        v5 = (uint64_t)u"ko";
                                    }
                                } else {
                                    a1->f0x0_64 = 0;
                                    a1->f0x8_32 = 3;
                                    a1->f0xc_32 = 3;
                                    v2 = sub_140324c10(0, 6, 8) /* likely */;
                                    a1->f0x0_64 = v2;
                                    v11 = a1->f0x8_32;
                                    if (v11 == 0) {
                                        return a1;
                                    }
                                    v4 = v11;
                                    v5 = (uint64_t)u"ja";
                                }
                            } else {
                                a1->f0x0_64 = 0;
                                a1->f0x8_32 = 3;
                                a1->f0xc_32 = 3;
                                v2 = sub_140324c10(0, 6, 8) /* likely */;
                                a1->f0x0_64 = v2;
                                v12 = a1->f0x8_32;
                                if (v12 == 0) {
                                    return a1;
                                }
                                v4 = v12;
                                v5 = (uint64_t)u"it";
                            }
                        } else {
                            a1->f0x0_64 = 0;
                            a1->f0x8_32 = 3;
                            a1->f0xc_32 = 3;
                            v2 = sub_140324c10(0, 6, 8) /* likely */;
                            a1->f0x0_64 = v2;
                            v13 = a1->f0x8_32;
                            if (v13 == 0) {
                                return a1;
                            }
                            v4 = v13;
                            v5 = (uint64_t)u"fr";
                        }
                    } else {
                        a1->f0x0_64 = 0;
                        a1->f0x8_32 = 6;
                        a1->f0xc_32 = 6;
                        v2 = sub_140324c10(0, 12, 8) /* likely */;
                        a1->f0x0_64 = v2;
                        v14 = a1->f0x8_32;
                        if (v14 == 0) {
                            return a1;
                        }
                        v4 = v14;
                        v5 = (uint64_t)u"es-ES";
                    }
                } else {
                    a1->f0x0_64 = 0;
                    a1->f0x8_32 = 3;
                    a1->f0xc_32 = 3;
                    v2 = sub_140324c10(0, 6, 8) /* likely */;
                    a1->f0x0_64 = v2;
                    v15 = a1->f0x8_32;
                    if (v15 == 0) {
                        return a1;
                    }
                    v4 = v15;
                    v5 = (uint64_t)u"nl";
                }
            } else {
                a1->f0x0_64 = 0;
                a1->f0x8_32 = 3;
                a1->f0xc_32 = 3;
                v2 = sub_140324c10(0, 6, 8) /* likely */;
                a1->f0x0_64 = v2;
                v16 = a1->f0x8_32;
                if (v16 == 0) {
                    return a1;
                }
                v4 = v16;
                v5 = (uint64_t)u"de";
            }
        } else {
            a1->f0x0_64 = 0;
            a1->f0x8_32 = 3;
            a1->f0xc_32 = 3;
            v2 = sub_140324c10(0, 6, 8) /* likely */;
            a1->f0x0_64 = v2;
            v17 = a1->f0x8_32;
            if (v17 == 0) {
                return a1;
            }
            v4 = v17;
            v5 = (uint64_t)u"en";
        }
    } else {
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 3;
        a1->f0xc_32 = 3;
        v2 = sub_140324c10(0, 6, 8) /* likely */;
        a1->f0x0_64 = v2;
        v18 = a1->f0x8_32;
        if (v18 == 0) {
            return a1;
        }
        v4 = v18;
        v5 = (uint64_t)u"en";
    }
    memcpy(v2, v5, v4 << 1) /* likely */;
    return a1;
}
