/* sub_140f3c300 @ 0x140f3c300
 * 2299 bytes, 110 blocks, 609 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3c37a sub_1403ad800
 *   0x140f3c3ff sub_140f050a0
 *   0x140f3c40e sub_1402ec4a0
 *   0x140f3c429 (indirect)
 *   0x140f3c46b sub_140324820
 *   0x140f3c493 sub_1402edbc0
 *   0x140f3c49d sub_1402f1f40
 *   0x140f3c4af sub_1402f1c60
 *   0x140f3c4c0 sub_1402f1c90
 *   0x140f3c4e6 sub_1402ed780
 *   0x140f3c4f6 sub_1403c4d50
 *   0x140f3c50b sub_1402e9350
 *   0x140f3c522 sub_140324820
 *   0x140f3c583 sub_140324c10
 *   0x140f3c5b5 sub_1402d7bd0
 *   0x140f3c5d5 sub_140324c10
 *   0x140f3c5f3 memcpy (import)
 *   0x140f3c618 sub_1402d7bd0
 *   0x140f3c638 sub_140324c10
 *   0x140f3c694 sub_1403a6150
 *   0x140f3c6a6 sub_140324820
 *   0x140f3c6c1 (indirect)
 *   0x140f3c6dd sub_140324820
 *   0x140f3c6f9 sub_140324820
 *   0x140f3c728 sub_1402e51a0
 *   0x140f3c735 sub_1402f53f0
 *   0x140f3c74c sub_140f0b210
 *   0x140f3c758 sub_1403c4d50
 *   0x140f3c7ab sub_140324c10
 *   0x140f3c7c4 sub_140324e20
 *   0x140f3c7e2 sub_140324820
 *   0x140f3c7f7 sub_1403c4d50
 *   0x140f3c81b _wcsicmp (import)
 *   0x140f3c830 sub_140324820
 *   0x140f3c848 sub_140f0b490
 *   0x140f3c86c sub_1403a6150
 *   0x140f3c87f sub_140324820
 *   0x140f3c8e0 sub_140324c10
 *   0x140f3c912 sub_1402d7bd0
 *   0x140f3c932 sub_140324c10
 *   0x140f3c950 memcpy (import)
 *   0x140f3c975 sub_1402d7bd0
 *   0x140f3c995 sub_140324c10
 *   0x140f3c9f6 sub_1402d2f70
 *   0x140f3ca14 sub_1402d7bd0
 *   0x140f3ca34 sub_140324c10
 *   0x140f3caa0 sub_1403a6150
 *   0x140f3cab2 sub_140324820
 *   0x140f3cac7 sub_140324820
 *   0x140f3cae2 (indirect)
 *   0x140f3cafe sub_140324820
 *   0x140f3cb2b sub_1402e51a0
 *   0x140f3cb38 sub_1402f53f0
 *   0x140f3cb5b sub_140324820
 *   0x140f3cb77 sub_140324820
 *   0x140f3cbc7 sub_140396550
 *   0x140f3cbd6 __security_check_cookie
 * structure: 60 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x141e86b80 u"Resolved %d obfuscated product package name(s)."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423c1778 g_1423c1778 read 4
 *   0x1423d20c8 g_1423d20c8 read 8
 *   0x1423e7a08 g_1423e7a08 read 8
 * interface:
 *   signature: i64@rax sub_140f3c300(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f3c300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3c300_0) == 108, "");

struct s_140f3c300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3c300_32) == 104, "");

struct s_1402ec4a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f3c300_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f3c300_34 * */
    uint8_t _pad_0x68[208];
    uint64_t f0x138_64;
    uint8_t _pad_0x140[16];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3c300_33) == 337, "");

struct s_140f3c300_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3c300_34) == 217, "");

struct class_141b6a350; /* likely: a class, its layout is in types.h */

struct s_140f3c300_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3c300_35) == 12, "");

struct s_140f3c300_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1402edbc0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3c300_36) == 104, "");

struct s_1402edbc0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f3c300_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1402ed780_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3c300_37) == 104, "");

struct s_1402ed780_0; /* likely: accessed elsewhere (types.h) */

struct s_1402e9350_1; /* likely: accessed elsewhere (types.h) */

struct s_140f3c300_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3c300_38) == 12, "");

struct s_1402e51a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f0b210_0; /* likely: accessed elsewhere (types.h) */

struct s_1403adf90_0; /* likely: accessed elsewhere (types.h) */

struct s_140f3c300_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3c300_39) == 12, "");

struct s_140f3c300_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3c300_40) == 12, "");

struct s_140f3c300_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3c300_41) == 12, "");

struct s_140f3c300_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3c300_42) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140f3c300 sub_140f3c300 (2299 bytes)
// likely: the result (heuristic)
uint64_t sub_140f3c300(struct s_140f3c300_0 *a1)
{
    struct s_140f3c300_32 *v1;
    struct s_1402ec4a0_0 *v2;
    int32_t v3, v12, v18, v21, v26, v38, v39, v40, v53, v56, v61, v66, v67, v78, v79;
    uint32_t v4, v10, v11, v13, v16, v17, v22, v28, v29, v31, v35, v42, v51, v52, v57, v64, v65, v71,
        v72, v74;
    struct s_140f3c300_33 *v5;
    uint64_t v6, v14, v15, v24, v25, v27, v32, v36, v37, v41, v43, v45, v46, v47, v49, v50, v59, v60,
        v62, v69, v70, v75, v76, v77;
    uint8_t v7;
    struct class_141b6a350 *v8;
    struct s_140f3c300_35 *v9;
    int64_t v19, v54;
    void *v20, *v23, *v55, *v58, *v63, *v68;
    struct class_141b6a350 *v30;
    struct s_140f0b210_0 *v33;
    struct s_140f3c300_39 *v34;
    struct s_140f3c300_40 *v44;
    struct s_140f3c300_41 *v48;
    struct class_141b6a350 *v73;
    uint8_t local_1d8[32];
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint64_t local_1a0;
    uint8_t local_198[8];
    uint64_t local_190;
    uint8_t local_188[8];
    uint64_t local_180;
    uint8_t local_178[8];
    uint64_t local_170;
    uint8_t local_168[8];
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[8];
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[4];
    uint8_t local_84[4];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint8_t local_50[32];

    v1 = (struct s_140f3c300_32 *)(*(uint64_u *)&g_1423a8840 ^ (uint64_t)local_1d8);
    local_1b8 = 0;
    if (*(uint32_u *)&g_1423c1778 == 0) {
        return (uint64_t)v1;
    }
    if (*(uint64_u *)&g_1423e7a08 == 0) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)&g_1423d20c8;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (v1->f0x60_64 == 0) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1402ec4a0_0 *)sub_1403ad800();
    local_160 = (uint64_t)v2;
    local_1b0 = 0;
    v3 = 0;
    v1 = (struct s_140f3c300_32 *)v2;
    for (;;) {
        if (v3 >= 0) {
            if (v3 >= (int32_t)a1->f0x68_32) {
                v4 = 0;
            } else {
                v1 = (struct s_140f3c300_32 *)a1->f0x60_64;
                if (*(uint64_u *)((void *)v1 + ((int64_t)v3 << 3)) == 0) goto continue_140f3c3ab;
                v4 = 0;
            }
            for (;;) {
                if (v3 < 0 || v3 >= (int32_t)a1->f0x68_32) break;
                v5 = *(ptr_u *)(a1->f0x60_64 + ((int64_t)v3 << 3));
                local_80 = (uint64_t)v5;
                v1 = (struct s_140f3c300_32 *)v5->f0x60_64;
                if (v1 != NULL) {
                    if ((*(uint8_t *)((void *)v1 + 216) & 8) == 0) {
                        if ((v5->f0x150_8 & 1) == 0) {
                            sub_140f050a0(v5, &local_148);
                            v6 = local_148;
                            v1 = (struct s_140f3c300_32 *)sub_1402ec4a0(v2, v6);
                            if (v1 != NULL) {
                                v7 = 1;
                            } else {
                                v8 = *(ptr_u *)&g_1423e7a08;
                                v9 = (struct s_140f3c300_35 *)v8->vt->vf9(v8, &local_f8, v6) /* likely */;
                                v10 = v4 | 1;
                                local_1b8 = v10;
                                v11 = v9->f0x8_32;
                                v12 = v11 == 0 ? 0 : v11 - 1;
                                if (v12 > 0) {
                                    v4 = v10;
                                    v1 = (struct s_140f3c300_32 *)(uint64_t)(uint32_t)v12;
                                    v7 = 1;
                                } else {
                                    v4 = v10;
                                    v7 = 0;
                                    v1 = (struct s_140f3c300_32 *)(uint64_t)(uint32_t)v12;
                                }
                            }
                            if (((uint8_t)v4 & 1) != 0) {
                                v13 = v4 & 0xfffffffe;
                                local_1b8 = v13;
                                local_f0 = 0;
                                v14 = local_f8;
                                if (v14 == 0) {
                                    v4 = v13;
                                } else {
                                    v1 = (struct s_140f3c300_32 *)sub_140324820(v14) /* likely */;
                                    local_f8 = 0;
                                    v4 = v13;
                                }
                            }
                            if (v7 == 0) {
                                sub_1402edbc0(*(uint64_u *)(*(uint64_u *)&g_1423d20c8 + 96), &local_1b4, v5->f0x138_64);
                                v1 = (struct s_140f3c300_32 *)sub_1402f1f40(&local_1b4);
                                if ((uint32_t)(uint64_t)v1 != 0) {
                                    v1 = (struct s_140f3c300_32 *)sub_1402f1c60(&local_1b4);
                                    if ((uint32_t)(uint64_t)v1 == 0) {
                                        v1 = (struct s_140f3c300_32 *)sub_1402f1c90(local_1b4);
                                        if ((uint32_t)(uint64_t)v1 != 0) {
                                            sub_1402ed780(*(uint64_u *)(*(uint64_u *)&g_1423d20c8 + 96), v5->f0x138_64, local_50);
                                            sub_1402e9350(&local_1a0, sub_1403c4d50((void *)v5 + 312, &local_e8), local_50);
                                            local_e0 = 0;
                                            v15 = local_e8;
                                            if (v15 != 0) {
                                                sub_140324820(v15) /* likely */;
                                                local_e8 = 0;
                                            }
                                            v16 = *(uint32_u *)local_198;
                                            v17 = (int32_t)-(int32_t)(v16 != 0) + 4;
                                            local_1ac = v17;
                                            local_1a8 = v16 == 0 ? v16 : v16 - 1;
                                            local_180 = 0;
                                            *(uint32_u *)&local_178[4] = 0;
                                            *(uint32_u *)local_178 = 0;
                                            v18 = v16 + v17;
                                            if (v18 == 0) {
                                                v19 = v16;
                                                v20 = NULL;
                                                v21 = 0;
                                                v22 = 0;
                                                v23 = NULL;
                                            } else {
                                                *(uint32_u *)&local_178[4] = v18;
                                                if (v18 < 1) {
                                                    v19 = v16;
                                                    v20 = NULL;
                                                    v21 = v18;
                                                    v22 = v18;
                                                    v23 = NULL;
                                                } else {
                                                    v20 = (void *)sub_140324c10(0, (uint32_t)(v18 << 1), 8) /* likely */;
                                                    local_180 = (uint64_t)v20;
                                                    v19 = *(uint32_u *)local_198;
                                                    v21 = v18;
                                                    v22 = v18;
                                                    v23 = v20;
                                                }
                                            }
                                            if ((uint32_t)v19 == 0) {
                                                v24 = 0;
                                            } else {
                                                v24 = (int32_t)v19;
                                                *(uint32_u *)local_178 = v19;
                                                if ((int32_t)v19 > v21) {
                                                    v25 = sub_1402d7bd0(v19, v22, 2);
                                                    v22 = v25;
                                                    *(uint32_u *)&local_178[4] = v25;
                                                    if (v20 != NULL || (int32_t)v25 >= 1) {
                                                        v20 = (void *)sub_140324c10(v20, (uint32_t)(v25 << 1), 8) /* likely */;
                                                        local_180 = (uint64_t)v20;
                                                        v23 = v20;
                                                    }
                                                }
                                                memcpy(v20, local_1a0, v24 << 1) /* likely */;
                                            }
                                            v26 = local_1ac + (uint32_t)v24;
                                            *(uint32_u *)local_178 = v26;
                                            if (v26 > (int32_t)v22) {
                                                v27 = sub_1402d7bd0((uint32_t)v26, v22, 2);
                                                v22 = v27;
                                                *(uint32_u *)&local_178[4] = v27;
                                                if (v20 != NULL || (int32_t)v27 >= 1) {
                                                    v23 = (void *)sub_140324c10(v20, (uint32_t)(v27 << 1), 8) /* likely */;
                                                }
                                            }
                                            *(uint64_u *)(v23 + ((int64_t)(int32_t)local_1a8 << 1)) = 0x460053005f;
                                            local_118 = (uint64_t)v23;
                                            local_180 = 0;
                                            *(uint32_u *)local_110 = v26;
                                            *(uint32_u *)&local_110[4] = v22;
                                            *(uint64_u *)local_178 = 0;
                                            v28 = local_1b8;
                                            v29 = v28 | 2;
                                            local_1b8 = v29;
                                            sub_1403a6150(&local_140, v26 != 0 ? (uint64_t)v23 : (uint64_t)&g_141a682c0, 1);
                                            *(uint64_u *)local_110 = 0;
                                            if (v23 != NULL) {
                                                sub_140324820(v23) /* likely */;
                                                local_118 = 0;
                                            }
                                            v30 = *(ptr_u *)&g_1423e7a08;
                                            v1 = (struct s_140f3c300_32 *)v30->vt->vf9(v30, &local_d8, local_140) /* likely */;
                                            v31 = *(uint32_u *)((void *)v1 + 8);
                                            local_d0 = 0;
                                            v32 = local_d8;
                                            if (v32 != 0) {
                                                v1 = (struct s_140f3c300_32 *)sub_140324820(v32) /* likely */;
                                                local_d8 = 0;
                                            }
                                            if ((v31 == 0 ? 0 : v31 - 1) != 0) {
                                                local_78 = local_148;
                                                local_70 = local_140;
                                                sub_1402e51a0(local_160, local_88, &local_78, 0);
                                                sub_1402f53f0(local_140, local_148);
                                                local_1b0 = local_1b0 + 1;
                                                v33 = (struct s_140f0b210_0 *)local_80;
                                                v34 = (struct s_140f3c300_39 *)sub_1403c4d50(sub_140f0b210(v33, local_58), &local_c8);
                                                v35 = v34->f0x8_32;
                                                if (v35 == 0) {
                                                    v36 = (uint64_t)&g_141a682c0;
                                                    v37 = 0;
                                                } else {
                                                    v36 = v34->f0x0_64;
                                                    v38 = v35 - 1;
                                                    v39 = v35 - 3;
                                                    if (v39 < 0) {
                                                        v37 = 0;
                                                    } else {
                                                        v37 = (uint32_t)(v39 < v38 ? v39 : v38);
                                                    }
                                                }
                                                v40 = (uint32_t)v37 == 0 ? 0 : (uint32_t)(v37 + 1);
                                                local_158 = 0;
                                                *(uint32_u *)local_150 = v40;
                                                *(uint32_u *)&local_150[4] = v40;
                                                if (v40 < 1) {
                                                    v41 = 0;
                                                } else {
                                                    v41 = sub_140324c10(0, (uint32_t)(v40 << 1), 8) /* likely */;
                                                    local_158 = v41;
                                                }
                                                if (v40 != 0) {
                                                    sub_140324e20(v41, v36, (uint32_t)v40) /* likely */;
                                                }
                                                v42 = v28 | 6;
                                                local_1b8 = v42;
                                                local_c0 = 0;
                                                v43 = local_c8;
                                                if (v43 != 0) {
                                                    sub_140324820(v43) /* likely */;
                                                    local_c8 = 0;
                                                }
                                                v44 = (struct s_140f3c300_40 *)sub_1403c4d50((void *)v33 + 312, &local_b8);
                                                if (v44->f0x8_32 == 0) {
                                                    v45 = (uint64_t)&g_141a682c0;
                                                } else {
                                                    v45 = v44->f0x0_64;
                                                }
                                                v46 = _wcsicmp(v40 != 0 ? v41 : (uint64_t)&g_141a682c0, v45) /* likely */;
                                                local_b0 = 0;
                                                v47 = local_b8;
                                                if (v47 == 0) {
                                                    v1 = (struct s_140f3c300_32 *)v46;
                                                } else {
                                                    v1 = (struct s_140f3c300_32 *)sub_140324820(v47) /* likely */;
                                                    local_b8 = 0;
                                                }
                                                if ((uint32_t)v46 != 0) {
                                                    v4 = v42;
                                                } else {
                                                    v48 = (struct s_140f3c300_41 *)sub_140f0b490(v33, &local_a8);
                                                    if (v48->f0x8_32 == (uint32_t)v46) {
                                                        v49 = (uint64_t)&g_141a682c0;
                                                    } else {
                                                        v49 = v48->f0x0_64;
                                                    }
                                                    sub_1403a6150(&local_120, v49, 1);
                                                    local_a0 = 0;
                                                    v50 = local_a8;
                                                    if (v50 != 0) {
                                                        sub_140324820(v50) /* likely */;
                                                        local_a8 = 0;
                                                    }
                                                    v51 = *(uint32_u *)local_198;
                                                    v52 = (int32_t)-(int32_t)(v51 != 0) + 3;
                                                    local_1a8 = v52;
                                                    local_1ac = v51 == 0 ? v51 : v51 - 1;
                                                    local_170 = 0;
                                                    *(uint32_u *)&local_168[4] = 0;
                                                    *(uint32_u *)local_168 = 0;
                                                    v53 = v51 + v52;
                                                    if (v53 == 0) {
                                                        v54 = v51;
                                                        v55 = NULL;
                                                        v56 = 0;
                                                        v57 = 0;
                                                        v58 = NULL;
                                                    } else {
                                                        *(uint32_u *)&local_168[4] = v53;
                                                        if (v53 < 1) {
                                                            v54 = v51;
                                                            v55 = NULL;
                                                            v56 = v53;
                                                            v57 = v53;
                                                            v58 = NULL;
                                                        } else {
                                                            v55 = (void *)sub_140324c10(0, (uint32_t)(v53 << 1), 8) /* likely */;
                                                            local_170 = (uint64_t)v55;
                                                            v54 = *(uint32_u *)local_198;
                                                            v56 = v53;
                                                            v57 = v53;
                                                            v58 = v55;
                                                        }
                                                    }
                                                    if ((uint32_t)v54 == 0) {
                                                        v59 = 0;
                                                    } else {
                                                        v59 = (int32_t)v54;
                                                        *(uint32_u *)local_168 = v54;
                                                        if ((int32_t)v54 > v56) {
                                                            v60 = sub_1402d7bd0(v54, v57, 2);
                                                            v57 = v60;
                                                            *(uint32_u *)&local_168[4] = v60;
                                                            if (v55 != NULL || (int32_t)v60 >= 1) {
                                                                v55 = (void *)sub_140324c10(v55, (uint32_t)(v60 << 1), 8) /* likely */;
                                                                local_170 = (uint64_t)v55;
                                                                v58 = v55;
                                                            }
                                                        }
                                                        memcpy(v55, local_1a0, v59 << 1) /* likely */;
                                                    }
                                                    v61 = local_1a8 + (uint32_t)v59;
                                                    *(uint32_u *)local_168 = v61;
                                                    if (v61 > (int32_t)v57) {
                                                        v62 = sub_1402d7bd0((uint32_t)v61, v57, 2);
                                                        v57 = v62;
                                                        *(uint32_u *)&local_168[4] = v62;
                                                        if (v55 != NULL || (int32_t)v62 >= 1) {
                                                            v58 = (void *)sub_140324c10(v55, (uint32_t)(v62 << 1), 8) /* likely */;
                                                        }
                                                    }
                                                    v63 = v58 + ((int64_t)(int32_t)local_1ac << 1);
                                                    *(uint32_u *)v63 = 0x54005f;
                                                    *(uint16_u *)(v63 + 4) = 0;
                                                    local_130 = (uint64_t)v58;
                                                    local_170 = 0;
                                                    *(uint32_u *)local_128 = v61;
                                                    *(uint32_u *)&local_128[4] = v57;
                                                    *(uint64_u *)local_168 = 0;
                                                    v64 = local_1b8;
                                                    v65 = (int32_t)-(int32_t)(v61 != 0) + 4;
                                                    sub_1402d2f70(&local_190, &local_130, v65);
                                                    v66 = *(uint32_u *)local_188 + v65;
                                                    *(uint32_u *)local_188 = v66;
                                                    v67 = *(uint32_u *)&local_188[4];
                                                    if (v66 <= v67) {
                                                        v68 = (void *)local_190;
                                                    } else {
                                                        v69 = sub_1402d7bd0((uint32_t)v66, (uint32_t)v67, 2);
                                                        *(uint32_u *)&local_188[4] = v69;
                                                        v68 = (void *)local_190;
                                                        if (v68 != NULL || (int32_t)v69 >= 1) {
                                                            v68 = (void *)sub_140324c10(v68, (uint32_t)(v69 << 1), 8) /* likely */;
                                                            local_190 = (uint64_t)v68;
                                                        }
                                                    }
                                                    *(uint64_u *)(v68 + ((int64_t)(v61 == 0 ? v61 : v61 - 1) << 1)) = 0x460053005f;
                                                    v70 = local_190;
                                                    local_108 = v70;
                                                    local_190 = 0;
                                                    v71 = *(uint32_u *)local_188;
                                                    *(uint32_u *)local_100 = v71;
                                                    *(uint32_u *)&local_100[4] = *(uint32_u *)&local_188[4];
                                                    *(uint64_u *)local_188 = 0;
                                                    v72 = v64 | 0x18;
                                                    local_1b8 = v72;
                                                    sub_1403a6150(&local_138, v71 != 0 ? v70 : (uint64_t)&g_141a682c0, 1);
                                                    *(uint64_u *)local_100 = 0;
                                                    if (v70 != 0) {
                                                        sub_140324820(v70) /* likely */;
                                                        local_108 = 0;
                                                    }
                                                    *(uint64_u *)local_128 = 0;
                                                    if (v58 != NULL) {
                                                        sub_140324820(v58) /* likely */;
                                                        local_130 = 0;
                                                    }
                                                    v73 = *(ptr_u *)&g_1423e7a08;
                                                    v1 = (struct s_140f3c300_32 *)v73->vt->vf9(v73, &local_98, local_138) /* likely */;
                                                    v74 = *(uint32_u *)((void *)v1 + 8);
                                                    local_90 = 0;
                                                    v75 = local_98;
                                                    if (v75 != 0) {
                                                        v1 = (struct s_140f3c300_32 *)sub_140324820(v75) /* likely */;
                                                        local_98 = 0;
                                                    }
                                                    if ((int32_t)(v74 == 0 ? 0 : v74 - 1) >= 1) {
                                                        local_68 = local_120;
                                                        local_60 = local_138;
                                                        sub_1402e51a0(local_160, local_84, &local_68, 0);
                                                        v1 = (struct s_140f3c300_32 *)sub_1402f53f0(local_138, local_120);
                                                        local_1b8 = v72;
                                                    }
                                                    v41 = local_158;
                                                    v4 = v72;
                                                }
                                                *(uint64_u *)local_150 = 0;
                                                if (v41 != 0) {
                                                    v1 = (struct s_140f3c300_32 *)sub_140324820(v41) /* likely */;
                                                    local_158 = 0;
                                                }
                                                *(uint64_u *)local_198 = 0;
                                                v76 = local_1a0;
                                                if (v76 != 0) {
                                                    v1 = (struct s_140f3c300_32 *)sub_140324820(v76) /* likely */;
                                                    local_1a0 = 0;
                                                }
                                            } else {
                                                *(uint64_u *)local_198 = 0;
                                                v77 = local_1a0;
                                                if (v77 != 0) {
                                                    v1 = (struct s_140f3c300_32 *)sub_140324820(v77) /* likely */;
                                                    local_1a0 = 0;
                                                }
                                                v4 = v29;
                                            }
                                            v2 = (struct s_1402ec4a0_0 *)local_160;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                for (;;) {
                    v78 = v3 + 1;
                    if (v78 < 0) goto break_b107;
                    if (v78 >= (int32_t)a1->f0x68_32) {
                        v3 = v78;
                        break;
                    }
                    v1 = (struct s_140f3c300_32 *)a1->f0x60_64;
                    if (*(uint64_u *)((void *)v1 + ((int64_t)v78 << 3)) != 0) {
                        v3 = v78;
                        break;
                    }
                    v3 = v78;
                }
            }
        }
    break_b107:
        v79 = local_1b0;
        if (v79 < 1) {
            return (uint64_t)v1;
        }
        v1 = (struct s_140f3c300_32 *)sub_140396550(*(uint64_u *)&g_1422b1420, 882, u"Resolved %d obfuscated product package name(s).", (uint32_t)v79) /* likely */;
        return (uint64_t)v1;
    continue_140f3c3ab:
        v3 = v3 + 1;
    }
}
