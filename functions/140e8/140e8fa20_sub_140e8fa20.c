/* sub_140e8fa20 @ 0x140e8fa20
 * 1036 bytes, 53 blocks, 279 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e8fa75 (indirect)
 *   0x140e8fab3 (indirect)
 *   0x140e8faea (indirect)
 *   0x140e8fb15 (indirect)
 *   0x140e8fb8b sub_14038f5c0
 *   0x140e8fbd2 sub_1402d7bd0
 *   0x140e8fbfd sub_140324c10
 *   0x140e8fc39 sub_1402d7bd0
 *   0x140e8fc59 sub_140324c10
 *   0x140e8fca4 sub_140ef11b0
 *   0x140e8fd38 memmove (import)
 *   0x140e8fd71 sub_140324820
 *   0x140e8fd81 sub_1417096b8
 *   0x140e8fdaf sub_140324820
 *   0x140e8fdc9 sub_140324820
 * structure: 26 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f2060 g_1424f2060 read|write 8
 *   0x1424f2068 g_1424f2068 read|write 4
 *   0x1424f206c g_1424f206c read|write 4
 * interface:
 *   signature: void sub_140e8fa20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e8fa20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8fa20_1) == 48, "");

struct s_140e8fa20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e8fa20_33 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8fa20_32) == 12, "");

struct s_140e8fa20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8fa20_33) == 20, "");

struct s_140e8fa20_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140e8fa20_36 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8fa20_34) == 16, "");

struct s_140e8fa20_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140e8fa20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8fa20_35) == 16, "");

struct s_140e8fa20_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8fa20_36) == 20, "");

struct s_1404675b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140ef11b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e8fa20_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8fa20_37) == 16, "");

// 0x140e8fa20 sub_140e8fa20 (1036 bytes)
// likely: that there is no result (heuristic)
void sub_140e8fa20(uint64_t a1, struct s_140e8fa20_1 *a2)
{
    void *v1, *v4, *v6, *v8, *v9, *v12, *v18, *v23, *v33;
    uint64_t v2, v3, v5, v7, v15, v16, v24, v28, v29, v30, v41, v42, v43;
    struct s_140e8fa20_32 *v10;
    struct s_140e8fa20_33 *v11;
    struct s_140e8fa20_34 *v13;
    uint32_t v14, v36;
    struct s_140e8fa20_36 *v17;
    struct s_140e8fa20_35 *v19;
    int32_t v20, v21, v22, v25, v26, v27, v32, v34, v37, v38, v39, v40;
    struct s_140e8fa20_37 *v31;
    int64_t v35;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = a1;
    local_88 = 0;
    local_80 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    shadow_1 = v3 != 0 ? v3 : (uint64_t)&local_88;
    local_98 = 0;
    local_90 = 0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_98) /* likely */;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_78) /* likely */;
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_48 = 0;
    local_40 = 0;
    local_58 = local_78;
    local_50 = local_70;
    v10 = (struct s_140e8fa20_32 *)local_60;
    if (v10 != NULL) {
        v11 = (struct s_140e8fa20_33 *)v10->f0x0_64;
        v12 = (void *)v11 + (int64_t)(int32_t)v10->f0x8_32 * 24;
        v13 = NULL;
        while (v11 != v12) {
            v14 = v11->f0x10_32;
            v15 = v11->f0x8_64;
            v16 = v11->f0x0_64;
            if (v16 == 0 || v15 == 0) goto continue_b23;
            if (v13 != NULL) {
                v17 = (struct s_140e8fa20_36 *)v13->f0x0_64;
                v18 = (void *)v17 + (int64_t)(int32_t)v13->f0x8_32 * 24;
                while (v17 != v18) {
                    if (v17->f0x0_64 == v16 && v17->f0x8_64 == v15) {
                        v17->f0x10_32 = v14 != 0;
                        goto L_b22;
                    }
                    v17 = (void *)v17 + 24;
                }
            } else {
                v19 = (struct s_140e8fa20_35 *)sub_14038f5c0(16) /* likely */;
                shadow_3 = (uint64_t)v19;
                if (v19 != NULL) {
                    *(uint128_u *)v19 = 0;
                    v19->f0x0_64 = 0;
                    v19->f0x8_64 = (uint64_t)v13;
                }
                local_40 = (uint64_t)v19;
                local_48 = local_48 + 1;
                v20 = *(uint32_u *)&g_1424f2068;
                v21 = v20 + 1;
                *(uint32_u *)&g_1424f2068 = v21;
                v22 = *(uint32_u *)&g_1424f206c;
                if (v21 <= v22) {
                    v23 = *(ptr_u *)&g_1424f2060;
                } else {
                    v24 = sub_1402d7bd0((uint32_t)v21, (uint32_t)v22, 8);
                    *(uint32_u *)&g_1424f206c = v24;
                    v23 = *(ptr_u *)&g_1424f2060;
                    if (v23 != NULL || (int32_t)v24 >= 1) {
                        v23 = (void *)sub_140324c10(v23, (uint32_t)(v24 << 3), 8) /* likely */;
                        *(ptr_u *)&g_1424f2060 = v23;
                    }
                }
                *(uint64_u *)(v23 + ((int64_t)v20 << 3)) = local_40;
                v13 = (struct s_140e8fa20_34 *)local_40;
            }
            v25 = v13->f0x8_32;
            v26 = v25 + 1;
            v13->f0x8_32 = v26;
            v27 = v13->f0xc_32;
            if (v26 > v27) {
                v28 = sub_1402d7bd0((uint32_t)v26, (uint32_t)v27, 24);
                v13->f0xc_32 = v28;
                v29 = v13->f0x0_64;
                if (v29 != 0 || (int32_t)v28 >= 1) {
                    v13->f0x0_64 = sub_140324c10(v29, (uint32_t)(v28 * 3) << 3, 8) /* likely */;
                }
            }
            v30 = v13->f0x0_64 + (int64_t)v25 * 24;
            *(uint64_u *)v30 = v16;
            *(uint64_u *)(v30 + 8) = v15;
            *(uint32_u *)(v30 + 16) = v14 != 0;
        L_b22:
            v13 = (struct s_140e8fa20_34 *)local_40;
        continue_b23:
            v11 = (void *)v11 + 24;
        }
    }
    sub_140ef11b0(shadow_0, shadow_1, &local_98, &local_58);
    v31 = (struct s_140e8fa20_37 *)local_60;
    if (v31 != NULL) {
        v32 = *(uint32_u *)&g_1424f2068;
        if (v32 >= 1) {
            v33 = *(ptr_u *)&g_1424f2060;
            v34 = 0;
            v35 = 0;
            v36 = *(uint64_u *)v33 != (uint64_t)v31;
            v37 = 0;
            v38 = v32;
            do {
                v39 = v34 + 1;
                v35 = v35 + 1;
                if (v35 < v32) {
                    while (v36 == (*(uint64_u *)(v33 + (v35 << 3)) != (uint64_t)v31)) {
                        v39 = v39 + 1;
                        v35 = v35 + 1;
                        if (v35 >= v32) break;
                    }
                }
                v40 = v39 - v34;
                if (v36 == 0) goto continue_b35;
                if (v37 != v34) {
                    memmove(v33 + ((int64_t)v37 << 3), v33 + ((int64_t)v34 << 3), (int64_t)v40 << 3) /* likely */;
                    v38 = v32;
                    v33 = *(ptr_u *)&g_1424f2060;
                    v31 = (struct s_140e8fa20_37 *)local_60;
                }
                v37 = v37 + v40;
            continue_b35:
                v34 = v39;
                v36 = v36 ^ 1;
            } while (v34 < v38);
            *(uint32_u *)&g_1424f2068 = v37;
        }
        if (v31 != NULL) {
            v31->f0x8_64 = 0;
            v41 = v31->f0x0_64;
            if (v41 != 0) {
                sub_140324820(v41) /* likely */;
                v31->f0x0_64 = 0;
            }
            sub_14038f780();
        }
        local_60 = 0;
    }
    shadow_1 = 0;
    local_70 = shadow_1;
    local_78 = 0;
    local_90 = 0;
    v42 = local_98;
    if (v42 != 0) {
        sub_140324820(v42) /* likely */;
        local_98 = 0;
    }
    local_80 = 0;
    v43 = local_88;
    if (v43 != 0) {
        sub_140324820(v43) /* likely */;
    }
    return;
}
