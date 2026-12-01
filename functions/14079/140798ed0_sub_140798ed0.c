/* sub_140798ed0 @ 0x140798ed0
 * 1784 bytes, 95 blocks, 454 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140798f6a sub_1407d48c0
 *   0x140798fac sub_1402d7bd0
 *   0x140798fd5 sub_140324c10
 *   0x140799045 sub_1407a32b0
 *   0x14079906b sub_1407d48c0
 *   0x1407990bd sub_1407a7630
 *   0x1407990f3 sub_1407a7630
 *   0x140799125 class_141c997a8::class_141c997a8
 *   0x14079917e sub_1407e4bf0
 *   0x1407991b1 (indirect)
 *   0x1407991c9 (indirect)
 *   0x140799246 (indirect)
 *   0x1407992ab sub_1402d7bd0
 *   0x1407992cf sub_140324c10
 *   0x1407993c9 sub_140762ca0
 *   0x1407993d8 sub_14077a4a0
 *   0x140799422 (indirect)
 *   0x140799466 sub_1402d7bd0
 *   0x140799484 sub_140324c10
 *   0x1407994c7 sub_1402d7bd0
 *   0x1407994e9 sub_140324c10
 *   0x140799525 (indirect)
 *   0x140799536 (indirect)
 *   0x14079953c sub_1407fd7e0
 *   0x140799570 sub_140324820
 *   0x140799595 sub_140324820
 * structure: 51 ifs, 0 switches, 8 loops, 8 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141ca0ff8 g_141ca0ff8 stored
 *   0x1424fe188 g_1424fe188 read 8
 * interface:
 *   signature: i32@rax sub_140798ed0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i8 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i16 a8@stack+0x48, i16 a9@stack+0x50)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 42 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407a7630_1; /* likely: accessed elsewhere (types.h) */

struct s_140798ed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140798ed0_0) == 172, "");

struct s_140798ed0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140798ed0_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140798ed0_32) == 12, "");

struct s_140798ed0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140798ed0_33) == 16, "");

struct s_1407d48c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140798ed0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint8_t f0x410_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140798ed0_34) == 1041, "");

struct s_140798ed0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[28];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140798ed0_35) == 69, "");

struct s_140798ed0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140798ed0_36) == 12, "");

struct s_140798ed0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140798ed0_37) == 48, "");

// 0x140798ed0 sub_140798ed0 (1784 bytes)
// likely: the result (heuristic)
int32_t sub_140798ed0(struct s_140798ed0_0 *a1, struct s_1407a7630_1 *a2, struct s_1407a7630_1 *a3, float a4, uint8_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint16_t a9, uint16_t a10)
{
    struct s_140798ed0_32 *v1;
    uint64_t v2, v6, v10, v13, v24, v32, v35, v36, v37, v39, v48, v50, v60, v61, v68, v69, v72, v73;
    int32_t v3, v5, v8, v9, v11, v12, v14, v27, v28, v29, v41, v42, v43, v45, v46, v47, v51, v54, v56,
        v57, v58, v59, v62, v64, v65, v66, v67, v70;
    uint32_t v4, v16, v17, v25, v26, v30, v31, v44, v53;
    void *v7, *v15, *v38, *v40, *v55, *v63, *v71;
    struct s_140798ed0_34 *v18;
    uint128_t v19;
    uint16_t v20, v21, v22, v23;
    struct s_140798ed0_35 *v33;
    struct s_140798ed0_33 *v34;
    struct s_140798ed0_36 *v49;
    struct s_140798ed0_37 *v52;
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint16_t local_194;
    uint64_t local_190;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint128_t local_128;
    uint8_t local_118[16];
    uint8_t local_108[8];
    uint64_t local_f8;
    uint64_t local_e0;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    local_1a8 = 0;
    local_1a0 = 0;
    local_19c = 0;
    v1 = (struct s_140798ed0_32 *)a6;
    if (v1 != NULL) {
        v1 = (struct s_140798ed0_32 *)a6;
        if ((int32_t)v1->f0x8_32 >= 1) {
            v2 = 0;
            v3 = 0;
            v4 = 0;
            v5 = 0;
            do {
                v6 = sub_1407d48c0(*(uint64_u *)*(uint64_u *)(v1->f0x0_64 + v2));
                if (v3 >= 1) {
                    v7 = (void *)local_1a8;
                    v8 = 0;
                    do {
                        if (*(uint64_u *)v7 == v6) goto continue_b12;
                        v9 = v8 + 1;
                        v7 = v7 + 8;
                        v8 = v9;
                    } while (v8 < v3);
                }
                v10 = v3;
                v11 = v3 + 1;
                local_1a0 = v11;
                if (v11 <= (int32_t)v4) {
                    *(uint64_u *)(local_1a8 + (v10 << 3)) = v6;
                    v3 = v11;
                } else {
                    v12 = (uint32_t)sub_1402d7bd0((uint32_t)v11, v4, 8);
                    local_19c = v12;
                    v13 = local_1a8;
                    if (v13 != 0 || v12 >= 1) {
                        local_1a8 = sub_140324c10(v13, (uint32_t)(v12 << 3), 8) /* likely */;
                        v4 = v12;
                        *(uint64_u *)(local_1a8 + (v10 << 3)) = v6;
                        v3 = v11;
                    } else {
                        v4 = v12;
                        *(uint64_u *)(local_1a8 + (v10 << 3)) = v6;
                        v3 = v11;
                    }
                }
            continue_b12:
                v14 = v5 + 1;
                v1 = (struct s_140798ed0_32 *)a6;
                v2 = v2 + 8;
                v5 = v14;
            } while (v5 < (int32_t)v1->f0x8_32);
            a1 = (struct s_140798ed0_0 *)shadow_0;
            if (v3 >= 2) {
                v15 = (void *)a7;
                if (v15 != NULL) {
                    *(uint64_u *)v15 = 0;
                }
                sub_1407a32b0(__noarg, shadow_1, shadow_2, v1, a4, a5);
                v16 = 1;
                v17 = v16;
                goto L_b92;
            }
            a2 = (struct s_1407a7630_1 *)shadow_1;
            a3 = (struct s_1407a7630_1 *)shadow_2;
        }
    }
    v18 = (struct s_140798ed0_34 *)sub_1407d48c0(a1);
    if (v18 == NULL || (v18->f0x410_8 & 1) == 0) {
        v19 = 0xbf800000;
    } else {
        v19 = 0x40a00000;
    }
    v20 = a9;
    if (v20 != 0xffff) {
        v21 = v20;
    } else {
        v22 = (uint16_t)sub_1407a7630(a1, a2, 1, v19, 1, 0xbf800000);
        a9 = v22;
        v21 = v22;
    }
    v23 = a10;
    if (v23 != 0xffff) {
        v24 = v23;
    } else {
        v24 = sub_1407a7630(a1, a3, 1, v19, 1, 0xbf800000);
        a10 = v24;
    }
    if (v21 == 0xffff) {
        *(uint64_u *)a7 = 0;
        v25 = 0;
        v17 = v25;
    } else if ((uint16_t)v24 == 0xffff) {
        *(uint64_u *)a7 = 0;
        v26 = 0;
        v17 = v26;
    } else {
        class_141c997a8__ctor((struct class_141c997a8 *)&local_f8, a1, v21, (uint16_t)v24);
        local_f8 = (uint64_t)&g_141ca0ff8;
        v27 = a1->f0x80_32;
        v28 = a1->f0xa8_32;
        if ((uint16_t)(v28 >= v27 ? v28 : v27) != 0) {
            v29 = v28;
            v30 = 0;
            for (;;) {
                v31 = a1->f0x80_32;
                if (v29 < 1) {
                    v32 = (uint16_t)v30;
                    v33 = (struct s_140798ed0_35 *)(*(uint32_u *)(a1->f0x78_64 + (v32 << 4)) + a1->f0x88_64);
                } else if ((uint32_t)v29 == v31 || v31 == 0) {
                    v32 = (uint16_t)v30;
                    v33 = *(ptr_u *)(a1->f0xa0_64 + (v32 << 3));
                } else {
                    sub_1407e4bf0(a1);
                    v32 = (uint16_t)v30;
                    v33 = (struct s_140798ed0_35 *)(*(uint32_u *)(a1->f0x78_64 + (v32 << 4)) + a1->f0x88_64);
                }
                if (v33->f0x44_8 == 0) {
                    if ((uint32_t)VCALL(v33, 1)(v33, a9) /* likely */ != 0) {
                        if ((uint32_t)VCALL(v33, 1)(v33, a10) /* likely */ != 0) {
                            v34 = (struct s_140798ed0_33 *)v1->f0x0_64;
                            v35 = v33->f0x18_64;
                            v36 = v35 + ((int64_t)(int32_t)v33->f0x20_32 << 3);
                            if (v35 < v36) {
                                v37 = v34->f0x0_64;
                                v38 = (void *)v35;
                                while (*(uint64_u *)v38 != v37) {
                                    v38 = v38 + 8;
                                    if ((uint64_t)v38 >= v36) goto L_b51;
                                }
                                if ((uint32_t)(((uint64_t)v38 - v35) >> 3) != -1) {
                                    v39 = v34->f0x8_64;
                                    v40 = (void *)v35;
                                    while (*(uint64_u *)v40 != v39) {
                                        v40 = v40 + 8;
                                        if ((uint64_t)v40 >= v36) goto L_b51;
                                    }
                                    if ((uint32_t)(((uint64_t)v40 - v35) >> 3) != -1) {
                                        if ((uint32_t)VCALL(v33, 19)(v33, v39, v35, v34) /* likely */ == 1) {
                                            if ((uint16_t)v32 != 0xffff) goto L_b60;
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            L_b51:
                v41 = v30 + 1;
                v42 = a1->f0x80_32;
                v43 = a1->f0xa8_32;
                if (v41 >= (uint16_t)(v43 >= v42 ? v43 : v42)) break;
                v29 = v43;
                v30 = v41;
            }
        }
        v44 = a1->f0x90_32;
        v45 = v44 + 136;
        a1->f0x90_32 = v45;
        v46 = a1->f0x94_32;
        if (v45 > v46) {
            v47 = (uint32_t)sub_1402d7bd0((uint32_t)v45, (uint32_t)v46, 1);
            a1->f0x94_32 = v47;
            v48 = a1->f0x88_64;
            if (v48 != 0 || v47 >= 1) {
                a1->f0x88_64 = sub_140324c10(v48, (uint32_t)v47, 8) /* likely */;
            }
        }
        v33 = (struct s_140798ed0_35 *)(v44 + a1->f0x88_64);
        *(uint64_u *)&local_188[8] = 0;
        *(uint32_u *)local_178 = *(uint32_u *)local_178 & 0xfffffff0;
        *(uint32_u *)&local_178[4] = 0xffffffff;
        *(uint64_u *)&local_178[8] = 0;
        *(uint64_u *)local_168 = 0;
        *(uint64_u *)&local_168[8] = 0;
        *(uint64_u *)local_158 = 0;
        *(uint8_t *)&local_148[4] = 0;
        *(uint32_u *)&local_148[8] = 0;
        *(uint8_t *)&local_148[12] = 255;
        *(uint64_u *)local_138 = 0xffffffffffffffff;
        *(uint64_u *)&local_138[8] = 0;
        local_128 = 0;
        *(uint64_u *)local_118 = 0;
        *(uint32_u *)&local_118[8] = 0;
        *(uint32_u *)&local_118[12] = 0xffffffff;
        *(uint8_t *)local_108 = 0;
        *(ptr_u *)local_188 = (void *)&g_141ca0ff8;
        *(uint128_u *)v33 = *(uint128_u *)local_188;
        *(uint128_u *)((void *)v33 + 16) = *(uint128_u *)local_178;
        *(uint128_u *)&v33->f0x20_32 = *(uint128_u *)local_168;
        *(uint128_u *)((void *)v33 + 48) = *(uint128_u *)local_158;
        *(uint128_u *)((void *)v33 + 64) = *(uint128_u *)local_148;
        *(uint128_u *)((void *)v33 + 80) = *(uint128_u *)local_138;
        *(uint128_u *)((void *)v33 + 96) = 0;
        *(uint128_u *)((void *)v33 + 112) = *(uint128_u *)local_118;
        *(uint64_u *)((void *)v33 + 128) = *(uint64_u *)local_108;
        local_198 = v44;
        local_194 = 136;
        local_190 = *(uint64_u *)&g_1424fe188;
        v32 = (uint32_t)sub_140762ca0((void *)a1 + 120, &local_198);
        sub_14077a4a0(v33, &local_f8);
        *(float_u *)((void *)v33 + 40) = a4;
        *(uint8_t *)((void *)v33 + 76) = a5;
        if (v1 != NULL) {
        L_b60:
            v49 = (struct s_140798ed0_36 *)a6;
            if ((int32_t)v49->f0x8_32 >= 1) {
                v50 = 0;
                v51 = 0;
                do {
                    v52 = *(ptr_u *)(v49->f0x0_64 + (v50 << 3));
                    if (v50 != 0) {
                        v53 = (uint32_t)VCALL(v33, 19)(v33) /* likely */;
                        if (v53 != 0 || a8 != v53) goto L_b74;
                    }
                    v54 = v52->f0x28_32;
                    if (v54 >= 1) {
                        v55 = (void *)v52->f0x20_64;
                        v56 = 0;
                        do {
                            if (*(uint16_u *)v55 == (uint16_t)v32) goto L_b74;
                            v57 = v56 + 1;
                            v55 = v55 + 2;
                            v56 = v57;
                        } while (v56 < v54);
                    }
                    v58 = v54 + 1;
                    v52->f0x28_32 = v58;
                    v59 = v52->f0x2c_32;
                    if (v58 <= v59) {
                        *(uint16_u *)(v52->f0x20_64 + ((int64_t)v54 << 1)) = v32;
                    } else {
                        v60 = sub_1402d7bd0((uint32_t)v58, (uint32_t)v59, 2);
                        v52->f0x2c_32 = v60;
                        v61 = v52->f0x20_64;
                        if (v61 != 0 || (int32_t)v60 >= 1) {
                            v52->f0x20_64 = sub_140324c10(v61, (uint32_t)(v60 << 1), 8) /* likely */;
                            *(uint16_u *)(v52->f0x20_64 + ((int64_t)v54 << 1)) = v32;
                        } else {
                            *(uint16_u *)(v52->f0x20_64 + ((int64_t)v54 << 1)) = v32;
                        }
                    }
                L_b74:
                    v62 = v33->f0x20_32;
                    if (v62 >= 1) {
                        v63 = (void *)v33->f0x18_64;
                        v64 = 0;
                        do {
                            if (*(uint64_u *)v63 == (uint64_t)v52) goto continue_b83;
                            v65 = v64 + 1;
                            v63 = v63 + 8;
                            v64 = v65;
                        } while (v64 < v62);
                    }
                    v66 = v62 + 1;
                    v33->f0x20_32 = v66;
                    v67 = v33->f0x24_32;
                    if (v66 <= v67) {
                        *(ptr_u *)(v33->f0x18_64 + ((int64_t)v62 << 3)) = v52;
                    } else {
                        v68 = sub_1402d7bd0((uint32_t)v66, (uint32_t)v67, 8);
                        v33->f0x24_32 = v68;
                        v69 = v33->f0x18_64;
                        if (v69 != 0 || (int32_t)v68 >= 1) {
                            v33->f0x18_64 = sub_140324c10(v69, (uint32_t)(v68 << 3), 8) /* likely */;
                            *(ptr_u *)(v33->f0x18_64 + ((int64_t)v62 << 3)) = v52;
                        } else {
                            *(ptr_u *)(v33->f0x18_64 + ((int64_t)v62 << 3)) = v52;
                        }
                    }
                continue_b83:
                    v70 = v51 + 1;
                    v49 = (struct s_140798ed0_36 *)a6;
                    v50 = v50 + 1;
                    v51 = v70;
                } while (v51 < (int32_t)v49->f0x8_32);
            }
            v1 = (struct s_140798ed0_32 *)a6;
            VCALL(v33, 14)(v33, *(uint64_u *)v1->f0x0_64) /* likely */;
            VCALL(v33, 15)(v33, *(uint64_u *)(v1->f0x0_64 + 8)) /* likely */;
            sub_1407fd7e0(v33);
        }
        v71 = (void *)a7;
        if (v71 != NULL) {
            *(uint64_u *)v71 = v1 != NULL ? (uint64_t)v33 : 0;
        }
        v72 = local_e0;
        if (v72 != 0) {
            sub_140324820(v72) /* likely */;
        }
        v17 = v33 != NULL;
    }
L_b92:
    v73 = local_1a8;
    if (v73 != 0) {
        sub_140324820(v73) /* likely */;
    }
    return v17;
}
