/* sub_140e537a0 @ 0x140e537a0
 * 1025 bytes, 61 blocks, 292 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5381c (indirect)
 *   0x140e53887 sub_1403c4d50
 *   0x140e538b4 sub_140324c10
 *   0x140e538d5 memcpy (import)
 *   0x140e538e4 sub_1403c4d50
 *   0x140e53912 sub_1402d2f70
 *   0x140e5392d sub_1402d7bd0
 *   0x140e5394b sub_140324c10
 *   0x140e5396f memcpy (import)
 *   0x140e539b4 sub_140324c10
 *   0x140e539d0 memcpy (import)
 *   0x140e539f0 sub_1403a6150
 *   0x140e53a04 sub_140324820
 *   0x140e53a1a sub_140324820
 *   0x140e53a30 sub_140324820
 *   0x140e53a40 sub_140e37d30
 *   0x140e53af6 sub_140e54940
 *   0x140e53b37 sub_140e5ce30
 *   0x140e53b53 sub_14030bc60
 *   0x140e53b9a sub_140e5ce30
 * structure: 32 ifs, 0 switches, 6 loops, 8 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140e537a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140df18b0_0 (likely: the first parameter of 37 functions, structs.tsv)
 */
struct s_140e537a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e537a0_1) == 8, "");

struct s_140e537a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e537a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e537a0_2) == 88, "");

struct s_140e537a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e537a0_0) == 124, "");

struct s_140e537a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_140e537a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e537a0_32) == 144, "");

struct s_140e537a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140e537a0_34 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140e537a0_33 * */
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e537a0_33) == 156, "");

struct s_140e537a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e537a0_34) == 492, "");

struct s_140e537a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e537a0_35) == 12, "");

struct s_140e537a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e537a0_36) == 44, "");

// 0x140e537a0 sub_140e537a0 (1025 bytes)
// likely: that there is no result (heuristic)
void sub_140e537a0(struct s_140e537a0_0 *a1, struct s_140e537a0_1 *a2, struct s_140e537a0_2 *a3, uint32_t a4)
{
    struct s_140e537a0_32 *v1;
    struct s_140e537a0_33 *v2;
    uint32_t v3, v11, v13, v18, v40, v43;
    bool v4, v12;
    struct s_140e537a0_35 *v5;
    uint64_t v6, v7, v10, v16, v17, v19, v20, v23, v28, v31, v35, v37;
    int32_t v8, v9, v14, v15, v22, v26, v29, v33, v36, v38, v39, v41, v42, v44;
    struct s_140e537a0_36 *v21;
    void *v24, *v25, *v30, *v32;
    int64_t v27, v34;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_1 = (uint64_t)a2;
    v1 = (struct s_140e537a0_32 *)a3->f0x50_64;
    local_58 = (uint64_t)v1;
    local_48 = 1;
    if (v1 == NULL) {
        v2 = NULL;
        v3 = a4;
    } else {
        v2 = (struct s_140e537a0_33 *)v1->f0x88_64;
        for (;;) {
            while (v2 != NULL) {
                if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x8000) != 0) {
                    v3 = shadow_3;
                    goto L_b10;
                }
                v2 = (struct s_140e537a0_33 *)v2->f0x60_64;
            }
            v1 = (struct s_140e537a0_32 *)VCALL(v1, 82)(v1) /* likely */;
            if (v1 == NULL) break;
            v2 = (struct s_140e537a0_33 *)v1->f0x88_64;
        }
        v3 = shadow_3;
    }
L_b10:
    local_58 = (uint64_t)v1;
    v4 = v2 == NULL;
    if (v4) {
        return;
    }
    if (v4) {
    L_b58:
        local_50 = v2->f0x60_64;
        sub_14030bc60(&local_58);
        v2 = (struct s_140e537a0_33 *)local_50;
        if (v2 == NULL) {
            return;
        }
        v3 = shadow_3;
    }
    if (!((v2->f0x78_32 >> 30) & 1)) goto L_b58;
    if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x200000) == 0 || v2 == NULL) {
        sub_140e5ce30(a1, a2, v3, a3, v2, a3) /* likely */;
        goto L_b58;
    }
    v5 = (struct s_140e537a0_35 *)sub_1403c4d50(a2, &local_68);
    if (v2->f0x38_32 != -1) {
        sub_1403c4d50((void *)v2 + 72, &local_88);
        v6 = *(uint32_u *)local_80;
    } else {
        local_88 = 0;
        *(uint32_u *)local_80 = 16;
        *(uint32_u *)&local_80[4] = 16;
        v7 = sub_140324c10(0, 32, 8) /* likely */;
        local_88 = v7;
        v8 = *(uint32_u *)local_80;
        if (v8 == 0) {
            v6 = v8;
        } else {
            memcpy(v7, u"<uninitialized>", (int64_t)v8 << 1) /* likely */;
            v6 = *(uint32_u *)local_80;
        }
    }
    v9 = v5->f0x8_32;
    if ((uint32_t)v6 == 0) {
        local_78 = 0;
        *(uint32_u *)local_70 = v9;
        *(uint32_u *)&local_70[4] = v9;
        if (v9 < 1) {
            v10 = 0;
        } else {
            v10 = sub_140324c10(0, (uint32_t)(v9 << 1), 8) /* likely */;
            local_78 = v10;
        }
        if (v9 == 0) {
            v11 = v9;
        } else {
            memcpy(v10, v5->f0x0_64, (int64_t)v9 << 1) /* likely */;
            v11 = v9;
        }
    } else {
        v12 = v9 == 0;
        v13 = v12 ? (uint32_t)v6 : (uint32_t)(v6 - 1);
        sub_1402d2f70(&local_98, v5, v13);
        v14 = *(uint32_u *)local_90 + v13;
        *(uint32_u *)local_90 = v14;
        v15 = *(uint32_u *)&local_90[4];
        if (v14 <= v15) {
            v16 = local_98;
        } else {
            v17 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 2);
            *(uint32_u *)&local_90[4] = v17;
            v16 = local_98;
            if (v16 != 0 || (int32_t)v17 >= 1) {
                v16 = sub_140324c10(v16, (uint32_t)(v17 << 1), 8) /* likely */;
                local_98 = v16;
            }
        }
        memcpy(v16 + ((int64_t)(v12 ? v9 : v9 - 1) << 1), local_88, (int64_t)*(int32_u *)local_80 << 1) /* likely */;
        v10 = local_98;
        local_78 = v10;
        local_98 = 0;
        v18 = *(uint32_u *)local_90;
        *(uint32_u *)local_70 = v18;
        *(uint32_u *)&local_70[4] = *(uint32_u *)&local_90[4];
        *(uint64_u *)local_90 = 0;
        v11 = v18;
        a2 = (struct s_140e537a0_1 *)shadow_1;
    }
    sub_1403a6150(&shadow_2, v11 != 0 ? v10 : (uint64_t)&g_141a682c0, 1);
    *(uint64_u *)local_70 = 0;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        local_78 = 0;
    }
    *(uint64_u *)local_80 = 0;
    v19 = local_88;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        local_88 = 0;
    }
    local_60 = 0;
    v20 = local_68;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
        local_68 = 0;
    }
    v21 = (struct s_140e537a0_36 *)sub_140e37d30(a1, &shadow_2);
    v22 = a1->f0x78_32;
    if (v22 >= 1) {
        v23 = a2->f0x0_64;
        v24 = (void *)a1->f0x70_64;
        v25 = v24;
        v26 = 0;
        v27 = 0;
        while (*(uint64_u *)v25 != v23) {
            v27 = v27 + 1;
            if (v27 >= v22) goto L_b44;
            v25 = v25 + 128;
            v26 = v26 + 1;
        }
        v28 = ((int64_t)v26 << 7) + (uint64_t)v24;
        if (v28 != 0) {
            v21->f0x28_32 = v21->f0x28_32 ^ ((v21->f0x28_32 ^ *(uint32_u *)(v28 + 40)) & 1);
        }
    }
L_b44:
    v29 = a1->f0x78_32;
    if (v29 < 1) goto L_b58;
    v30 = (void *)a1->f0x70_64;
    v31 = shadow_2;
    v32 = v30;
    v33 = 0;
    v34 = 0;
    while (*(uint64_u *)v32 != v31) {
        v34 = v34 + 1;
        if (v34 >= v29) goto L_b58;
        v32 = v32 + 128;
        v33 = v33 + 1;
    }
    v35 = ((int64_t)v33 << 7) + (uint64_t)v30;
    if (v35 == 0) goto L_b58;
    v36 = *(uint32_u *)(v35 + 32) - 1;
    v37 = (int32_t)v2->f0x98_32 + (uint64_t)a3 + 8;
    v38 = *(uint32_u *)v37;
    if (v36 < v38) {
        v39 = v38;
    } else {
        v40 = v36;
        for (;;) {
            sub_140e54940(a1, v31, v40) /* likely */;
            v41 = v40 - 1;
            v42 = *(uint32_u *)v37;
            if (v41 < v42) {
                v39 = v42;
                break;
            }
            v40 = v41;
            v31 = shadow_2;
        }
    }
    if (v39 >= 1) {
        v43 = 0;
        do {
            sub_140e5ce30(a1, &shadow_2, v43, a3, v2, a3) /* likely */;
            v44 = v43 + 1;
            v43 = v44;
        } while ((int32_t)v43 < *(int32_u *)v37);
    }
    goto L_b58;
}
