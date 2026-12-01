/* sub_140e496c0 @ 0x140e496c0
 * 856 bytes, 56 blocks, 240 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e49721 sub_1403a6150
 *   0x140e49737 sub_140e0b490
 *   0x140e4979f sub_1403c4d50
 *   0x140e497d1 sub_140324c10
 *   0x140e497f2 memcpy (import)
 *   0x140e49801 sub_1403c4d50
 *   0x140e49812 sub_1402d4220
 *   0x140e49837 sub_1403a6150
 *   0x140e4984c sub_140324820
 *   0x140e49862 sub_140324820
 *   0x140e49878 sub_140324820
 *   0x140e498e7 sub_140e54940
 *   0x140e49927 sub_140e5ce30
 *   0x140e499c8 sub_140e5ce30
 *   0x140e499f2 sub_140324820
 *   0x140e499ff __security_check_cookie
 * structure: 30 ifs, 0 switches, 6 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140e496c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140df18b0_0 (likely: the first parameter of 37 functions, structs.tsv)
 */
struct s_140e496c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140e496c0_33 * */
    uint8_t _pad_0x58[64];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e496c0_2) == 156, "");

struct s_140e496c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e496c0_1) == 60, "");

struct s_140e496c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e496c0_0) == 124, "");

struct s_140e496c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e496c0_32) == 8, "");

struct s_140e496c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e496c0_33) == 492, "");

struct s_1402d4220_0; /* likely: accessed elsewhere (types.h) */

struct s_140e496c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e496c0_34) == 12, "");

struct s_140e496c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e496c0_35) == 136, "");

// 0x140e496c0 sub_140e496c0 (856 bytes)
// likely: that there is no result (heuristic)
void sub_140e496c0(struct s_140e496c0_0 *a1, struct s_140e496c0_1 *a2, struct s_140e496c0_2 *a3, uint32_t a4)
{
    struct s_140e496c0_32 *v1;
    uint64_t v2, v5, v6, v7, v9, v12, v13, v14, v15, v18, v22, v24, v36, v42;
    uint32_t v3, v27, v30;
    int32_t v4, v10, v17, v20, v23, v25, v26, v28, v29, v31, v32, v34, v40, v41;
    struct s_1402d4220_0 *v8;
    struct s_140e496c0_34 *v11;
    int64_t v16, v21, v35;
    void *v19, *v33, *v37, *v38;
    struct s_140e496c0_35 *v39;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[32];
    uint64_t local_68;
    uint8_t local_60[8];

    local_b0 = a4;
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    if (a2->f0x38_32 == -1) {
        v1 = (struct s_140e496c0_32 *)sub_1403a6150(&local_c8, u"<uninitialized>", 1);
    } else {
        v1 = (void *)a2 + 72;
    }
    sub_140e0b490((void *)a1 + 144, v1->f0x0_64, local_88, 0);
    if (*(int32_u *)local_60 >= 1) {
        v2 = 0;
        v3 = a4;
        v4 = 0;
        do {
            v5 = local_68;
            v6 = *(uint64_u *)(((v5 != 0 ? 0 : (uint64_t)local_88) | v5) + v2);
            if (v6 == 0) goto continue_b52;
            v7 = *(uint64_u *)v6;
            if (v7 == 0) goto continue_b52;
            if (a3 != NULL) {
                if ((*(uint32_u *)(a3->f0x50_64 + 488) & 0x200000) != 0) {
                    v8 = (struct s_1402d4220_0 *)sub_1403c4d50(v6, &local_98);
                    if (a3->f0x38_32 != -1) {
                        sub_1403c4d50((void *)a3 + 72, &local_c0);
                    } else {
                        local_c0 = 0;
                        *(uint32_u *)local_b8 = 16;
                        *(uint32_u *)&local_b8[4] = 16;
                        v9 = sub_140324c10(0, 32, 8) /* likely */;
                        local_c0 = v9;
                        v10 = *(uint32_u *)local_b8;
                        if (v10 != 0) {
                            memcpy(v9, u"<uninitialized>", (int64_t)v10 << 1) /* likely */;
                        }
                    }
                    v11 = (struct s_140e496c0_34 *)sub_1402d4220(v8, &local_a8, &local_c0);
                    if (v11->f0x8_32 == 0) {
                        v12 = (uint64_t)&g_141a682c0;
                    } else {
                        v12 = v11->f0x0_64;
                    }
                    sub_1403a6150(&local_c8, v12, 1);
                    local_a0 = 0;
                    v13 = local_a8;
                    if (v13 != 0) {
                        sub_140324820(v13) /* likely */;
                        local_a8 = 0;
                    }
                    *(uint64_u *)local_b8 = 0;
                    v14 = local_c0;
                    if (v14 != 0) {
                        sub_140324820(v14) /* likely */;
                        local_c0 = 0;
                    }
                    local_90 = 0;
                    v15 = local_98;
                    if (v15 != 0) {
                        sub_140324820(v15) /* likely */;
                        local_98 = 0;
                    }
                    if (v3 != -1) {
                        v6 = (uint64_t)&local_c8;
                        v16 = v3;
                        goto L_b51;
                    }
                    v17 = a1->f0x78_32;
                    if (v17 < 1) goto continue_b52;
                    v18 = local_c8;
                    v19 = (void *)a1->f0x70_64;
                    v20 = 0;
                    v21 = 0;
                    while (*(uint64_u *)v19 != v18) {
                        v21 = v21 + 1;
                        if (v21 >= v17) goto continue_b52;
                        v19 = v19 + 128;
                        v20 = v20 + 1;
                    }
                    v22 = ((int64_t)v20 << 7) + a1->f0x70_64;
                    if (v22 != 0) {
                        v23 = *(uint32_u *)(v22 + 32) - 1;
                        v24 = (int32_t)a3->f0x98_32 + (uint64_t)a2 + 8;
                        v25 = *(uint32_u *)v24;
                        if (v23 < v25) {
                            v26 = v25;
                        } else {
                            v27 = v23;
                            for (;;) {
                                sub_140e54940(a1, v18, v27);
                                v28 = v27 - 1;
                                v29 = *(uint32_u *)v24;
                                if (v28 < v29) {
                                    v26 = v29;
                                    break;
                                }
                                v27 = v28;
                                v18 = local_c8;
                            }
                        }
                        if (v26 < 1) goto continue_b52;
                        v30 = 0;
                        do {
                            sub_140e5ce30(a1, &local_c8, v30, a2, a3, a2) /* likely */;
                            v31 = v30 + 1;
                            v30 = v31;
                        } while ((int32_t)v30 < *(int32_u *)v24);
                    }
                    goto continue_b52;
                }
            }
            v32 = a1->f0x78_32;
            if (v32 < 1) goto continue_b52;
            v33 = (void *)a1->f0x70_64;
            v34 = 0;
            v35 = 0;
            while (*(uint64_u *)v33 != v7) {
                v35 = v35 + 1;
                if (v35 >= v32) goto continue_b52;
                v33 = v33 + 128;
                v34 = v34 + 1;
            }
            v36 = ((int64_t)v34 << 7) + a1->f0x70_64;
            if (v36 == 0) goto continue_b52;
            v37 = (void *)(v36 + 32);
            if (*(int32_u *)v37 < 1) goto continue_b52;
            v38 = (void *)(*(uint64_u *)(v36 + 24) + 16);
            v16 = 0;
            do {
                v39 = *(ptr_u *)v38;
                if (v39 != NULL && ((void *)v39 == a2 || v39->f0x80_64 == (uint64_t)a2)) goto L_b51;
                v40 = (uint32_t)v16 + 1;
                v38 = v38 + 24;
                v16 = (uint32_t)v40;
            } while (v40 < *(int32_u *)v37);
            goto continue_b52;
        L_b51:
            sub_140e5ce30(a1, v6, v16, a2, a3, a2) /* likely */;
        continue_b52:
            v41 = v4 + 1;
            v2 = v2 + 8;
            v3 = local_b0;
            v4 = v41;
        } while (v4 < *(int32_u *)local_60);
    }
    *(uint64_u *)local_60 = 0;
    v42 = local_68;
    if (v42 != 0) {
        sub_140324820(v42) /* likely */;
    }
    return;
}
