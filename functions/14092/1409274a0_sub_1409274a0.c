/* sub_1409274a0 @ 0x1409274a0
 * 2203 bytes, 138 blocks, 605 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409274ca sub_1404894f0
 *   0x14092751f sub_140340df0
 *   0x14092752e sub_140918350
 *   0x14092756f (indirect)
 *   0x140927588 (indirect)
 *   0x1409275af (indirect)
 *   0x1409275c8 (indirect)
 *   0x1409275d8 sub_140919df0
 *   0x1409275ef (indirect)
 *   0x14092761e (indirect)
 *   0x140927673 sub_140927330
 *   0x14092767f sub_1409208b0
 *   0x140927744 sub_140919ac0
 *   0x140927753 (indirect)
 *   0x14092775d (indirect)
 *   0x1409277b9 (indirect)
 *   0x1409277dd (indirect)
 *   0x1409277e8 class_141b7b258::~class_141b7b258
 *   0x1409277f8 sub_140927d40
 *   0x14092781a (indirect)
 *   0x140927853 (indirect)
 *   0x140927870 (indirect)
 *   0x14092788f (indirect)
 *   0x1409278ac (indirect)
 *   0x1409278c3 (indirect)
 *   0x1409278f3 (indirect)
 *   0x140927910 (indirect)
 *   0x14092791c (indirect)
 *   0x140927940 (indirect)
 *   0x140927954 sub_140927120
 *   0x14092796c sub_140918530
 *   0x14092799f (indirect)
 *   0x1409279c2 (indirect)
 *   0x1409279d6 sub_1405541e0
 *   0x1409279e5 sub_140549760
 *   0x140927a2f (indirect)
 *   0x140927a4c (indirect)
 *   0x140927a95 (indirect)
 *   0x140927abf (indirect)
 *   0x140927adc (indirect)
 *   0x140927b0f sub_140324c10
 *   0x140927b35 sub_1402d7bd0
 *   0x140927b58 sub_140324c10
 *   0x140927b77 (indirect)
 *   0x140927b83 sub_1407604d0
 *   0x140927b9f (indirect)
 *   0x140927bbf (indirect)
 *   0x140927bdd (indirect)
 *   0x140927c04 sub_140324c10
 *   0x140927c1f (indirect)
 *   0x140927c34 sub_140324820
 *   0x140927c4e sub_140324820
 *   0x140927c75 sub_1405541e0
 *   0x140927c9e (indirect)
 *   0x140927cb1 (indirect)
 *   0x140927cd3 (indirect)
 *   0x140927ce0 (indirect)
 *   0x140927d03 (indirect)
 *   0x140927d16 (indirect)
 * structure: 66 ifs, 0 switches, 12 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b83ce8 g_141b83ce8 stored
 *   0x141ce7c08 g_141ce7c08 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_1409274a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140911030_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1409274a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1409274a0_32 * */
    uint8_t _pad_0x58[272];
    uint32_t f0x168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409274a0_2) == 364, "");

struct s_1409274a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409274a0_1) == 84, "");

struct s_1409274a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct class_1658 * */
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[56];
    uint64_t f0x88_64; /* struct class_1671 * */
    uint64_t f0x90_64;
    uint8_t _pad_0x98[4];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[48];
    uint64_t f0xd0_64; /* struct class_1672 * */
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409274a0_0) == 240, "");

struct s_1409274a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409274a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409274a0_32) == 136, "");

struct class_141ce8270; /* likely: a class, its layout is in types.h */

struct s_1409274a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409274a0_33) == 12, "");

struct class_141ce82d0; /* likely: a class, its layout is in types.h */

struct class_141ce7ab0; /* likely: a class, its layout is in types.h */

// 0x1409274a0 sub_1409274a0 (2203 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1409274a0(struct s_1409274a0_0 *a1, struct s_1409274a0_1 *a2, struct s_1409274a0_2 *a3, uint64_t a4)
{
    uint64_t v1, v13, v15, v18, v22, v23, v43, v48, v52, v57, v63, v67, v69, v70;
    struct s_1409274a0_32 *v2;
    uint32_t v3, v12, v14, v21, v30, v32, v33, v34, v35, v40, v41, v55, v58, v59, v68, v71, v74, v77;
    void *v4, *v7, *v44, *v45;
    int32_t v5, v6, v8, v9, v16, v17, v19, v20, v24, v25, v26, v27, v37, v46, v47, v49, v50, v51, v53,
        v54, v56, v61, v62, v64, v65, v66;
    struct class_141ce8270 *v10, *v11, *v72, *v73;
    bool v28;
    struct s_1409274a0_33 *v29;
    uint8_t v31, v36;
    struct class_141ce82d0 *v38, *v39, *v78, *v79;
    struct class_141ce7ab0 *v42;
    int64_t v60;
    struct class_141ce7ab0 *v75, *v76;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint128_t local_88;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_58;
    uint8_t local_50[8];
    uint32_t local_48;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24

    if (a3 != NULL) {
        v1 = sub_1404894f0();
        if (v1 == 0) {
            a1->f0xec_32 = a3->f0x168_32 == 0;
        } else {
            v2 = (struct s_1409274a0_32 *)a3->f0x50_64;
            if (v2 != NULL) {
                while ((uint64_t)v2 != v1) {
                    v2 = (struct s_1409274a0_32 *)v2->f0x80_64;
                    if (v2 == NULL) goto L_b8;
                }
                a1->f0xec_32 = a3->f0x168_32 == 0;
            }
        }
    }
L_b8:
    sub_140340df0((void *)a1 + 424, a2, a3, 0xffffffff, 0);
    sub_140918350(a2, (void *)a1 + 408);
    v3 = a1->f0xec_32;
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 152, 4) /* likely */;
    } else {
        v4 = (void *)a1 + 155;
        v5 = 3;
        do {
            VCALL(a2, 1)(a2, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 156, 4) /* likely */;
    } else {
        v7 = (void *)a1 + 159;
        v8 = 3;
        do {
            VCALL(a2, 1)(a2, v7, 1) /* likely */;
            v9 = v8 - 1;
            v7 = v7 - 1;
            v8 = v9;
        } while (v8 > -1);
    }
    if (a2->f0x18_32 != 0) {
        sub_140919df0((void *)a1 + 88, v3);
    }
    v10 = (struct class_141ce8270 *)a1->f0x88_64;
    if (v10 != NULL) {
        v10->vt->vf5__purecall(v10, a2) /* likely */;
        if (v3 != 0 || *(uint32_u *)&g_1423b8e00 != v3 || *(uint32_u *)&g_1423b8e18 != v3) {
            v11 = (struct class_141ce8270 *)a1->f0x88_64;
            a1->f0x90_64 = v11->vt->vf3__purecall(v11) /* likely */;
        } else {
            a1->f0x90_64 = 0;
        }
    }
    v12 = a1->f0xec_32;
    if ((int32_t)a2->f0x8_32 > 614) {
        sub_140927d40(a1, a2, v12);
        if ((int32_t)a2->f0x8_32 > 841) {
            sub_140927120((void *)a1 + 160, a2, a1->f0xec_32);
        } else if (a2->f0x18_32 == 0) {
            sub_140927120((void *)a1 + 160, a2, a1->f0xec_32);
        } else {
            v13 = VCALL(a2, 11)(a2) /* likely */;
            local_b8 = v13;
            v14 = a1->f0x4c_32;
            *(uint32_u *)shadow_1 = 0;
            *(uint32_u *)shadow_2 = 0;
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, shadow_2, 4) /* likely */;
            } else {
                v15 = (uint64_t)&shadow_2[3];
                v16 = 3;
                do {
                    VCALL(a2, 1)(a2, v15, 1) /* likely */;
                    v17 = v16 - 1;
                    v15 = v15 - 1;
                    v16 = v17;
                } while (v16 > -1);
            }
            if (a2->f0x50_32 == 0) {
                VCALL(a2, 1)(a2, shadow_1, 4) /* likely */;
            } else {
                v18 = (uint64_t)&shadow_1[3];
                v19 = 3;
                do {
                    VCALL(a2, 1)(a2, v18, 1) /* likely */;
                    v20 = v19 - 1;
                    v18 = v18 - 1;
                    v19 = v20;
                } while (v19 > -1);
            }
            *(uint32_u *)shadow_0 = 0;
            if ((int32_t)a2->f0x8_32 < 686) {
                v21 = 0;
            } else {
                v22 = VCALL(a2, 11)(a2) /* likely */;
                if (a2->f0x50_32 == 0) {
                    VCALL(a2, 1)(a2, shadow_0, 4) /* likely */;
                } else {
                    v23 = (uint64_t)&shadow_0[3];
                    v24 = 3;
                    do {
                        VCALL(a2, 1)(a2, v23, 1) /* likely */;
                        v25 = v24 - 1;
                        v23 = v23 - 1;
                        v24 = v25;
                    } while (v24 > -1);
                }
                VCALL(a2, 14)(a2, v22) /* likely */;
                v21 = *(uint32_u *)shadow_0;
                v13 = local_b8;
            }
            v26 = *(uint32_u *)shadow_1;
            if ((uint32_t)v26 != v14) {
                if (v26 < 1) goto L_b80;
                if (v21 != *(uint32_u *)shadow_2) goto L_b80;
            }
            VCALL(a2, 14)(a2, v13) /* likely */;
            sub_140927120((void *)a1 + 160, a2, a1->f0xec_32);
        }
    } else {
        local_88 = 0;
        local_78 = local_78 & 0xfffffffe;
        local_70 = 0;
        local_98 = (uint64_t)&g_141ce7c08;
        local_68 = 0;
        local_58 = 0;
        *(uint64_u *)local_50 = 0;
        local_48 = 0;
        sub_140927330(&local_98, a2, v12);
        sub_1409208b0(a1, &local_98);
        v27 = *(uint32_u *)&local_50[4];
        v28 = v27 < 1;
        if (!v28) {
            v29 = (struct s_1409274a0_33 *)local_58;
            v30 = v29->f0x8_32;
            *(uint32_u *)shadow_0 = v30;
            if (!v28) {
                v31 = *(uint8_t *)&shadow_0[3];
                v32 = 0;
                v33 = 1;
                v34 = 1;
                for (;;) {
                    v35 = *(uint32_u *)((void *)v29 + *(uint32_u *)local_50 * v32 + 8);
                    if ((uint8_t)(v35 >> 16) != 255) {
                        v36 = (uint8_t)(v35 >> 16);
                        v33 = 0;
                    } else if ((uint8_t)(v35 >> 8) != (uint8_t)(v35 >> 16)) {
                        v36 = (uint8_t)(v35 >> 16);
                        v33 = 0;
                    } else if ((uint8_t)v35 != (uint8_t)(v35 >> 16)) {
                        v36 = (uint8_t)(v35 >> 16);
                        v33 = 0;
                    } else if ((uint8_t)(v35 >> 24) == (uint8_t)(v35 >> 16)) {
                        v36 = (uint8_t)(v35 >> 16);
                    } else {
                        v36 = (uint8_t)(v35 >> 16);
                        v33 = 0;
                    }
                    if (v36 != *(uint8_t *)&shadow_0[2] || (uint8_t)(v35 >> 8) != *(uint8_t *)&shadow_0[1] || (uint8_t)v35 != (uint8_t)v30 || (uint8_t)(v35 >> 24) != v31) {
                        v34 = 0;
                    } else if (v34 != 0) goto continue_b44;
                    if (v33 == 0) break;
                continue_b44:
                    v37 = v32 + 1;
                    if (v37 >= v27) {
                        if (v33 == 0) break;
                        goto L_b50;
                    }
                    v32 = v37;
                    v29 = (struct s_1409274a0_33 *)local_58;
                }
                a1->f0xe4_32 = v27;
                sub_140919ac0((void *)a1 + 160, 1);
                v38 = (struct class_141ce82d0 *)a1->f0xd0_64;
                v38->vt->vf1__purecall(v38, a1->f0xe4_32) /* likely */;
                v39 = (struct class_141ce82d0 *)a1->f0xd0_64;
                a1->f0xd8_64 = v39->vt->vf3__purecall(v39) /* likely */;
                if (a1->f0xe4_32 != 0) {
                    v40 = 0;
                    do {
                        *(uint32_u *)(v40 * a1->f0xe0_32 + a1->f0xd8_64) = *(uint32_u *)(*(uint32_u *)local_50 * v40 + local_58 + 8);
                        v41 = v40 + 1;
                        v40 = v41;
                    } while (v40 < a1->f0xe4_32);
                }
            }
        }
    L_b50:
        local_98 = (uint64_t)&g_141ce7c08;
        v42 = (struct class_141ce7ab0 *)local_68;
        if (v42 != NULL) {
            v42->vt->vf0_deleting_dtor(v42, 1) /* likely */;
        }
        local_68 = 0;
        local_98 = (uint64_t)&g_141b83ce8;
        v43 = local_70;
        if (v43 == 0) {
            class_141b7b258__dtor((struct class_141b7b258 *)&local_98);
        } else {
            v44 = *(ptr_u *)&g_1424f43b0;
            VCALL(v44, 228)(v44, v43) /* likely */;
            class_141b7b258__dtor((struct class_141b7b258 *)&local_98);
        }
    }
L_b80:
    if ((int32_t)a2->f0x8_32 <= 685) {
        sub_140918530(a2);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)a1 + 232, 4) /* likely */;
    } else {
        v45 = (void *)a1 + 235;
        v46 = 3;
        do {
            VCALL(a2, 1)(a2, v45, 1) /* likely */;
            v47 = v46 - 1;
            v45 = v45 - 1;
            v46 = v47;
        } while (v46 > -1);
    }
    sub_1405541e0((void *)a1 + 240, a2, a1->f0xec_32) /* likely */;
    sub_140549760(a2, (void *)a1 + 336);
    if ((int32_t)a2->f0x8_32 <= 685) {
        local_b8 = 0;
        *(uint64_u *)local_b0 = 0;
        *(uint32_u *)shadow_1 = 16;
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, shadow_1, 4) /* likely */;
        } else {
            v48 = (uint64_t)&shadow_1[3];
            v49 = 3;
            do {
                VCALL(a2, 1)(a2, v48, 1) /* likely */;
                v50 = v49 - 1;
                v48 = v48 - 1;
                v49 = v50;
            } while (v49 > -1);
        }
        v51 = a2->f0x8_32;
        if (a2->f0x1c_32 != 0 || v51 < *(int32_u *)&g_1422b5170 || (int32_t)a2->f0x10_32 < *(int32_u *)&g_1422b5178) {
            sub_1407604d0(a2, &local_b8);
        } else {
            VCALL(a2, 6)(a2, (int64_t)*(int32_u *)local_b0 << 4, (int64_t)*(int32_u *)&local_b0[4] << 4) /* likely */;
            if (a2->f0x18_32 != 0) {
                if (a2->f0x50_32 == 0) {
                    VCALL(a2, 1)(a2, shadow_0, 4) /* likely */;
                } else {
                    v52 = (uint64_t)&shadow_0[3];
                    v53 = 3;
                    do {
                        VCALL(a2, 1)(a2, v52, 1) /* likely */;
                        v54 = v53 - 1;
                        v52 = v52 - 1;
                        v53 = v54;
                    } while (v53 > -1);
                }
                *(uint32_u *)local_b0 = 0;
                v55 = *(uint32_u *)&local_b0[4];
                v56 = *(uint32_u *)shadow_0;
                v57 = local_b8;
                if (v55 == (uint32_t)v56) {
                    v58 = 0;
                    v59 = v56;
                    v60 = v55;
                } else {
                    *(uint32_u *)&local_b0[4] = v56;
                    if (v57 != 0 || v56 >= 1) {
                        v57 = sub_140324c10(v57, (uint32_t)(v56 << 4), 8) /* likely */;
                        local_b8 = v57;
                        v58 = *(uint32_u *)local_b0;
                        v59 = *(uint32_u *)shadow_0;
                        v60 = *(uint32_u *)&local_b0[4];
                    } else {
                        v58 = 0;
                        v59 = v56;
                        v60 = (uint32_t)v56;
                    }
                }
                v61 = v58 + v59;
                *(uint32_u *)local_b0 = v61;
                if (v61 > (int32_t)v60) {
                    v62 = (uint32_t)sub_1402d7bd0((uint32_t)v61, v60, 16);
                    *(uint32_u *)&local_b0[4] = v62;
                    v57 = local_b8;
                    if (v57 != 0 || v62 >= 1) {
                        v57 = sub_140324c10(v57, (uint32_t)(v62 << 4), 8) /* likely */;
                        local_b8 = v57;
                    }
                    v59 = *(uint32_u *)shadow_0;
                }
                VCALL(a2, 1)(a2, v57, v59 * *(uint32_u *)shadow_1) /* likely */;
            }
        }
        local_a8 = 0;
        *(uint64_u *)local_a0 = 0;
        VCALL(a2, 6)(a2, 0, 0) /* likely */;
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, local_a0, 4) /* likely */;
        } else {
            v63 = (uint64_t)&local_a0[3];
            v64 = 3;
            do {
                VCALL(a2, 1)(a2, v63, 1) /* likely */;
                v65 = v64 - 1;
                v63 = v63 - 1;
                v64 = v65;
            } while (v64 > -1);
        }
        v66 = *(uint32_u *)local_a0;
        v67 = local_a8;
        if (a2->f0x18_32 == 0) {
            v68 = v66;
        } else {
            *(uint32_u *)&local_a0[4] = v66;
            if (v67 != 0 || v66 >= 1) {
                v67 = sub_140324c10(v67, (uint32_t)v66, 8) /* likely */;
                local_a8 = v67;
                v68 = *(uint32_u *)local_a0;
            } else {
                v68 = v66;
            }
        }
        VCALL(a2, 1)(a2, v67, v68) /* likely */;
        *(uint64_u *)local_a0 = 0;
        v69 = local_a8;
        if (v69 != 0) {
            sub_140324820(v69) /* likely */;
            local_a8 = 0;
        }
        *(uint64_u *)local_b0 = 0;
        v70 = local_b8;
        if (v70 != 0) {
            sub_140324820(v70) /* likely */;
        }
    }
    if ((int32_t)a2->f0x8_32 >= 841) {
        sub_1405541e0((void *)a1 + 512, a2, a1->f0xec_32) /* likely */;
    }
    if (a2->f0x18_32 == 0) {
        return;
    }
    v71 = a1->f0xe8_32;
    if (a1->f0x9c_32 != v71) {
        v72 = (struct class_141ce8270 *)a1->f0x88_64;
        v72->vt->vf1__purecall(v72, v71) /* likely */;
        a1->f0x9c_32 = v71;
        v73 = (struct class_141ce8270 *)a1->f0x88_64;
        a1->f0x90_64 = v73->vt->vf3__purecall(v73) /* likely */;
    }
    v74 = a1->f0xe8_32;
    if (a1->f0x4c_32 != v74) {
        v75 = (struct class_141ce7ab0 *)a1->f0x30_64;
        v75->vt->vf1__purecall(v75, v74) /* likely */;
        a1->f0x4c_32 = v74;
        v76 = (struct class_141ce7ab0 *)a1->f0x30_64;
        a1->f0x40_64 = v76->vt->vf3__purecall(v76) /* likely */;
    }
    v77 = a1->f0xe8_32;
    if (a1->f0x4c_32 != v77) {
        v78 = (struct class_141ce82d0 *)a1->f0xd0_64;
        if (v78 != NULL) {
            v78->vt->vf1__purecall(v78, v77) /* likely */;
            a1->f0xe4_32 = v77;
            v79 = (struct class_141ce82d0 *)a1->f0xd0_64;
            a1->f0xd8_64 = v79->vt->vf3__purecall(v79) /* likely */;
        }
    }
    return;
}
