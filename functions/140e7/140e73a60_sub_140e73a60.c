/* sub_140e73a60 @ 0x140e73a60
 * 636 bytes, 35 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e73ab6 (indirect)
 *   0x140e73af0 (indirect)
 *   0x140e73b1b (indirect)
 *   0x140e73b55 sub_140324c10
 *   0x140e73bfb sub_1402d7bd0
 *   0x140e73c1e sub_140324c10
 *   0x140e73c68 sub_140324c10
 *   0x140e73c8a sub_140324820
 *   0x140e73ca7 sub_140324820
 *   0x140e73cbe sub_140324820
 * structure: 18 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e73a60(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e73a60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e73a60_1) == 48, "");

struct s_140e73a60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e73a60_32) == 132, "");

struct s_140e73a60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e73a60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e73a60_33) == 88, "");

struct s_140e73a60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e73a60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e73a60_34) == 136, "");

struct s_140e73a60_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e73a60_35) == 16, "");

// 0x140e73a60 sub_140e73a60 (636 bytes)
// likely: that there is no result (heuristic)
void sub_140e73a60(uint64_t a1, struct s_140e73a60_1 *a2, uint64_t a3)
{
    void *v1, *v5, *v7, *v8, *v9, *v12, *v18;
    uint64_t v2, v3, v4, v6, v15, v22, v24, v27, v28;
    int32_t v10, v13, v17, v19, v23, v25;
    uint32_t v11;
    int64_t v14;
    struct s_140e73a60_32 *v16;
    struct s_140e73a60_33 *v20;
    struct s_140e73a60_34 *v21;
    struct s_140e73a60_35 *v26;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = 0;
    local_50 = 0;
    local_48 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_50) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    v4 = v3 != 0 ? v3 : (uint64_t)&local_50;
    local_68 = v4;
    shadow_3 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v9 = (void *)shadow_3;
    local_60 = 0;
    *(uint64_u *)local_58 = 0;
    shadow_1 = 1;
    v10 = *(uint32_u *)(v4 + 8);
    if (v10 < 1) {
        v11 = 0;
        v12 = NULL;
    } else {
        *(uint32_u *)&local_58[4] = v10;
        v12 = (void *)sub_140324c10(0, (uint32_t)(v10 << 3), 8) /* likely */;
        local_60 = (uint64_t)v12;
        v11 = v10;
    }
    v13 = 0;
    v14 = 0;
    for (;;) {
        if (v13 < 0 || v13 >= *(int32_u *)(v4 + 8)) break;
        v15 = (int64_t)v13 << 3;
        v16 = *(ptr_u *)(*(uint64_u *)v4 + v15);
        if (v9 != NULL) {
            v17 = v16->f0x80_32;
            if (v17 >= 1) {
                v18 = (void *)v16->f0x78_64;
                v19 = 0;
                do {
                    v20 = *(ptr_u *)v18;
                    if (v20 == NULL) goto continue_140e73bc3;
                    v21 = (struct s_140e73a60_34 *)v20->f0x50_64;
                    if (v21 == NULL) goto continue_140e73bc3;
                    do {
                        if (v21 != v9) goto continue_140e73bb7;
                        v22 = *(uint64_u *)v4 + v15;
                        v23 = (uint32_t)v14 + 1;
                        *(uint32_u *)local_58 = v23;
                        if (v23 > (int32_t)v11) {
                            v24 = sub_1402d7bd0((uint32_t)v23, v11, 8);
                            v11 = v24;
                            *(uint32_u *)&local_58[4] = v24;
                            if (v12 != NULL || (int32_t)v24 >= 1) {
                                v12 = (void *)sub_140324c10(v12, (uint32_t)(v24 << 3), 8) /* likely */;
                                local_60 = (uint64_t)v12;
                            }
                        }
                        *(uint64_u *)(v12 + ((int64_t)(int32_t)v14 << 3)) = *(uint64_u *)v22;
                        v4 = local_68;
                        v14 = (uint32_t)v23;
                        goto L_b21;
                    continue_140e73bb7:
                        v21 = (struct s_140e73a60_34 *)v21->f0x80_64;
                    } while (v21 != NULL);
                continue_140e73bc3:
                    v25 = v19 + 1;
                    v18 = v18 + 8;
                    v19 = v25;
                } while (v19 < v17);
                v13 = v13 + 1;
                continue;
            }
        }
    L_b21:
        v13 = v13 + 1;
    }
    if (v11 != (uint32_t)v14) {
        v11 = v14;
        *(uint32_u *)&local_58[4] = v14;
        if (v12 != NULL || (int32_t)v14 >= 1) {
            v12 = (void *)sub_140324c10(v12, (uint32_t)(v14 << 3), 8) /* likely */;
            local_60 = (uint64_t)v12;
        }
    }
    v26 = (struct s_140e73a60_35 *)shadow_2;
    if ((void *)v26 != &local_60) {
        v27 = v26->f0x0_64;
        if (v27 != 0) {
            sub_140324820(v27) /* likely */;
        }
        v26->f0x0_64 = (uint64_t)v12;
        v26->f0x8_32 = v14;
        v26->f0xc_32 = v11;
        v12 = NULL;
    }
    if (v12 != NULL) {
        sub_140324820(v12) /* likely */;
    }
    local_48 = 0;
    v28 = local_50;
    if (v28 != 0) {
        sub_140324820(v28) /* likely */;
    }
    return;
}
