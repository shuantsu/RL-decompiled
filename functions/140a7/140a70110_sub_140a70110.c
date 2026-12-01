/* sub_140a70110 @ 0x140a70110
 * 1587 bytes, 73 blocks, 433 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d9cd0
 * calls:
 *   0x140a7014b sub_140451380
 *   0x140a702f9 sub_140a73ec0
 *   0x140a70318 (indirect)
 *   0x140a70334 (indirect)
 *   0x140a7034e (indirect)
 *   0x140a70364 sub_140a6fd80
 *   0x140a7037d (indirect)
 *   0x140a70388 sub_1404384d0
 *   0x140a7039d sub_140324820
 *   0x140a7046c sub_1402d7bd0
 *   0x140a7048f sub_140324c10
 *   0x140a704b8 memmove (import)
 *   0x140a704ed sub_1402d7bd0
 *   0x140a7050d sub_140324c10
 *   0x140a7054d sub_14038f5c0
 *   0x140a705c0 sub_1402d7bd0
 *   0x140a705e2 sub_140324c10
 *   0x140a70688 sub_1402d7bd0
 *   0x140a706af sub_140324c10
 *   0x140a70711 (indirect)
 *   0x140a70725 (indirect)
 * structure: 34 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b90da8 g_141b90da8 stored
 *   0x141b947b0 g_141b947b0 stored
 *   0x141d2a368 g_141d2a368 stored
 *   0x141d2a790 g_141d2a790 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142501900 g_142501900 read|write 8
 * interface:
 *   signature: void sub_140a70110(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32, f0x24_32, f0x28_32, f0x30_64, f0x38_64, f0x40_64, f0x48_64 */

struct s_140a70110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[56];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a70110_0) == 100, "");

struct s_140a70110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[88];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a70110_32) == 132, "");

struct s_140a70110_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_140a70110_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a70110_33) == 32, "");

struct class_141b947b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_64, f0x18_64, f0x20_32, f0x24_32 */

struct s_140a70110_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
    uint64_t f0x158_64; /* pointer */
    uint32_t f0x160_32;
    uint32_t f0x164_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a70110_34) == 360, "");

struct s_140a70110_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a70110_35) == 12, "");

struct s_140a70110_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a70110_36) == 12, "");

struct s_140a70110_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a70110_37) == 16, "");

// 0x140a70110 sub_140a70110 (1587 bytes)
// likely: that there is no result (heuristic)
void sub_140a70110(struct s_140a70110_0 *a1, void *a2, void *a3, struct class_141b90da8 *a4)
{
    int32_t v1, v13, v32, v34, v40, v41, v46, v47, v52, v53, v54, v55, v60, v61, v62, v67, v69, v70, v71,
        v72;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v12, *v16, *v25, *v26, *v28, *v30, *v36, *v37, *v74, *v75,
        *v76;
    uint64_t v9, v10, v17, v23, v24, v27, v29, v31, v35, v38, v39, v42, v43, v44, v45, v48, v49, v50,
        v51, v56, v63, v64, v65, v73;
    uint32_t v11, v18, v19, v20, v21, v22, v33, v58, v79, v80;
    struct s_140a70110_32 *v14;
    uint8_t v15;
    struct s_140a70110_33 *v57;
    struct class_141b947b0 *v59;
    struct s_140a70110_34 *v66;
    struct s_140a70110_35 *v68;
    struct s_140a70110_36 *v77;
    struct s_140a70110_37 *v78;
    uint8_t local_e8[16];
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
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    v1 = a1->f0x60_32;
    if (v1 == 0) {
        v2 = (void *)a4 + 32;
        v3 = (void *)a4 + 8;
        v4 = (void *)a4 + 16;
        v5 = (void *)a4 + 48;
        v6 = (void *)a4 + 56;
        v7 = (void *)a4 + 64;
        v8 = (void *)a4 + 72;
    } else {
        v9 = sub_140451380(a4);
        v10 = a1->f0x58_64;
        v11 = *(uint32_u *)(((v10 == 0 ? (uint64_t)a1 + 80 : 0) | v10) + ((((int64_t)v1 - 1) & (int32_t)v9) << 2));
        if (v11 == -1) {
            v2 = (void *)a4 + 32;
            v3 = (void *)a4 + 8;
            v4 = (void *)a4 + 16;
            v5 = (void *)a4 + 48;
            v6 = (void *)a4 + 56;
            v7 = (void *)a4 + 64;
            v8 = (void *)a4 + 72;
        } else {
            v12 = (void *)a1->f0x18_64;
            *(ptr_u *)shadow_0 = (void *)a4 + 32;
            v13 = v11;
            do {
                v14 = v12 + (int64_t)v13 * 152;
                if (*(uint64_u *)((void *)v14 + 48) != a4->f0x8_64 || *(uint64_u *)((void *)v14 + 56) != a4->f0x10_64) goto continue_b12;
                v15 = a4->f0x20_32 ^ *(uint32_u *)((void *)v14 + 72);
                if ((v15 & 1) == 0 && (v15 & 2) == 0 && *(uint64_u *)((void *)v14 + 104) == a4->f0x40_64 && *(uint64_u *)((void *)v14 + 112) == a4->f0x48_64 && *(uint64_u *)((void *)v14 + 88) == a4->f0x30_64 && *(uint64_u *)((void *)v14 + 96) == a4->f0x38_64) {
                    if (v13 == -1) {
                        v16 = (void *)a4 + 32;
                        v3 = (void *)a4 + 8;
                        v4 = (void *)a4 + 16;
                        v5 = (void *)a4 + 48;
                        v6 = (void *)a4 + 56;
                        v7 = (void *)a4 + 64;
                        v8 = (void *)a4 + 72;
                        *(ptr_u *)shadow_0 = v16;
                        v14 = NULL;
                        v17 = 0;
                        goto L_b15;
                    }
                    v17 = 0;
                    v3 = (void *)a4 + 8;
                    v4 = (void *)a4 + 16;
                    v5 = (void *)a4 + 48;
                    v6 = (void *)a4 + 56;
                    v7 = (void *)a4 + 64;
                    v8 = (void *)a4 + 72;
                    goto L_b15;
                }
                v12 = (void *)a1->f0x18_64;
            continue_b12:
                v18 = *(uint32_u *)((void *)v14 + 144);
                v13 = v18;
            } while (v13 != -1);
            v2 = (void *)a4 + 32;
            v3 = (void *)a4 + 8;
            v4 = (void *)a4 + 16;
            v5 = (void *)a4 + 48;
            v6 = (void *)a4 + 56;
            v7 = (void *)a4 + 64;
            v8 = (void *)a4 + 72;
        }
    }
    *(ptr_u *)shadow_0 = v2;
    v14 = NULL;
    v17 = 0;
L_b15:
    if (v14 == NULL) {
        local_d0 = (uint64_t)&g_141d2a368;
        local_c8 = v17;
        local_c0 = (uint64_t)v14;
        local_b8 = v17;
        local_b0 = (uint64_t)v14;
        local_a0 = *(uint64_u *)v3;
        local_98 = *(uint64_u *)v4;
        local_90 = a4->f0x18_64;
        v19 = *(uint32_u *)*(uint64_u *)shadow_0;
        v20 = ((local_88 ^ v19) & 1) ^ local_88;
        v21 = ((v20 ^ v19) & 2) ^ v20;
        v22 = ((v21 ^ v19) & 4) ^ v21;
        local_88 = ((v22 ^ v19) & 8) ^ v22;
        local_84 = a4->f0x24_32;
        local_80 = a4->f0x28_32;
        local_a8 = (uint64_t)&g_141b90da8;
        local_78 = *(uint64_u *)v5;
        local_70 = *(uint64_u *)v6;
        local_68 = *(uint64_u *)v7;
        local_60 = *(uint64_u *)v8;
        local_58 = v17;
        local_50 = 0xffffffff;
        local_48 = (uint64_t)a1;
        v23 = *(uint64_u *)sub_140a73ec0(&local_a8, shadow_0, 0);
        v24 = local_58;
        if (v23 != 0) {
            v25 = *(ptr_u *)&g_1424f43b0;
            VCALL(v25, 204)(v25, v23) /* likely */;
        }
        local_58 = v23;
        if (v24 != 0) {
            v26 = *(ptr_u *)&g_1424f43b0;
            VCALL(v26, 230)(v26, v24) /* likely */;
        }
        v27 = *(uint64_u *)shadow_0;
        if (v27 != 0) {
            v28 = *(ptr_u *)&g_1424f43b0;
            VCALL(v28, 230)(v28, v27) /* likely */;
        }
        sub_140a6fd80((void *)a1 + 24, shadow_0, &local_d0, 0);
        v29 = local_58;
        if (v29 != 0) {
            v30 = *(ptr_u *)&g_1424f43b0;
            VCALL(v30, 230)(v30, v29) /* likely */;
        }
        sub_1404384d0(&local_b8);
        local_c0 = 0;
        v31 = local_c8;
        if (v31 != 0) {
            sub_140324820(v31) /* likely */;
        }
        v32 = *(uint32_u *)shadow_0;
        v14 = (struct s_140a70110_32 *)((int64_t)v32 * 152 + a1->f0x18_64);
        v14->f0x80_32 = v32;
        *(uint64_u *)&g_142501900 = (uint64_t)(v14->f0x24_32 << 5) + 144 + ((v14->f0x14_32 << 3) + *(uint64_u *)&g_142501900);
        v33 = a1->f0x10_32;
        v34 = v33 - 1;
        if (v34 < 1) {
            v35 = 0;
        } else {
            v36 = (void *)a1->f0x8_64;
            v37 = (void *)a1->f0x18_64;
            v38 = *(uint64_u *)((void *)v14 + 48);
            v39 = (uint32_t)v34;
            v35 = 0;
            do {
                v40 = v39 + v35;
                v41 = (v40 - (v40 >> 31)) >> 1;
                v42 = (int64_t)*(int32_u *)(v36 + ((int64_t)v41 << 2)) * 152 + (uint64_t)v37;
                v43 = *(uint64_u *)(v42 + 48);
                if (v43 < v38) {
                    v35 = (uint32_t)(v41 + 1);
                } else {
                    if (v43 <= v38) {
                        v44 = *(uint64_u *)((void *)v14 + 56);
                        v45 = *(uint64_u *)(v42 + 56);
                        if (v45 < v44) {
                            v35 = (uint32_t)(v41 + 1);
                            continue;
                        }
                        if (v45 <= v44) {
                            v35 = (uint32_t)v41;
                            goto L_b39;
                        }
                    }
                    v39 = (uint32_t)v41;
                }
            } while ((int32_t)v35 < (int32_t)v39);
        }
    L_b39:
        v46 = v33 + 1;
        a1->f0x10_32 = v46;
        v47 = a1->f0x14_32;
        if (v46 > v47) {
            v48 = sub_1402d7bd0((uint32_t)v46, (uint32_t)v47, 4);
            a1->f0x14_32 = v48;
            v49 = a1->f0x8_64;
            if (v49 != 0 || (int32_t)v48 >= 1) {
                a1->f0x8_64 = sub_140324c10(v49, (uint32_t)(v48 << 2), 8) /* likely */;
            }
        }
        v50 = a1->f0x8_64;
        v51 = (int64_t)(int32_t)v35 << 2;
        memmove(v50 + ((int64_t)(int32_t)(v35 + 1) << 2), v50 + v51, (int64_t)(int32_t)(v33 - (uint32_t)v35) << 2, v50) /* likely */;
        *(uint32_u *)(a1->f0x8_64 + v51) = v32;
    }
    v52 = v14->f0x20_32;
    *(uint32_u *)shadow_0 = v52;
    v53 = v14->f0x24_32;
    local_d8 = v14->f0x14_32 << 3;
    v54 = v52 + 1;
    v14->f0x20_32 = v54;
    if (v54 > v53) {
        v55 = (uint32_t)sub_1402d7bd0((uint32_t)v54, (uint32_t)v53, 32);
        v14->f0x24_32 = v55;
        v56 = v14->f0x18_64;
        if (v56 != 0 || v55 >= 1) {
            v14->f0x18_64 = sub_140324c10(v56, (uint32_t)(v55 << 5), 8) /* likely */;
        }
    }
    v57 = (struct s_140a70110_33 *)(((int64_t)v52 << 5) + v14->f0x18_64);
    if (v57 != NULL) {
        v58 = v14->f0x80_32;
        *(uint32_u *)v57 = *(uint32_u *)shadow_2;
        *(uint64_u *)((void *)v57 + 8) = shadow_1;
        *(ptr_u *)local_e8 = (void *)v57 + 16;
        v59 = (struct class_141b947b0 *)sub_14038f5c0(40) /* likely */;
        *(ptr_u *)local_e8 = v59;
        if (v59 != NULL) {
            *(uint128_u *)v59 = 0;
            v59->f0x8_32 = 1;
            v59->f0xc_32 = 1;
            v59->vt = (void *)&g_141b947b0;
            v59->f0x10_64 = (uint64_t)&g_141d2a790;
            v59->f0x18_64 = (uint64_t)a1;
            v59->f0x20_32 = v58;
            v59->f0x24_32 = *(uint32_u *)shadow_0;
        }
        v57->f0x10_64 = (uint64_t)&v59->f0x10_64;
        v57->f0x18_64 = (uint64_t)v59;
    }
    v60 = v14->f0x10_32;
    v61 = v60 + 1;
    v14->f0x10_32 = v61;
    v62 = v14->f0x14_32;
    if (v61 > v62) {
        v63 = sub_1402d7bd0((uint32_t)v61, (uint32_t)v62, 8);
        v14->f0x14_32 = v63;
        v64 = v14->f0x8_64;
        if (v64 != 0 || (int32_t)v63 >= 1) {
            v14->f0x8_64 = sub_140324c10(v64, (uint32_t)(v63 << 3), 8) /* likely */;
        }
    }
    v65 = v14->f0x8_64 + ((int64_t)v60 << 3);
    v66 = (struct s_140a70110_34 *)shadow_1;
    if (v65 != 0) {
        v67 = v66->f0x154_32;
        *(uint32_u *)v65 = v67 >> 5;
        *(uint32_u *)(v65 + 4) = (uint32_t)1 << ((uint8_t)v67 & 0x1f);
    }
    *(uint64_u *)&g_142501900 = *(uint64_u *)&g_142501900 + ((v14->f0x24_32 << 5) - (uint64_t)(uint32_t)(v53 << 5) + (v14->f0x14_32 << 3) - local_d8);
    *(uint128_u *)local_e8 = 0;
    v68 = (struct s_140a70110_35 *)v57->f0x18_64;
    if (v68 != NULL) {
        v68->f0x8_32 = v68->f0x8_32 + 1;
    }
    *(uint64_u *)local_e8 = v57->f0x10_64;
    *(uint64_u *)&local_e8[8] = v57->f0x18_64;
    shadow_1 = (uint64_t)local_e8;
    v69 = v66->f0x160_32;
    v70 = v69 + 1;
    v66->f0x160_32 = v70;
    v71 = v66->f0x164_32;
    if (v70 > v71) {
        v72 = (uint32_t)sub_1402d7bd0((uint32_t)v70, (uint32_t)v71, 16);
        v66->f0x164_32 = v72;
        v73 = v66->f0x158_64;
        if (v73 != 0 || v72 >= 1) {
            v66->f0x158_64 = sub_140324c10(v73, (uint32_t)(v72 << 4), 8) /* likely */;
        }
    }
    v74 = (void *)v66->f0x158_64;
    v75 = v74 + ((int64_t)v69 << 4);
    *(uint64_u *)v75 = 0;
    v76 = v75 + 8;
    *(uint64_u *)v76 = 0;
    v77 = *(ptr_u *)&local_e8[8];
    if (v77 != NULL) {
        v77->f0x8_32 = v77->f0x8_32 + 1;
    }
    *(uint64_u *)v75 = *(uint64_u *)local_e8;
    *(uint64_u *)v76 = *(uint64_u *)&local_e8[8];
    v78 = *(ptr_u *)&local_e8[8];
    if (v78 != NULL) {
        v79 = v78->f0x8_32;
        v78->f0x8_32 = v79 - 1;
        if (v79 == 1) {
            VCALL(v78, 0)(v78, v74) /* likely */;
            v80 = v78->f0xc_32;
            v78->f0xc_32 = v80 - 1;
            if (v80 == 1) {
                VCALL(v78, 1)(v78) /* likely */;
            }
        }
    }
    return;
}
