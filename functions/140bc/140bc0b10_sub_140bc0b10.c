/* sub_140bc0b10 @ 0x140bc0b10
 * 1109 bytes, 52 blocks, 307 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc0d22 sub_140bc7580
 *   0x140bc0d36 sub_140608900
 *   0x140bc0d79 sub_140bbf580
 *   0x140bc0dba sub_140bc7a70
 *   0x140bc0dcb sub_1402d86e0
 *   0x140bc0e76 sub_14030ce40
 *   0x140bc0e9a sub_1404b0be0
 *   0x140bc0ef3 sub_14030ce40
 * structure: 23 ifs, 0 switches, 5 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250ab00 g_14250ab00 addr|arg|stored
 *   0x14250ab08 g_14250ab08 read 4
 *   0x14250ab10 g_14250ab10 addr|stored
 *   0x14250ab20 g_14250ab20 read 8
 *   0x14250ab28 g_14250ab28 read 4
 *   0x14250ab34 g_14250ab34 read 4
 *   0x14250ab38 g_14250ab38 addr
 *   0x14250ab40 g_14250ab40 read 8
 *   0x14250ab48 g_14250ab48 read|write 4
 * interface:
 *   signature: void sub_140bc0b10()  [parameters at least these (code the analysis does not follow may also read r9); result likely]
 *   summary: reads {r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bc0b10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140bbf580_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc0b10_32) == 136, "");

struct s_140bbf580_0; /* likely: accessed elsewhere (types.h) */

struct s_140bc0b10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc0b10_33) == 76, "");

// 0x140bc0b10 sub_140bc0b10 (1109 bytes)
// likely: that there is no result (heuristic)
void sub_140bc0b10(void)
{
    int32_t v1, v4, v8, v10, v15, v26, v34, v42, v44, v46, v48, v50, v52, v53;
    uint64_t v2, v3, v6, v24, v27, v29, v32, v51;
    uint32_t v5, v7, v9, v11, v12, v13, v14, v31, v35, v38, v39, v41, v43, v45, v47, v49;
    uint128_t v16, v17, v18, v20, v21, v22, v23;
    uint8_t v19;
    void *v25, *v33, *v36, *v37;
    struct s_140bc0b10_32 *v28;
    struct s_140bbf580_0 *v30;
    struct s_140bc0b10_33 *v40;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[48];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;
    uint64_t local_78;
    uint8_t local_70[8];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;

    *(uint32_u *)local_108 = 0;
    *(uint32_u *)&local_108[4] = 1;
    *(ptr_u *)&local_108[8] = (void *)&g_14250ab10;
    *(uint32_u *)local_f8 = 0xffffffff;
    *(uint64_u *)&local_f8[4] = 0;
    v1 = *(uint32_u *)&g_14250ab28;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_14250ab20;
        v3 = (v2 == 0 ? (uint64_t)&g_14250ab10 : 0) | v2;
        v4 = (v1 - 1) / 32;
        v5 = *(uint32_u *)v3;
        if (v5 != 0) {
            v6 = v5;
            v7 = 0;
        } else {
            v8 = 0;
            v9 = 0;
            do {
                v10 = v8 + 1;
                *(uint32_u *)local_108 = v10;
                v11 = v9 + 32;
                *(uint32_u *)&local_f8[8] = v11;
                if (v10 > v4) {
                    *(uint32_u *)&local_f8[4] = v1;
                    goto L_b10;
                }
                v12 = *(uint32_u *)(v3 + ((int64_t)v8 << 2) + 4);
                *(uint32_u *)local_f8 = 0xffffffff;
                v8 = v10;
                v9 = v11;
            } while (v12 == 0);
            v6 = v12;
            v7 = v11;
        }
        v13 = ~(uint32_t)(v6 - 1) & (uint32_t)v6;
        *(uint32_u *)&local_108[4] = v13;
        if (v13 != 0) {
            v14 = 31 - (uint32_t)(v13 == 0 ? (uint64_t)v13 : (uint64_t)(31 - clz32(v13)));
        } else {
            v14 = 32;
        }
        v15 = v7 - v14 + 31;
        *(uint32_u *)&local_f8[4] = v15 > v1 ? v1 : v15;
    }
L_b10:
    *(ptr_u *)local_d8 = (void *)&g_14250ab00;
    *(uint128_u *)&local_d8[8] = *(uint128_u *)local_108;
    v16 = *(uint128_u *)local_f8;
    *(uint128_u *)&local_d8[24] = v16;
    v17 = *(uint128_u *)local_d8;
    v18 = *(uint128_u *)&local_d8[16];
    *(ptr_u *)&local_d8[40] = (void *)&g_14250ab00;
    *(uint128_u *)local_a8 = v17;
    *(uint128_u *)local_98 = v18;
    local_88 = insert128(*(uint128_u *)&local_d8[32], (uint64_t)v_shuffle64x2(v16, v16, 1, 3), 0, 64);
    local_78 = (uint64_t)&g_14250ab00;
    *(uint64_u *)local_70 = 0;
    *(uint32_u *)local_108 = v1 >> 5;
    v19 = (uint32_t)v1 & 0x1f;
    *(uint32_u *)&local_108[4] = shl32(1, v19);
    *(ptr_u *)&local_108[8] = (void *)&g_14250ab10;
    *(uint32_u *)local_f8 = shl32(0xffffffff, v19);
    *(uint32_u *)&local_f8[4] = v1;
    *(uint32_u *)&local_f8[8] = (uint32_t)v1 & 0xffffffe0;
    *(ptr_u *)local_d8 = (void *)&g_14250ab00;
    *(uint128_u *)&local_d8[8] = *(uint128_u *)local_108;
    v20 = *(uint128_u *)local_f8;
    *(uint128_u *)&local_d8[24] = v20;
    v21 = *(uint128_u *)local_d8;
    v22 = *(uint128_u *)&local_d8[16];
    *(ptr_u *)&local_e8[8] = (void *)&g_14250ab00;
    local_68 = v21;
    local_58 = v22;
    v23 = insert128(*(uint128_u *)local_e8, (uint64_t)v_shuffle64x2(v20, v20, 1, 3), 0, 64);
    *(uint128_u *)local_e8 = v23;
    local_48 = v23;
    local_38 = (uint64_t)&g_14250ab00;
    local_30 = 0;
    v24 = *(uint64_u *)&local_d8[16];
    for (;;) {
        v25 = *(ptr_u *)local_a8;
        v26 = *(uint32_u *)&local_98[12];
        if ((uint32_t)v26 == *(uint32_u *)&local_d8[28] && *(uint64_u *)local_98 == v24 && (void *)v25 == &g_14250ab00) break;
        v27 = *(uint64_u *)v25 + (int64_t)v26 * 24;
        v28 = *(ptr_u *)v27;
        v29 = *(uint64_u *)(v27 + 8);
        v30 = (struct s_140bbf580_0 *)v28->f0x80_64;
        if (v30 == NULL) goto L_b23;
        sub_140bc7580(v30, v29, v28);
        sub_140608900(local_108, (void *)v28 + 232, v29);
        v31 = *(uint32_u *)local_f8;
        if (v31 == -1) goto L_b23;
        v32 = *(uint64_u *)&local_108[8];
        v33 = *(ptr_u *)local_108;
        v34 = v31;
        v35 = *(uint32_u *)&local_f8[4];
        do {
            sub_140bbf580(v28->f0x80_64, v29, *(uint64_u *)(*(uint64_u *)v33 + (int64_t)v34 * 24 + 8));
            if (v35 == -1) break;
            v36 = *(ptr_u *)v33;
            v34 = v35;
            for (;;) {
                v37 = v36 + (int64_t)v34 * 24;
                v38 = *(uint32_u *)(v37 + 16);
                if (*(uint64_u *)v37 == v32) break;
                if (v38 == -1) goto L_b23;
                v34 = v38;
            }
            v35 = v38;
        } while (v34 != -1);
    L_b23:
        sub_140bc7a70((void *)v28 + 152, v29);
        *(uint32_u *)&local_98[8] = *(uint32_u *)&local_98[8] & ~*(uint32_u *)&local_a8[12];
        sub_1402d86e0(&local_a8[8]);
    }
    if (*(uint32_u *)local_70 == 0 || *(uint32_u *)&local_70[4] == 0) {
        v39 = 31;
    } else {
        v40 = (struct s_140bc0b10_33 *)local_78;
        v41 = v40->f0x8_32 - v40->f0x34_32;
        if (v41 < 4) {
            v42 = 1;
        } else {
            v43 = v41 >> 1;
            v42 = (uint32_t)1 << ((uint8_t)((32 - clz32(v43 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v43 + 8)) << 26)) >> 31)) & 0x1f);
        }
        if ((int32_t)v41 < 1) {
            v39 = 31;
        } else {
            v44 = v40->f0x48_32;
            if (v44 != 0) {
                if (v44 >= v42 && v44 <= v42) {
                    v39 = 31;
                    goto L_b35;
                }
            }
            v40->f0x48_32 = v42;
            sub_14030ce40(v40);
            v39 = 31;
        }
    }
L_b35:
    v45 = *(uint32_u *)&g_14250ab08 - *(uint32_u *)&g_14250ab34;
    sub_1404b0be0(&g_14250ab00, v45);
    if (v45 < 4) {
        v46 = 1;
    } else {
        v47 = v45 >> 1;
        v46 = (uint32_t)1 << ((uint8_t)((32 - (v39 - (31 - clz32(v47 + 7)))) & ~((int32_t)(0x7c000000 - ((31 - clz32(v47 + 8)) << 26)) >> 31)) & 0x1f);
    }
    v48 = *(uint32_u *)&g_14250ab48;
    if ((int32_t)v45 >= 1) {
        if (v48 != 0) {
            if (v48 >= v46 && v48 <= v46) goto L_140bc0efc;
        }
        *(uint32_u *)&g_14250ab48 = v46;
        sub_14030ce40(&g_14250ab00);
        return;
    }
L_140bc0efc:
    if (v48 == 0 || v48 < 1) {
        return;
    }
    v49 = v48;
    v50 = 0;
    for (;;) {
        v51 = *(uint64_u *)&g_14250ab40;
        *(uint32_u *)(((v51 == 0 ? (uint64_t)&g_14250ab38 : 0) | v51) + (((int32_t)(v49 - 1) & (int64_t)v50) << 2)) = 0xffffffff;
        v52 = v50 + 1;
        v53 = *(uint32_u *)&g_14250ab48;
        if (v52 >= v53) {
            return;
        }
        v49 = v53;
        v50 = v52;
    }
}
