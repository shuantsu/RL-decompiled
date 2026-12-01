/* sub_1404dbc10 @ 0x1404dbc10
 * 954 bytes, 52 blocks, 254 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404dbc60 sub_1404ef8a0
 *   0x1404dbc94 sub_1404ef7a0
 *   0x1404dbd33 sub_140324c10
 *   0x1404dbd5d memcpy (import)
 *   0x1404dbdd2 sub_140324c10
 *   0x1404dbdfa memcpy (import)
 *   0x1404dbe1f sub_1402d7bd0
 *   0x1404dbe40 sub_140324c10
 *   0x1404dbe6c sub_1404c3670
 *   0x1404dbe91 memcpy (import)
 *   0x1404dbeb7 sub_1402d7bd0
 *   0x1404dbed9 sub_140324c10
 *   0x1404dbf1a sub_140324c10
 *   0x1404dbf36 memcpy (import)
 *   0x1404dbf70 sub_140324820
 *   0x1404dbf9d sub_1404c2af0
 * tail calls:
 *   sub_1404c2fb0
 * structure: 30 ifs, 0 switches, 3 loops, 6 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 * interface:
 *   signature: void sub_1404dbc10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404d0870_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1404dbc10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dbc10_0) == 172, "");

struct s_1404dbc10_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dbc10_2) == 16, "");

struct s_1404dbc10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dbc10_1) == 16, "");

struct s_1404dbc10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404dbc10_33 * */
    uint8_t _pad_0x58[104];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[44];
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dbc10_32) == 260, "");

struct s_1404dbc10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404dbc10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dbc10_33) == 136, "");

// 0x1404dbc10 sub_1404dbc10 (954 bytes)
// likely: that there is no result (heuristic)
void sub_1404dbc10(struct s_1404dbc10_0 *a1, struct s_1404dbc10_1 *a2, struct s_1404dbc10_2 *a3)
{
    uint64_t v1, v5, v8, v12, v13, v17, v18, v19, v21, v22, v24, v25, v28, v33, v34, v37;
    int32_t v2, v11, v14, v15, v16, v26, v29, v30, v31, v32, v38, v40;
    struct s_1404dbc10_32 *v3, *v7;
    bool v4, v27;
    struct s_1404dbc10_33 *v6, *v9;
    uint128_t v10, v23, v39;
    void *v20, *v35, *v36;
    uint128_t local_e8;
    uint8_t local_d8[32];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint8_t local_98[32];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)a1;
    if ((int32_t)a1->f0xa8_32 < 1) {
        sub_1404c2af0(a2->f0x0_64, a2->f0x8_32);
        sub_1404c2fb0(a3->f0x0_64, a3->f0x8_32); return;
    }
    shadow_1 = 0;
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a1->f0xa0_64);
        v4 = v3 == NULL;
        if (!v4) {
            v5 = sub_1404ef8a0();
            if (v5 != 0) {
                v6 = (struct s_1404dbc10_33 *)v3->f0x50_64;
                if (v6 == NULL) goto L_b7;
                while ((uint64_t)v6 != v5) {
                    v6 = (struct s_1404dbc10_33 *)v6->f0x80_64;
                    if (v6 == NULL) goto L_b7;
                }
            }
            v7 = v3;
            goto L_b8;
        }
    L_b7:
        if (!v4) {
            v7 = NULL;
        L_b8:
            v8 = sub_1404ef7a0();
            if (v8 != 0) {
                v9 = (struct s_1404dbc10_33 *)v3->f0x50_64;
                if (v9 == NULL) goto L_b13;
                while ((uint64_t)v9 != v8) {
                    v9 = (struct s_1404dbc10_33 *)v9->f0x80_64;
                    if (v9 == NULL) goto L_b13;
                }
            }
            *(uint128_u *)local_98 = 0;
            *(uint128_u *)&local_98[16] = 0;
            *(uint128_u *)local_78 = 0;
            *(uint128_u *)local_68 = 0;
            local_58 = 0;
            *(ptr_u *)local_98 = v3;
            v10 = *(uint128_u *)((void *)v3 + 280);
            local_e8 = v10;
            *(uint128_u *)&local_98[8] = v10;
            if ((void *)&local_78[8] != &v3->f0xf8_64) {
                v11 = v3->f0x100_32;
                *(uint32_u *)&local_68[4] = v11;
                *(uint32_u *)local_68 = v11;
                if (v11 < 1) {
                    v12 = 0;
                } else {
                    v12 = sub_140324c10(0, (uint32_t)(v11 << 1), 8) /* likely */;
                    *(uint64_u *)&local_78[8] = v12;
                }
                if (v11 != 0) {
                    if (v3->f0x100_32 == 0) {
                        v13 = (uint64_t)&g_141a682c0;
                    } else {
                        v13 = v3->f0xf8_64;
                    }
                    memcpy(v12, v13, (int64_t)v11 << 1) /* likely */;
                }
            }
            *(uint32_u *)local_78 = 0xffffffff;
            v14 = a2->f0x8_32;
            v15 = v14 + 1;
            a2->f0x8_32 = v15;
            v16 = a2->f0xc_32;
            if (v15 > v16) {
                v17 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 80);
                a2->f0xc_32 = v17;
                v18 = a2->f0x0_64;
                if (v18 != 0 || (int32_t)v17 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v18, (uint32_t)(v17 * 5) << 4, 8) /* likely */;
                }
            }
            v19 = (int64_t)v14 * 80;
            v20 = (void *)a2->f0x0_64;
            v21 = v19 + (uint64_t)v20;
            *(ptr_u *)v21 = v3;
            *(uint128_u *)(v21 + 8) = local_e8;
            sub_1404c3670(v20 + 24 + v19, &local_98[24]);
            v22 = *(uint64_u *)&local_78[8];
            if (v22 == 0) goto continue_b49;
            sub_140324820(v22) /* likely */;
            goto continue_b49;
        }
        v7 = NULL;
    L_b13:
        if (v7 == NULL) goto continue_b49;
        local_48 = 0;
        *(uint128_u *)local_d8 = 0;
        *(uint128_u *)&local_d8[16] = 0;
        *(uint128_u *)local_b8 = 0;
        local_a8 = 0;
        *(ptr_u *)local_d8 = v7;
        v23 = *(uint128_u *)((void *)v7 + 292);
        local_e8 = v23;
        *(uint128_u *)&local_d8[8] = v23;
        v24 = *(uint64_u *)&local_d8[24];
        if ((void *)&local_d8[24] == &v7->f0xc0_64) {
            v25 = *(uint32_u *)local_b8;
        } else {
            v26 = v7->f0xc8_32;
            *(uint32_u *)&local_b8[4] = v26;
            *(uint32_u *)local_b8 = v26;
            if (v24 == 0) {
                if (v26 < 1) {
                    v27 = v26 == 0;
                    v28 = 0;
                    goto L_b18;
                }
            }
            v28 = sub_140324c10(v24, (uint32_t)(v26 << 1), 8) /* likely */;
            *(uint64_u *)&local_d8[24] = v28;
            v27 = v26 == 0;
            v24 = v28;
        L_b18:
            if (v27) {
                v25 = v26;
            } else if (v7->f0xc8_32 == 0) {
                memcpy(v28, &g_141a682c0, (int64_t)v26 << 1) /* likely */;
                v25 = v26;
            } else {
                memcpy(v28, v7->f0xc0_64, (int64_t)v26 << 1) /* likely */;
                v25 = v26;
            }
        }
        v29 = a3->f0x8_32;
        v30 = v29 + 1;
        a3->f0x8_32 = v30;
        v31 = a3->f0xc_32;
        if (v30 > v31) {
            v32 = (uint32_t)sub_1402d7bd0((uint32_t)v30, (uint32_t)v31, 64);
            a3->f0xc_32 = v32;
            v33 = a3->f0x0_64;
            if (v33 != 0 || v32 >= 1) {
                a3->f0x0_64 = sub_140324c10(v33, (uint32_t)(v32 << 6), 8) /* likely */;
            }
        }
        v34 = ((int64_t)v29 << 6) + a3->f0x0_64;
        *(ptr_u *)v34 = v7;
        *(uint128_u *)(v34 + 8) = local_e8;
        v35 = (void *)(v34 + 24);
        shadow_2 = (uint64_t)v35;
        *(uint64_u *)v35 = 0;
        v36 = (void *)(v34 + 32);
        *(uint32_u *)v36 = v25;
        *(uint32_u *)(v34 + 36) = v25;
        if ((int32_t)v25 < 1) {
            v37 = 0;
        } else {
            v37 = sub_140324c10(0, (uint32_t)(v25 << 1), 8) /* likely */;
            *(uint64_u *)v35 = v37;
        }
        v38 = *(uint32_u *)v36;
        if (v38 != 0) {
            memcpy(v37, v24, (int64_t)v38 << 1) /* likely */;
        }
        *(uint32_u *)(v34 + 40) = *(uint32_u *)&local_b8[8];
        *(uint32_u *)(v34 + 44) = *(uint32_u *)&local_b8[12];
        v39 = local_48;
        *(uint32_u *)(v34 + 48) = v39;
        *(uint32_u *)(v34 + 52) = v_shuffle8x16(v39, v39, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
        *(uint32_u *)(v34 + 56) = v_shuffle8x16(v39, v39, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        if (v24 == 0) goto continue_b49;
        sub_140324820(v24) /* likely */;
    continue_b49:
        v40 = v2 + 1;
        v1 = shadow_1 + 8;
        shadow_1 = v1;
        a1 = (struct s_1404dbc10_0 *)shadow_0;
        v2 = v40;
    } while (v2 < (int32_t)a1->f0xa8_32);
    sub_1404c2af0(a2->f0x0_64, a2->f0x8_32);
    sub_1404c2fb0(a3->f0x0_64, a3->f0x8_32); return;
}
