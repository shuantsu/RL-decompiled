/* sub_140ded910 @ 0x140ded910
 * 913 bytes, 54 blocks, 255 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ded966 (indirect)
 *   0x140ded991 (indirect)
 *   0x140deda0b sub_14038f5c0
 *   0x140deda52 sub_1402d7bd0
 *   0x140deda7d sub_140324c10
 *   0x140dedaef sub_1402d7bd0
 *   0x140dedb0f sub_140324c10
 *   0x140dedb55 sub_140e37070
 *   0x140dedb93 sub_14030ad50
 *   0x140dedc28 memmove (import)
 *   0x140dedc60 sub_140324820
 *   0x140dedc70 sub_1417096b8
 *   0x140dedc91 sub_14030ad50
 * structure: 26 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f2060 g_1424f2060 read|write 8
 *   0x1424f2068 g_1424f2068 read|write 4
 *   0x1424f206c g_1424f206c read|write 4
 * interface:
 *   signature: i64@rax sub_140ded910(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ded910_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ded910_1) == 48, "");

struct s_140ded910_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140ded910_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ded910_32) == 12, "");

struct s_140ded910_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ded910_33) == 20, "");

struct s_140ded910_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140ded910_36 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ded910_34) == 16, "");

struct s_140ded910_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140ded910_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ded910_35) == 16, "");

struct s_140ded910_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ded910_36) == 20, "");

struct s_140ded910_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ded910_37) == 116, "");

struct s_140ded910_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ded910_38) == 16, "");

// 0x140ded910 sub_140ded910 (913 bytes)
// likely: the result (heuristic)
uint64_t sub_140ded910(uint64_t a1, struct s_140ded910_1 *a2, void *a3)
{
    void *v1, *v3, *v4, *v7, *v13, *v18, *v20, *v29, *v30, *v36;
    uint64_t v2, v10, v11, v19, v21, v25, v26, v31, v32, v33, v45;
    struct s_140ded910_32 *v5;
    struct s_140ded910_33 *v6;
    struct s_140ded910_34 *v8;
    uint32_t v9, v39;
    struct s_140ded910_36 *v12, *v27;
    struct s_140ded910_35 *v14;
    int32_t v15, v16, v17, v22, v23, v24, v35, v37, v40, v41, v42, v44;
    struct s_140ded910_37 *v28;
    struct s_140ded910_38 *v34;
    int64_t v38;
    bool v43;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_68 = 0;
    local_60 = 0;
    local_78 = local_58;
    local_70 = local_50;
    v5 = (struct s_140ded910_32 *)local_40;
    if (v5 != NULL) {
        v6 = (struct s_140ded910_33 *)v5->f0x0_64;
        v7 = (void *)v6 + (int64_t)(int32_t)v5->f0x8_32 * 24;
        v8 = NULL;
        while (v6 != v7) {
            v9 = v6->f0x10_32;
            v10 = v6->f0x8_64;
            v11 = v6->f0x0_64;
            if (v11 == 0 || v10 == 0) goto continue_b27;
            if (v8 != NULL) {
                v12 = (struct s_140ded910_36 *)v8->f0x0_64;
                v13 = (void *)v12 + (int64_t)(int32_t)v8->f0x8_32 * 24;
                for (; v12 != v13; v12 = (uint64_t)v12 + 24) {
                    if (v12->f0x0_64 == v11 && v12->f0x8_64 == v10) {
                        v12->f0x10_32 = v9 != 0;
                        v8 = (struct s_140ded910_34 *)local_60;
                        goto continue_b27;
                    }
                }
            } else {
                v14 = (struct s_140ded910_35 *)sub_14038f5c0(16) /* likely */;
                shadow_1 = (uint64_t)v14;
                if (v14 != NULL) {
                    *(uint128_u *)v14 = 0;
                    v14->f0x0_64 = 0;
                    v14->f0x8_64 = (uint64_t)v8;
                }
                local_60 = (uint64_t)v14;
                local_68 = local_68 + 1;
                v15 = *(uint32_u *)&g_1424f2068;
                v16 = v15 + 1;
                *(uint32_u *)&g_1424f2068 = v16;
                v17 = *(uint32_u *)&g_1424f206c;
                if (v16 <= v17) {
                    v18 = *(ptr_u *)&g_1424f2060;
                    *(uint64_u *)(v18 + ((int64_t)v15 << 3)) = local_60;
                    v8 = (struct s_140ded910_34 *)local_60;
                } else {
                    v19 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 8);
                    *(uint32_u *)&g_1424f206c = v19;
                    v20 = *(ptr_u *)&g_1424f2060;
                    if (v20 != NULL || (int32_t)v19 >= 1) {
                        v21 = sub_140324c10(v20, (uint32_t)(v19 << 3), 8) /* likely */;
                        *(uint64_u *)&g_1424f2060 = v21;
                        *(uint64_u *)(v21 + ((int64_t)v15 << 3)) = local_60;
                        v8 = (struct s_140ded910_34 *)local_60;
                    } else {
                        *(uint64_u *)(v20 + ((int64_t)v15 << 3)) = local_60;
                        v8 = (struct s_140ded910_34 *)local_60;
                    }
                }
            }
            v22 = v8->f0x8_32;
            v23 = v22 + 1;
            v8->f0x8_32 = v23;
            v24 = v8->f0xc_32;
            if (v23 > v24) {
                v25 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v24, 24);
                v8->f0xc_32 = v25;
                v26 = v8->f0x0_64;
                if (v26 != 0 || (int32_t)v25 >= 1) {
                    v8->f0x0_64 = sub_140324c10(v26, (uint32_t)(v25 * 3) << 3, 8) /* likely */;
                }
            }
            v27 = (struct s_140ded910_36 *)(v8->f0x0_64 + (int64_t)v22 * 24);
            v27->f0x0_64 = v11;
            v27->f0x8_64 = v10;
            v27->f0x10_32 = v9 != 0;
            v8 = (struct s_140ded910_34 *)local_60;
        continue_b27:
            v6 = (void *)v6 + 24;
        }
        a3 = (void *)shadow_2;
    }
    shadow_2 = (uint64_t)&local_78;
    v28 = (struct s_140ded910_37 *)sub_140e37070();
    v29 = (void *)v28->f0x68_64;
    v30 = v29 + (int64_t)(int32_t)v28->f0x70_32 * 40;
    if (v29 == v30) {
        sub_14030ad50(&local_78);
        v31 = 0;
    } else {
        v32 = local_70;
        v33 = local_78;
        do {
            if (*(uint64_u *)v29 == v33 && *(uint64_u *)(v29 + 8) == v32) {
                sub_14030ad50(&local_78);
                v31 = 1;
                goto L_b35;
            }
            v29 = v29 + 40;
        } while (v29 != v30);
        sub_14030ad50(&local_78);
        v31 = 0;
    }
L_b35:
    *(uint32_u *)a3 = v31;
    v34 = (struct s_140ded910_38 *)local_40;
    if (v34 == NULL) {
        return v31;
    }
    v35 = *(uint32_u *)&g_1424f2068;
    if (v35 >= 1) {
        v36 = *(ptr_u *)&g_1424f2060;
        v37 = 0;
        v38 = 0;
        v39 = *(uint64_u *)v36 != (uint64_t)v34;
        v40 = 0;
        v41 = v35;
        do {
            v42 = v37 + 1;
            v38 = v38 + 1;
            if (v38 < v35) {
                for (;;) {
                    v43 = *(uint64_u *)(v36 + (v38 << 3)) != (uint64_t)v34;
                    if (v39 != v43) {
                        v31 = v43;
                        break;
                    }
                    v42 = v42 + 1;
                    v38 = v38 + 1;
                    if (v38 >= v35) {
                        v31 = v43;
                        break;
                    }
                }
            }
            v44 = v42 - v37;
            if (v39 == 0) goto continue_b46;
            if (v40 != v37) {
                v31 = memmove(v36 + ((int64_t)v40 << 3), v36 + ((int64_t)v37 << 3), (int64_t)v44 << 3) /* likely */;
                v41 = v35;
                v36 = *(ptr_u *)&g_1424f2060;
                v34 = (struct s_140ded910_38 *)local_40;
            }
            v40 = v40 + v44;
        continue_b46:
            v37 = v42;
            v39 = v39 ^ 1;
        } while (v37 < v41);
        *(uint32_u *)&g_1424f2068 = v40;
    }
    if (v34 != NULL) {
        v34->f0x8_64 = 0;
        v45 = v34->f0x0_64;
        if (v45 != 0) {
            sub_140324820(v45) /* likely */;
            v34->f0x0_64 = 0;
        }
        v31 = sub_14038f780();
    }
    return v31;
}
