/* sub_1415fb870 @ 0x1415fb870
 * 912 bytes, 62 blocks, 248 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fb942 sub_141645fb0
 *   0x1415fb9eb (indirect)
 *   0x1415fba67 sub_141543270
 *   0x1415fba76 sub_141593010
 *   0x1415fba83 sub_14135f700
 *   0x1415fba97 sub_1415f9b40
 *   0x1415fbb36 sub_141645fb0
 *   0x1415fbb6b sub_141637f00
 *   0x1415fbb94 sub_141637f00
 * structure: 34 ifs, 0 switches, 7 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x1420309a0 g_1420309a0 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415fb870(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141593010_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141593010_0; /* likely: accessed elsewhere (types.h) */

struct s_1415fb870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fb870_32) == 16, "");

struct s_1415fb870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fb870_33) == 36, "");

struct class_1420309a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x8_64, f0x10_64, f0x18_64, f0x20_64 */

// 0x1415fb870 sub_1415fb870 (912 bytes)
// likely: that there is no result (heuristic)
void sub_1415fb870(struct s_141593010_0 *a1, uint8_t a2, void *a3, uint64_t a4)
{
    uint8_t v1;
    struct s_1415fb870_32 *v2, *v9, *v11, *v21, *v25, *v31;
    uint64_t v3, v5, v8, v10, v12, v14, v22, v24, v26, v32;
    void *v4, *v7, *v13, *v17, *v23, *v27, *v29, *v33;
    uint128_t v6;
    uint32_t v15, v20, v28, v30;
    struct s_1415fb870_33 *v16, *v19;
    struct class_1420309a0 *v18;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_1 = a2;
    v1 = a2;
    if (a2 != 0 && a4 == (uint64_t)sub_1415fdd00) {
        for (;;) {
            v2 = *(ptr_u *)a3;
            if (v2 != NULL) {
                v3 = v2->f0x8_64;
                v4 = (void *)v2 + 16;
                v5 = 0;
                while (*(uint64_u *)v4 == -2) {
                    v5 = v5 + 1;
                    if (v5 > v3) break;
                    v4 = v4 + 80;
                }
                *(ptr_u *)local_58 = a3;
                *(uint64_u *)&local_58[8] = v5;
                v6 = *(uint128_u *)local_58;
                v7 = a3;
            } else {
                *(uint128_u *)local_58 = 0;
                v6 = 0;
                v7 = *(ptr_u *)local_58;
            }
            *(uint128_u *)local_48 = v6;
            v8 = *(uint64_u *)&local_48[8];
            for (;;) {
            continue_b10:
                if (v7 != NULL) {
                    v9 = *(ptr_u *)v7;
                    if (v9 != NULL && (int64_t)v8 <= (int64_t)v9->f0x8_64) {
                        v10 = v8 * 80;
                        if ((uint8_t)sub_141645fb0((void *)v9 + (v10 + 32)) == 0) break;
                        v11 = *(ptr_u *)v7;
                        v12 = v11->f0x8_64;
                        if ((int64_t)v8 > (int64_t)v12) continue;
                        v8 = v8 + 1;
                        *(uint64_u *)&local_48[8] = v8;
                        if (v8 > v12) continue;
                        v13 = (void *)v11 + (v8 * 80 + 16);
                        for (;;) {
                            if (*(uint64_u *)v13 != -2) goto continue_b10;
                            v8 = v8 + 1;
                            *(uint64_u *)&local_48[8] = v8;
                            if (v8 > v12) goto continue_b10;
                            v13 = v13 + 80;
                        }
                    }
                }
                v1 = shadow_1;
                a4 = shadow_3;
                goto break_b39;
            }
            v14 = *(uint64_u *)v7 + v10;
            v15 = *(uint32_u *)(v14 + 64) & 0x1f;
            if (v15 < 16) {
                if (v15 - 12 > 3) goto continue_b37;
                v16 = *(ptr_u *)(v14 + 80);
            } else {
                v16 = *(ptr_u *)(v14 + 88);
            }
            if (v16 == NULL) goto continue_b37;
            v17 = *(ptr_u *)&g_14251f348;
            shadow_2 = 328;
            v18 = (struct class_1420309a0 *)VCALL(v17, 14)(v17, a3, 40, &shadow_2) /* likely */;
            if (v18 != NULL) {
                v18->f0x8_64 = 0;
                v18->f0x10_64 = 0;
                v18->f0x18_64 = 0;
                v18->f0x20_64 = 0;
                v18->vt = (void *)&g_141dfa7f0;
                v18->vt = (void *)&g_1420309a0;
                v18->f0x8_32 = 1;
                v18->f0x10_64 = 0;
                v18->f0x18_64 = 0;
                v18->f0x20_64 = 0;
            }
            if ((uint64_t)v16 != v18->f0x18_64) {
                v16->f0x20_32 = (v16->f0x20_32 + 1) & 0x8fbfffff;
                v19 = (struct s_1415fb870_33 *)v18->f0x18_64;
                if (v19 != NULL) {
                    if (((uint8_t)(uint64_t)v19 & 1) == 0) {
                        v20 = v19->f0x20_32;
                        if ((v20 & 0x3fffff) != 0) {
                            v19->f0x20_32 = v20 - 1;
                            sub_141543270(v19);
                        }
                    } else {
                        v18->f0x18_64 = (uint64_t)v19 - 1;
                    }
                }
                v18->f0x18_64 = (uint64_t)v16;
            }
            sub_141593010(a1, v18);
            if (v18 != NULL) {
                sub_14135f700(v18);
            }
        continue_b37:
            sub_1415f9b40(local_48, *(uint64_u *)v7 + 32 + v10);
        }
    }
break_b39:
    v21 = *(ptr_u *)a3;
    if (v21 != NULL) {
        v22 = v21->f0x8_64;
        v23 = (void *)v21 + 16;
        v24 = 0;
        while (*(uint64_u *)v23 == -2) {
            v24 = v24 + 1;
            if (v24 > v22) break;
            v23 = v23 + 80;
        }
    } else {
        *(uint128_u *)local_48 = 0;
        a3 = *(ptr_u *)local_48;
        v24 = *(uint64_u *)&local_48[8];
    }
    while (a3 != NULL) {
        v25 = *(ptr_u *)a3;
        if (v25 == NULL) break;
        if ((int64_t)v24 > (int64_t)v25->f0x8_64) break;
        if (v1 != 0) {
            v26 = v24 * 80;
            if ((uint8_t)sub_141645fb0((void *)v25 + 32 + v26) == 0) goto L_b52;
        }
        v26 = v24 * 80;
        v27 = (void *)(*(uint64_u *)a3 + 32 + v26);
        v28 = *(uint32_u *)v27;
        if ((uint8_t)(v28 & 0x1f) >= 11 && ((uint8_t)(v28 >> 9) & 1) == 0) {
            sub_141637f00(a1, v27, a4);
        }
    L_b52:
        v29 = (void *)(*(uint64_u *)a3 + 64 + v26);
        v30 = *(uint32_u *)v29;
        if ((uint8_t)(v30 & 0x1f) >= 11 && ((uint8_t)(v30 >> 9) & 1) == 0) {
            sub_141637f00(a1, v29, a4);
        }
        v31 = *(ptr_u *)a3;
        v1 = shadow_1;
        v32 = v31->f0x8_64;
        if ((int64_t)v24 > (int64_t)v32) continue;
        v24 = v24 + 1;
        if (v24 > v32) continue;
        v33 = (void *)v31 + 16 + v24 * 80;
        for (;;) {
            v1 = shadow_1;
            if (*(uint64_u *)v33 != -2) break;
            v24 = v24 + 1;
            if (v24 > v32) break;
            v33 = v33 + 80;
        }
    }
    return;
}
