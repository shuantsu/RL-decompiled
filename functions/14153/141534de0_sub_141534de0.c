/* sub_141534de0 @ 0x141534de0
 * 1398 bytes, 54 blocks, 337 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141534e14 sub_141533860
 *   0x141534e61 strtol (import)
 *   0x141534ec2 strcmp (import)
 *   0x141534ed9 sub_1413f2610
 *   0x141534eed strcmp (import)
 *   0x141534efe sub_141373b30
 *   0x141534f12 sub_14149ee30
 *   0x141534f26 strcmp (import)
 *   0x141534f46 strncmp (import)
 *   0x141534f59 sub_1413f2850
 *   0x141534f7a strncmp (import)
 *   0x141534f91 sub_1413f2850
 *   0x141534fa5 strcmp (import)
 *   0x141534fc2 strncmp (import)
 *   0x141534fd5 sub_1413f2460
 *   0x141534ff6 strncmp (import)
 *   0x14153500d sub_1413f2460
 *   0x14153504a strncmp (import)
 *   0x14153505d sub_1413f28d0
 *   0x14153507e strncmp (import)
 *   0x141535095 sub_1413f28d0
 *   0x1415350a9 strcmp (import)
 *   0x1415350ba sub_141373b30
 *   0x1415350f4 strcmp (import)
 *   0x141535105 sub_141373b30
 *   0x141535138 strcmp (import)
 *   0x141535149 sub_141373b30
 *   0x14153517c strcmp (import)
 *   0x1415351a0 strncmp (import)
 *   0x1415351da strncmp (import)
 *   0x14153520f strncmp (import)
 *   0x141535250 strncmp (import)
 *   0x141535288 strcmp (import)
 *   0x1415352a8 strncmp (import)
 *   0x1415352bb sub_1413f2960
 *   0x1415352d9 strncmp (import)
 *   0x1415352ec sub_1413f2960
 *   0x1415352fd strcmp (import)
 *   0x14153530e sub_141373b30
 *   0x14153533a sub_1413c5580
 * structure: 29 ifs, 0 switches, 3 loops, 5 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x14200d284 "true"
 *   0x14200d28c "false"
 *   0x1420152a4 "left"
 *   0x1420152ac "right"
 *   0x142020d78 "fontSize"
 *   0x1420212bc "normal"
 *   0x1420216f4 "none"
 *   0x142021754 "center"
 *   0x142021e6c "color"
 *   0x142022d10 "fontFamily"
 *   0x142022d1c "italic"
 *   0x142022d28 "fontStyle"
 *   0x142022d34 "bold"
 *   0x142022d40 "fontWeight"
 *   0x142022d50 "kerning"
 *   0x142022d58 "letterSpacing"
 *   (8 more)
 * interface:
 *   signature: void sub_141534de0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_141534de0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141533860_2 * */
    uint64_t f0x10_64; /* struct s_141534de0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141534de0_0) == 24, "");

struct s_141533860_2; /* likely: accessed elsewhere (types.h) */

struct s_141534de0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141534de0_32) == 36, "");

struct s_141534de0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint16_t f0xa4_16;
    uint8_t _pad_0xa6[4];
    uint16_t f0xaa_16;
    uint8_t _pad_0xac[22];
    uint16_t f0xc2_16;
    uint8_t _pad_0xc4[2];
    uint16_t f0xc6_16;
    uint16_t f0xc8_16;
    uint16_t f0xca_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141534de0_33) == 204, "");

// 0x141534de0 sub_141534de0 (1398 bytes)
// likely: that there is no result (heuristic)
void sub_141534de0(struct s_141534de0_0 *a1, void *a2, struct s_141533860_0 *a3)
{
    struct s_141534de0_32 *v1;
    void *v2, *v3, *v5;
    uint32_t v4, v22;
    uint64_t v6, v7, v8, v11, v12, v13, v14, v23;
    uint128_t v9, v15, v17, v19, v21;
    struct s_141534de0_33 *v10, *v16, *v18, *v20, *v24;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    sub_141533860(a3, &shadow_1, a1->f0x8_64, 0xffffffff, 0);
    v1 = (struct s_141534de0_32 *)shadow_1;
    v2 = *(ptr_u *)a2;
    v3 = (void *)v1->f0x0_64;
    shadow_0 = 0;
    v4 = v1->f0x20_32;
    v5 = *(ptr_u *)v2;
    v6 = 0;
    for (;;) {
        if (*(uint8_t *)(v5 + v6) == *(uint8_t *)("color" + v6)) goto continue_141534e50;
        v7 = 0;
        for (;;) {
            if (*(uint8_t *)(v5 + v7) != *(uint8_t *)("display" + v7)) break;
            if (v7 == 7) goto L_b51;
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
                                if ((uint32_t)strncmp("false", v3, v4 < 5 ? v4 : 5) /* likely */ == 0) {
                                    sub_1413f28d0(a1->f0x10_64 + 104, 0);
                                    goto L_b51;
                                }
                                if ((uint32_t)strncmp("true", v3, v4 < 4 ? v4 : 4) /* likely */ != 0) goto L_b51;
                                sub_1413f28d0(a1->f0x10_64 + 104, 1);
                                goto L_b51;
                            }
                            v8 = v8 + 1;
                        }
                        if ((uint32_t)strcmp(v5, "letterSpacing") /* likely */ != 0) {
                            if ((uint32_t)strcmp(v5, "marginLeft") /* likely */ != 0) {
                                if ((uint32_t)strcmp(v5, "marginRight") /* likely */ != 0) {
                                    if ((uint32_t)strcmp(v5, "textAlign") /* likely */ != 0) {
                                        if ((uint32_t)strcmp(v5, "textDecoration") /* likely */ != 0) {
                                            if ((uint32_t)strcmp(v5, "textIndent") /* likely */ == 0) {
                                                sub_141373b30(v3, &shadow_0, /*out xmm0*/ &v9) /* likely */;
                                                v10 = (struct s_141534de0_33 *)a1->f0x10_64;
                                                v10->f0xca_16 = v10->f0xca_16 | 4;
                                                v10->f0xc2_16 = f32_to_i32_trunc((float)as_f64((uint64_t)v9));
                                            }
                                        } else if ((uint32_t)strncmp("none", v3, v4 < 4 ? v4 : 4) /* likely */ != 0) {
                                            if ((uint32_t)strncmp("underline", v3, v4 < 9 ? v4 : 9) /* likely */ == 0) {
                                                sub_1413f2960(a1->f0x10_64 + 104, 1);
                                            }
                                        } else {
                                            sub_1413f2960(a1->f0x10_64 + 104, 0);
                                        }
                                    } else if ((uint32_t)strncmp("left", v3, v4 < 4 ? v4 : 4) /* likely */ != 0) {
                                        if ((uint32_t)strncmp("center", v3, v4 < 6 ? v4 : 6) /* likely */ != 0) {
                                            if ((uint32_t)strncmp("right", v3, v4 < 5 ? v4 : 5) /* likely */ != 0) {
                                                if ((uint32_t)strncmp("justify", v3, v4 < 7 ? v4 : 7) /* likely */ == 0) {
                                                    v11 = a1->f0x10_64 + 202;
                                                    *(uint16_u *)v11 = *(uint16_u *)v11 & 0xfdff;
                                                    *(uint16_u *)v11 = *(uint16_u *)v11 | 0x401;
                                                }
                                            } else {
                                                v12 = a1->f0x10_64 + 202;
                                                *(uint16_u *)v12 = *(uint16_u *)v12 & 0xfbff;
                                                *(uint16_u *)v12 = *(uint16_u *)v12 | 0x201;
                                            }
                                        } else {
                                            v13 = a1->f0x10_64 + 202;
                                            *(uint16_u *)v13 = *(uint16_u *)v13 | 0x601;
                                        }
                                    } else {
                                        v14 = a1->f0x10_64 + 202;
                                        *(uint16_u *)v14 = *(uint16_u *)v14 & 0xf9ff;
                                        *(uint16_u *)v14 = *(uint16_u *)v14 | 1;
                                    }
                                } else {
                                    sub_141373b30(v3, &shadow_0, /*out xmm0*/ &v15) /* likely */;
                                    v16 = (struct s_141534de0_33 *)a1->f0x10_64;
                                    v16->f0xca_16 = v16->f0xca_16 | 0x20;
                                    v16->f0xc8_16 = f32_to_i64_trunc((float)as_f64((uint64_t)v15));
                                }
                            } else {
                                sub_141373b30(v3, &shadow_0, /*out xmm0*/ &v17) /* likely */;
                                v18 = (struct s_141534de0_33 *)a1->f0x10_64;
                                v18->f0xca_16 = v18->f0xca_16 | 0x10;
                                v18->f0xc6_16 = f32_to_i64_trunc((float)as_f64((uint64_t)v17));
                            }
                        } else {
                            sub_141373b30(v3, &shadow_0, /*out xmm0*/ &v19) /* likely */;
                            v20 = (struct s_141534de0_33 *)a1->f0x10_64;
                            v20->f0xaa_16 = v20->f0xaa_16 | 2;
                            v20->f0xa4_16 = f32_to_i32_trunc((float)as_f64((uint64_t)v19) * 20.0f);
                        }
                    } else if ((uint32_t)strncmp("normal", v3, v4 < 6 ? v4 : 6) /* likely */ != 0) {
                        if ((uint32_t)strncmp("bold", v3, v4 < 4 ? v4 : 4) /* likely */ == 0) {
                            sub_1413f2460(a1->f0x10_64 + 104, 1);
                        }
                    } else {
                        sub_1413f2460(a1->f0x10_64 + 104, 0);
                    }
                } else if ((uint32_t)strncmp("normal", v3, v4 < 4 ? v4 : 4) /* likely */ != 0) {
                    if ((uint32_t)strncmp("italic", v3, v4 < 9 ? v4 : 9) /* likely */ == 0) {
                        sub_1413f2850(a1->f0x10_64 + 104, 1);
                    }
                } else {
                    sub_1413f2850(a1->f0x10_64 + 104, 0);
                }
            } else {
                sub_141373b30(v3, &shadow_0, /*out xmm0*/ &v21) /* likely */;
                sub_14149ee30(a1->f0x10_64 + 104, (float)as_f64((uint64_t)v21));
            }
        } else {
            sub_1413f2610(a1->f0x10_64 + 104, v3, v4);
        }
    L_b51:
        v22 = v1->f0x18_32;
        v1->f0x18_32 = v22 - 1;
        if (v22 == 1) {
            sub_1413c5580(v1);
        }
        return;
    continue_141534e50:
        if (v6 == 5) {
            v23 = strtol(v3 + 1, &shadow_0, 16) /* likely */;
            v24 = (struct s_141534de0_33 *)a1->f0x10_64;
            v24->f0xa0_32 = v24->f0xa0_32 & 0xff000000;
            v24->f0xa0_32 = v24->f0xa0_32 | ((uint32_t)v23 & 0xffffff);
            v24->f0xaa_16 = v24->f0xaa_16 | 1;
            goto L_b51;
        }
        v6 = v6 + 1;
    }
}
