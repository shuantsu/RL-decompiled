/* sub_1416358a0 @ 0x1416358a0
 * 697 bytes, 45 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416358de sub_1416413a0
 *   0x14163590f sub_141634d00
 *   0x1416359a6 sub_141622590
 *   0x1416359dc (indirect)
 *   0x1416359e9 sub_141650390
 *   0x1416359fd sub_141625370
 *   0x141635a30 sub_141573f80
 *   0x141635a48 (indirect)
 *   0x141635a54 sub_14161aa30
 *   0x141635a82 (indirect)
 *   0x141635a8c sub_141650390
 *   0x141635ad4 (indirect)
 *   0x141635ade sub_14163f7e0
 *   0x141635aef sub_141636070
 *   0x141635af7 sub_14161aa70
 *   0x141635b0f sub_14161aa70
 *   0x141635b37 sub_141636810
 * structure: 30 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1416358a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14161aa30_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1416358a0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_1416358a0_33 * */
    uint64_t f0x18_64; /* struct s_1416358a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416358a0_2) == 32, "");

struct s_1416358a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416358a0_0) == 17, "");

struct s_1416358a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64; /* struct s_141625370_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416358a0_1) == 440, "");

struct s_141625370_0; /* likely: accessed elsewhere (types.h) */

struct s_1416358a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[23];
    uint64_t f0x88_64; /* struct s_14163f7e0_0 * */
    uint64_t f0x90_64; /* struct s_1416358a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416358a0_32) == 152, "");

struct s_1416358a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416358a0_33) == 36, "");

struct s_141625370_1; /* likely: accessed elsewhere (types.h) */

struct s_14161aa30_1; /* likely: accessed elsewhere (types.h) */

struct s_14163f7e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141636070_0; /* likely: accessed elsewhere (types.h) */

// 0x1416358a0 sub_1416358a0 (697 bytes)
// likely: that there is no result (heuristic)
void sub_1416358a0(struct s_1416358a0_0 *a1, struct s_1416358a0_1 *a2, struct s_1416358a0_2 *a3, struct s_141625370_0 *a4, uint32_t a5)
{
    uint32_t v1, v6, v8, v10, v13, v17, v20, v22;
    struct s_1416358a0_32 *v2;
    bool v3;
    uint64_t v4, v5, v12, v15, v18;
    struct s_1416358a0_33 *v7, *v19;
    void *v9, *v11, *v16, *v21, *v23;
    uint128_t v14;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint128_t local_38;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (a3->f0x0_32 & 0x1f) - 12;
    v2 = (struct s_1416358a0_32 *)sub_1416413a0(a2, a3);
    shadow_2 = 0;
    v3 = v1 > 2;
    if (v3) {
        v4 = 0;
    } else {
        v4 = a3->f0x10_64;
    }
    v5 = sub_141634d00(a2, v2, a4, &shadow_2, v4);
    if (v5 == 0) {
        if ((uint8_t)sub_141625370(a4, a2->f0x1b0_64) == 0) {
            return;
        }
        v6 = a5;
        if (!v3) {
            if (((v2->f0x70_8 >> 1) & 1) != 0) {
                if (v6 == 2) {
                    if ((uint8_t)sub_141573f80(a3) != 0) goto L_b30;
                }
                v7 = (struct s_1416358a0_33 *)a3->f0x10_64;
                sub_14161aa30(a1, VCALL(v7, 18)(v7, &local_58, a4) /* likely */);
                v8 = local_48;
                if ((uint8_t)(v8 & 0x1f) >= 10) {
                    if (((uint8_t)(v8 >> 9) & 1) == 0) {
                        sub_141650390(&local_48);
                    } else {
                        v9 = (void *)local_40;
                        v10 = *(uint32_u *)v9;
                        *(uint32_u *)v9 = v10 - 1;
                        if (v10 == 1) {
                            v11 = *(ptr_u *)&g_14251f348;
                            VCALL(v11, 12)(v11, v9) /* likely */;
                        }
                    }
                }
            }
        }
    L_b30:
        if ((a1->f0x10_8 & 0x1f) != 0) {
            v12 = a1->f0x0_64;
            if (v12 != 1) {
                if ((((uint8_t)v12 >> 1) & 1) == 0 || (v12 & 0xfffffffffffffffd) != 0) {
                    return;
                }
            }
        }
        if (v6 != 1) {
            while (v2 != NULL) {
                if (v2->f0x88_64 == 0) {
                    VCALL(v2, 11)(v2) /* likely */;
                }
                sub_141636070(sub_14163f7e0(v2->f0x88_64), a1, a4, v6);
                if ((uint8_t)sub_14161aa70(a1) != 0) break;
                v2 = (struct s_1416358a0_32 *)v2->f0x90_64;
            }
            if ((uint8_t)sub_14161aa70(a1) == 0) {
                if ((uint8_t)(a3->f0x0_32 & 0x1f) == 14) {
                    sub_141636810(a1, a2, 0, a3->f0x10_64 + 72, a4);
                }
            }
        }
    } else {
        v13 = a3->f0x0_32;
        v14 = *(uint128_u *)&a3->f0x10_64;
        v15 = shadow_2;
        v16 = (void *)a3->f0x8_64;
        local_58 = v5;
        v17 = v13 & 0x1f;
        local_50 = v15;
        local_48 = v13;
        local_40 = (uint64_t)v16;
        local_38 = v14;
        if (v17 >= 10) {
            if (((uint8_t)(v13 >> 9) & 1) == 0) {
                if (v17 == 10) {
                    v18 = a3->f0x10_64 + 24;
                    *(uint32_u *)v18 = *(uint32_u *)v18 + 1;
                } else if (v17 >= 11) {
                    if (v17 < 16) {
                        v19 = (struct s_1416358a0_33 *)a3->f0x10_64;
                    } else {
                        if (v17 > 17) goto L_141635996;
                        v19 = (struct s_1416358a0_33 *)a3->f0x18_64;
                    }
                    if (v19 != NULL) {
                        v19->f0x20_32 = (v19->f0x20_32 + 1) & 0x8fbfffff;
                    }
                }
            } else {
                *(uint32_u *)v16 = *(uint32_u *)v16 + 1;
            }
        }
    L_141635996:
        a1->f0x0_64 = v5;
        a1->f0x8_64 = v15;
        sub_141622590((void *)a1 + 16, &local_48);
        v20 = local_48;
        if ((uint8_t)(v20 & 0x1f) < 10) {
            return;
        }
        if (((uint8_t)(v20 >> 9) & 1) == 0) {
            sub_141650390(&local_48);
        } else {
            v21 = (void *)local_40;
            v22 = *(uint32_u *)v21;
            *(uint32_u *)v21 = v22 - 1;
            if (v22 == 1) {
                v23 = *(ptr_u *)&g_14251f348;
                VCALL(v23, 12)(v23, v21) /* likely */;
            }
        }
    }
    return;
}
