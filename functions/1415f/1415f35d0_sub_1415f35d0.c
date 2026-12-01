/* sub_1415f35d0 @ 0x1415f35d0
 * 1199 bytes, 54 blocks, 288 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f35fb sub_1413741d0
 *   0x1415f3610 sub_1416262d0
 *   0x1415f3674 strtol (import)
 *   0x1415f3699 sub_141650600
 *   0x1415f36a0 sub_141650390
 *   0x1415f36f2 strcmp (import)
 *   0x1415f3705 sub_141622590
 *   0x1415f3719 strcmp (import)
 *   0x1415f372d sub_141373b30
 *   0x1415f3748 strcmp (import)
 *   0x1415f3768 strncmp (import)
 *   0x1415f377a sub_141578b40
 *   0x1415f379b strncmp (import)
 *   0x1415f37b1 sub_141578b40
 *   0x1415f37c5 strcmp (import)
 *   0x1415f37e2 strncmp (import)
 *   0x1415f37f4 sub_141578b40
 *   0x1415f3815 strncmp (import)
 *   0x1415f382b sub_141578b40
 *   0x1415f386a strncmp (import)
 *   0x1415f387c sub_141578b40
 *   0x1415f389d strncmp (import)
 *   0x1415f38b3 sub_141578b40
 *   0x1415f38ee sub_141373b30
 *   0x1415f3909 strcmp (import)
 *   0x1415f391d sub_141373b30
 *   0x1415f3938 strcmp (import)
 *   0x1415f394c sub_141373b30
 *   0x1415f3967 strcmp (import)
 *   0x1415f397b sub_141373b30
 *   0x1415f3996 strcmp (import)
 *   0x1415f39a6 sub_141622590
 *   0x1415f39ba strcmp (import)
 *   0x1415f39da strncmp (import)
 *   0x1415f39ec sub_141578b40
 *   0x1415f3a0a strncmp (import)
 *   0x1415f3a1c sub_141578b40
 *   0x1415f3a2d strcmp (import)
 *   0x1415f3a41 sub_141373b30
 *   0x1415f3a57 sub_141579150
 *   0x1415f3a61 sub_1413743b0
 * structure: 28 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200d284 "true"
 *   0x14200d28c "false"
 *   0x142020d78 "fontSize"
 *   0x1420212bc "normal"
 *   0x1420216f4 "none"
 *   0x142021aa8 "leading"
 *   0x142021e6c "color"
 *   0x142022d10 "fontFamily"
 *   0x142022d1c "italic"
 *   0x142022d28 "fontStyle"
 *   0x142022d34 "bold"
 *   0x142022d40 "fontWeight"
 *   0x142022d50 "kerning"
 *   0x142022d58 "letterSpacing"
 *   0x142022d68 "marginLeft"
 *   0x142022d78 "marginRight"
 *   (5 more)
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415f35d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415f35d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1415f35d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f35d0_0) == 196, "");

struct s_1416262d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141579150_0; /* likely: accessed elsewhere (types.h) */

// 0x1415f35d0 sub_1415f35d0 (1199 bytes)
// likely: that there is no result (heuristic)
void sub_1415f35d0(struct s_1415f35d0_0 *a1, void *a2, struct s_1416262d0_0 *a3)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9, v22;
    void *v4, *v5;
    uint128_t v10, v12, v14, v16, v18, v20;
    struct s_141579150_0 *v11, *v13, *v15, *v17, *v19, *v21;
    uint32_t v23;
    uint8_t local_68[16];
    uint64_t local_58;
    uint64_t local_50;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    sub_1413741d0(&local_58, *(uint64_u *)&g_14251f348);
    sub_1416262d0(a3, shadow_1, &local_58);
    v1 = local_58;
    v2 = local_50;
    v3 = v1 != 0 ? v1 : (uint64_t)&g_141f45ceb;
    v4 = *(ptr_u *)a2;
    shadow_3 = 0;
    v5 = *(ptr_u *)v4;
    v6 = 0;
    for (;;) {
        if (*(uint8_t *)(v5 + v6) == *(uint8_t *)("color" + v6)) goto continue_1415f3660;
        v7 = 0;
        for (;;) {
            if (*(uint8_t *)(v5 + v7) != *(uint8_t *)("display" + v7)) break;
            if (v7 == 7) {
                sub_1413743b0(&local_58);
                return;
            }
            v7 = v7 + 1;
        }
        if ((uint32_t)strcmp(v5, "fontFamily") /* likely */ != 0) {
            if ((uint32_t)strcmp(v5, "fontSize") /* likely */ != 0) {
                if ((uint32_t)strcmp(v5, "fontStyle") /* likely */ != 0) {
                    if ((uint32_t)strcmp(v5, "fontWeight") /* likely */ != 0) {
                        v8 = 0;
                        for (;;) {
                            if (*(uint8_t *)(v5 + v8) != *(uint8_t *)("kerning" + v8)) break;
                            if (v8 == 7) {
                                if ((uint32_t)strncmp("false", v3, v2 < 5 ? v2 : 5) /* likely */ == 0) {
                                    sub_141578b40((void *)a1 + 320, 0);
                                    sub_1413743b0(&local_58);
                                    return;
                                }
                                if ((uint32_t)strncmp("true", v3, v2 < 4 ? v2 : 4) /* likely */ != 0) {
                                    sub_1413743b0(&local_58);
                                    return;
                                }
                                sub_141578b40((void *)a1 + 320, 1);
                                sub_1413743b0(&local_58);
                                return;
                            }
                            v8 = v8 + 1;
                        }
                        v9 = 0;
                        for (;;) {
                            if (*(uint8_t *)(v5 + v9) != *(uint8_t *)("leading" + v9)) break;
                            if (v9 == 7) {
                                sub_141373b30(v3, &shadow_3, /*out xmm0*/ &v10) /* likely */;
                                v11 = (void *)a1 + 352;
                                sub_141579150(v11, v_fconvert32to64x2((uint64_t)as_u32((float)as_f64((uint64_t)v10))));
                                sub_1413743b0(&local_58);
                                return;
                            }
                            v9 = v9 + 1;
                        }
                        if ((uint32_t)strcmp(v5, "letterSpacing") /* likely */ != 0) {
                            if ((uint32_t)strcmp(v5, "marginLeft") /* likely */ != 0) {
                                if ((uint32_t)strcmp(v5, "marginRight") /* likely */ != 0) {
                                    if ((uint32_t)strcmp(v5, "textAlign") /* likely */ != 0) {
                                        if ((uint32_t)strcmp(v5, "textDecoration") /* likely */ != 0) {
                                            if ((uint32_t)strcmp(v5, "textIndent") /* likely */ == 0) {
                                                sub_141373b30(v3, &shadow_3, /*out xmm0*/ &v12) /* likely */;
                                                v13 = (void *)a1 + 288;
                                                sub_141579150(v13, v_fconvert32to64x2((uint64_t)as_u32((float)as_f64((uint64_t)v12))));
                                            }
                                        } else if ((uint32_t)strncmp("none", v3, v2 < 4 ? v2 : 4) /* likely */ != 0) {
                                            if ((uint32_t)strncmp("underline", v3, v2 < 9 ? v2 : 9) /* likely */ == 0) {
                                                sub_141578b40((void *)a1 + 552, 1);
                                            }
                                        } else {
                                            sub_141578b40((void *)a1 + 552, 0);
                                        }
                                    } else {
                                        sub_141622590((void *)a1 + 64, a3);
                                    }
                                } else {
                                    sub_141373b30(v3, &shadow_3, /*out xmm0*/ &v14) /* likely */;
                                    v15 = (void *)a1 + 416;
                                    sub_141579150(v15, v_fconvert32to64x2((uint64_t)as_u32((float)as_f64((uint64_t)v14))));
                                }
                            } else {
                                sub_141373b30(v3, &shadow_3, /*out xmm0*/ &v16) /* likely */;
                                v17 = (void *)a1 + 384;
                                sub_141579150(v17, v_fconvert32to64x2((uint64_t)as_u32((float)as_f64((uint64_t)v16))));
                            }
                        } else {
                            sub_141373b30(v3, &shadow_3, /*out xmm0*/ &v18) /* likely */;
                            v19 = (void *)a1 + 448;
                            sub_141579150(v19, v_fconvert32to64x2((uint64_t)as_u32((float)as_f64((uint64_t)v18))));
                        }
                    } else if ((uint32_t)strncmp("normal", v3, v2 < 6 ? v2 : 6) /* likely */ != 0) {
                        if ((uint32_t)strncmp("bold", v3, v2 < 4 ? v2 : 4) /* likely */ == 0) {
                            sub_141578b40((void *)a1 + 160, 1);
                        }
                    } else {
                        sub_141578b40((void *)a1 + 160, 0);
                    }
                } else if ((uint32_t)strncmp("normal", v3, v2 < 4 ? v2 : 4) /* likely */ != 0) {
                    if ((uint32_t)strncmp("italic", v3, v2 < 9 ? v2 : 9) /* likely */ == 0) {
                        sub_141578b40((void *)a1 + 256, 1);
                    }
                } else {
                    sub_141578b40((void *)a1 + 256, 0);
                }
            } else {
                sub_141373b30(v3, &shadow_3, /*out xmm0*/ &v20) /* likely */;
                v21 = (void *)a1 + 480;
                sub_141579150(v21, v_fconvert32to64x2((uint64_t)as_u32((float)as_f64((uint64_t)v20))));
            }
        } else {
            sub_141622590((void *)a1 + 224, a3);
        }
        sub_1413743b0(&local_58);
        return;
    continue_1415f3660:
        if (v6 == 5) {
            v22 = strtol(v3 + 1, &shadow_3, 16) /* likely */;
            v23 = a1->f0xc0_32;
            if ((uint8_t)(v23 & 0x1f) >= 10) {
                if (((uint8_t)(v23 >> 9) & 1) == 0) {
                    sub_141650390((void *)a1 + 192);
                } else {
                    sub_141650600((void *)a1 + 192);
                }
            }
            a1->f0xc0_32 = a1->f0xc0_32 & 0xffffffe3;
            a1->f0xc0_32 = a1->f0xc0_32 | 3;
            *(uint32_u *)local_68 = v22;
            *(uint128_u *)((void *)a1 + 208) = *(uint128_u *)local_68;
            sub_1413743b0(&local_58);
            return;
        }
        v6 = v6 + 1;
    }
}
