/* sub_140deab60 @ 0x140deab60
 * 960 bytes, 54 blocks, 247 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140deabad (indirect)
 *   0x140deabd8 (indirect)
 *   0x140deabf4 sub_1403ad960
 *   0x140deac1a sub_1403963c0
 *   0x140deac2f sub_140324820
 *   0x140deaceb sub_140303d60
 *   0x140dead06 (indirect)
 *   0x140dead32 (indirect)
 *   0x140dead63 sub_14030ad50
 *   0x140dead8b memmove (import)
 *   0x140dead9f sub_1402d7bd0
 *   0x140deadc4 sub_140324c10
 *   0x140deae56 memmove (import)
 *   0x140deae9d sub_140324820
 *   0x140deaead sub_1417096b8
 * structure: 29 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e4fdd0 u"%s InvokeHandlers - Message is NULL"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f2060 g_1424f2060 read 8
 *   0x1424f2068 g_1424f2068 read|write 4
 * interface:
 *   signature: void sub_140deab60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140deab60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140deab60_0) == 140, "");

struct s_140deab60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140deab60_1) == 48, "");

struct s_140deab60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140deab60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140deab60_32) == 88, "");

struct s_140deab60_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140deab60_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140deab60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140deab60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140deab60_34) == 136, "");

struct s_140deab60_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140deab60_35) == 16, "");

// 0x140deab60 sub_140deab60 (960 bytes)
// likely: that there is no result (heuristic)
void sub_140deab60(struct s_140deab60_0 *a1, struct s_140deab60_1 *a2)
{
    void *v1, *v3, *v4, *v9, *v13, *v14, *v15, *v19, *v22, *v24, *v28;
    uint64_t v2, v6, v8, v12, v16, v21, v25, v35, v39, v40;
    struct s_140deab60_32 *v5;
    int32_t v7, v11, v18, v20, v23, v27, v29, v32, v33, v34, v36, v37;
    struct s_140deab60_34 *v10;
    uint32_t v17, v31;
    struct s_140deab60_35 *v26;
    int64_t v30;
    struct s_140deab60_33 *v38;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    local_98 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_98) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = (struct s_140deab60_32 *)local_98;
    local_80 = (uint64_t)v5;
    if (v5 != NULL) {
        local_70 = (uint64_t)a1;
        local_68 = (uint64_t)v5;
        shadow_3 = 0;
        if ((int32_t)a1->f0x88_32 < 1) {
            return;
        }
        local_88 = 0;
        v6 = 0;
        v7 = 0;
        do {
            v8 = a1->f0x80_64 + v6;
            v9 = *(ptr_u *)v8;
            if (v9 != NULL) {
                v10 = (struct s_140deab60_34 *)v5->f0x50_64;
                if (v10 == NULL) goto continue_b52;
                while (v10 != v9) {
                    v10 = (struct s_140deab60_34 *)v10->f0x80_64;
                    if (v10 == NULL) goto continue_b52;
                }
            }
            shadow_1 = 0;
            if (*(int32_u *)(v8 + 16) < 1) goto continue_b52;
            v11 = 0;
            do {
                v12 = (int64_t)v11 << 5;
                v13 = (void *)(*(uint64_u *)(v6 + a1->f0x80_64 + 8) + v12);
                local_50 = 0;
                local_48 = 0;
                sub_140303d60(&local_60, v13);
                if (local_58 != 0) {
                    v14 = (void *)local_60;
                    if (v14 != NULL) {
                        if ((uint32_t)VCALL(v14, 14)(v14) /* likely */ == 0) {
                            local_90 = 0;
                            v15 = (void *)local_60;
                            VCALL(v15, 69)(v15, local_90, &local_60, &local_70, 0) /* likely */;
                            goto L_b32;
                        }
                    }
                }
                v16 = a1->f0x80_64 + v6;
                v17 = v11 - 1;
                shadow_1 = v17;
                v18 = v11 + 1;
                if (v11 < v18) {
                    sub_14030ad50(*(uint64_u *)(v16 + 8) + v12);
                }
                v19 = (void *)(v16 + 16);
                v20 = *(uint32_u *)v19 + ~v11;
                if (v20 != 0) {
                    v21 = *(uint64_u *)(v16 + 8);
                    memmove(v21 + v12, ((int64_t)v18 << 5) + v21, (int64_t)v20 << 5) /* likely */;
                }
                *(uint32_u *)v19 = *(uint32_u *)v19 - 1;
                v22 = (void *)(v16 + 20);
                v23 = (uint32_t)sub_1402d7bd0(*(uint32_u *)v19, *(uint32_u *)v22, 32);
                if ((uint32_t)v23 != *(uint32_u *)v22) {
                    *(uint32_u *)v22 = v23;
                    v24 = (void *)(v16 + 8);
                    v25 = *(uint64_u *)v24;
                    if (v25 != 0 || v23 >= 1) {
                        *(uint64_u *)v24 = sub_140324c10(v25, (uint32_t)(v23 << 5), 8) /* likely */;
                    }
                }
                v11 = v17;
                a1 = (struct s_140deab60_0 *)shadow_0;
            L_b32:
                v26 = (struct s_140deab60_35 *)local_48;
                if (v26 == NULL) goto continue_b50;
                v27 = *(uint32_u *)&g_1424f2068;
                if (v27 >= 1) {
                    v28 = *(ptr_u *)&g_1424f2060;
                    v29 = 0;
                    v30 = 0;
                    v31 = *(uint64_u *)v28 != (uint64_t)v26;
                    v32 = 0;
                    do {
                        v33 = v29 + 1;
                        v30 = v30 + 1;
                        if (v30 < v27) {
                            while (v31 == (*(uint64_u *)(v28 + (v30 << 3)) != (uint64_t)v26)) {
                                v33 = v33 + 1;
                                v30 = v30 + 1;
                                if (v30 >= v27) break;
                            }
                        }
                        v34 = v33 - v29;
                        if (v31 == 0) goto continue_b43;
                        if (v32 != v29) {
                            memmove(v28 + ((int64_t)v32 << 3), v28 + ((int64_t)v29 << 3), (int64_t)v34 << 3) /* likely */;
                            v28 = *(ptr_u *)&g_1424f2060;
                            v26 = (struct s_140deab60_35 *)local_48;
                        }
                        v32 = v32 + v34;
                    continue_b43:
                        v29 = v33;
                        v31 = v31 ^ 1;
                    } while (v29 < v27);
                    *(uint32_u *)&g_1424f2068 = v32;
                    v11 = shadow_1;
                    v6 = local_88;
                }
                if (v26 != NULL) {
                    v26->f0x8_64 = 0;
                    v35 = v26->f0x0_64;
                    if (v35 != 0) {
                        sub_140324820(v35) /* likely */;
                        v26->f0x0_64 = 0;
                    }
                    sub_14038f780();
                }
                a1 = (struct s_140deab60_0 *)shadow_0;
            continue_b50:
                v36 = v11 + 1;
                shadow_1 = v36;
                v11 = v36;
            } while (v11 < *(int32_u *)(v6 + a1->f0x80_64 + 16));
            v7 = shadow_3;
            v5 = (struct s_140deab60_32 *)local_80;
        continue_b52:
            v37 = v7 + 1;
            shadow_3 = v37;
            v6 = v6 + 24;
            local_88 = v6;
            v7 = v37;
        } while (v7 < (int32_t)a1->f0x88_32);
    } else {
        v38 = (struct s_140deab60_33 *)sub_1403ad960(a1, &local_80, 0);
        if (v38->f0x8_32 == 0) {
            v39 = (uint64_t)&g_141a682c0;
        } else {
            v39 = v38->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"%s InvokeHandlers - Message is NULL", v39) /* likely */;
        local_78 = 0;
        v40 = local_80;
        if (v40 != 0) {
            sub_140324820(v40) /* likely */;
        }
    }
    return;
}
