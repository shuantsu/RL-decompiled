/* sub_140e468d0 @ 0x140e468d0
 * 843 bytes, 50 blocks, 224 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e46900 sub_1403ad960
 *   0x140e46926 sub_1403963c0
 *   0x140e4693d sub_140324820
 *   0x140e469f7 sub_140303d60
 *   0x140e46a12 (indirect)
 *   0x140e46a38 (indirect)
 *   0x140e46a6b sub_14030ad50
 *   0x140e46a93 memmove (import)
 *   0x140e46aa7 sub_1402d7bd0
 *   0x140e46acc sub_140324c10
 *   0x140e46b58 memmove (import)
 *   0x140e46ba4 sub_140324820
 *   0x140e46bb4 sub_1417096b8
 * structure: 28 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e4fdd0 u"%s InvokeHandlers - Message is NULL"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f2060 g_1424f2060 read 8
 *   0x1424f2068 g_1424f2068 read|write 4
 * interface:
 *   signature: void sub_140e468d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e468d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e468d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e468d0_1) == 88, "");

struct s_140e468d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e468d0_0) == 140, "");

struct s_140e468d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e468d0_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e468d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e468d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e468d0_33) == 136, "");

struct s_140e468d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e468d0_34) == 16, "");

// 0x140e468d0 sub_140e468d0 (843 bytes)
// likely: that there is no result (heuristic)
void sub_140e468d0(struct s_140e468d0_0 *a1, struct s_140e468d0_1 *a2)
{
    uint64_t v1, v3, v7, v11, v16, v20, v31, v35, v36;
    int32_t v2, v6, v13, v15, v18, v22, v24, v27, v28, v29, v30, v32, v33;
    void *v4, *v8, *v9, *v10, *v14, *v17, *v19, *v23;
    struct s_140e468d0_33 *v5;
    uint32_t v12, v26;
    struct s_140e468d0_34 *v21;
    int64_t v25;
    struct s_140e468d0_32 *v34;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    if (a2 != NULL) {
        local_78 = (uint64_t)a1;
        local_70 = (uint64_t)a2;
        shadow_3 = 0;
        if ((int32_t)a1->f0x88_32 < 1) {
            return;
        }
        local_88 = 0;
        v1 = 0;
        v2 = 0;
        do {
            v3 = a1->f0x80_64 + v1;
            v4 = *(ptr_u *)v3;
            if (v4 != NULL) {
                v5 = (struct s_140e468d0_33 *)a2->f0x50_64;
                if (v5 == NULL) goto continue_b48;
                while (v5 != v4) {
                    v5 = (struct s_140e468d0_33 *)v5->f0x80_64;
                    if (v5 == NULL) goto continue_b48;
                }
            }
            shadow_2 = 0;
            if (*(int32_u *)(v3 + 16) < 1) goto continue_b48;
            v6 = 0;
            do {
                v7 = (int64_t)v6 << 5;
                v8 = (void *)(*(uint64_u *)(v1 + a1->f0x80_64 + 8) + v7);
                local_58 = 0;
                local_50 = 0;
                sub_140303d60(&local_68, v8);
                if (local_60 != 0) {
                    v9 = (void *)local_68;
                    if (v9 != NULL) {
                        if ((uint32_t)VCALL(v9, 14)(v9) /* likely */ == 0) {
                            local_90 = 0;
                            v10 = (void *)local_68;
                            VCALL(v10, 69)(v10, 0, &local_68, &local_78, 0) /* likely */;
                            goto L_b29;
                        }
                    }
                }
                v11 = a1->f0x80_64 + v1;
                v12 = v6 - 1;
                shadow_2 = v12;
                v13 = v6 + 1;
                if (v6 < v13) {
                    sub_14030ad50(*(uint64_u *)(v11 + 8) + v7);
                }
                v14 = (void *)(v11 + 16);
                v15 = *(uint32_u *)v14 + ~v6;
                if (v15 != 0) {
                    v16 = *(uint64_u *)(v11 + 8);
                    memmove(v16 + v7, ((int64_t)v13 << 5) + v16, (int64_t)v15 << 5) /* likely */;
                }
                *(uint32_u *)v14 = *(uint32_u *)v14 - 1;
                v17 = (void *)(v11 + 20);
                v18 = (uint32_t)sub_1402d7bd0(*(uint32_u *)v14, *(uint32_u *)v17, 32);
                if ((uint32_t)v18 == *(uint32_u *)v17) {
                    v6 = v12;
                } else {
                    *(uint32_u *)v17 = v18;
                    v19 = (void *)(v11 + 8);
                    v20 = *(uint64_u *)v19;
                    if (v20 != 0 || v18 >= 1) {
                        *(uint64_u *)v19 = sub_140324c10(v20, (uint32_t)(v18 << 5), 8) /* likely */;
                        v6 = v12;
                    } else {
                        v6 = v12;
                    }
                }
            L_b29:
                v21 = (struct s_140e468d0_34 *)local_50;
                if (v21 == NULL) goto continue_b46;
                v22 = *(uint32_u *)&g_1424f2068;
                if (v22 >= 1) {
                    v23 = *(ptr_u *)&g_1424f2060;
                    v24 = 0;
                    v25 = 0;
                    v26 = *(uint64_u *)v23 != (uint64_t)v21;
                    v27 = 0;
                    v28 = v22;
                    do {
                        v29 = v24 + 1;
                        v25 = v25 + 1;
                        if (v25 < v22) {
                            while (v26 == (*(uint64_u *)(v23 + (v25 << 3)) != (uint64_t)v21)) {
                                v29 = v29 + 1;
                                v25 = v25 + 1;
                                if (v25 >= v22) break;
                            }
                        }
                        v30 = v29 - v24;
                        if (v26 == 0) goto continue_b40;
                        if (v27 != v24) {
                            memmove(v23 + ((int64_t)v27 << 3), v23 + ((int64_t)v24 << 3), (int64_t)v30 << 3) /* likely */;
                            v28 = v22;
                            v23 = *(ptr_u *)&g_1424f2060;
                            v21 = (struct s_140e468d0_34 *)local_50;
                        }
                        v27 = v27 + v30;
                    continue_b40:
                        v24 = v29;
                        v26 = v26 ^ 1;
                    } while (v24 < v28);
                    *(uint32_u *)&g_1424f2068 = v27;
                    v6 = shadow_2;
                    a1 = (struct s_140e468d0_0 *)shadow_0;
                    v1 = local_88;
                }
                if (v21 == NULL) goto continue_b46;
                v21->f0x8_64 = 0;
                v31 = v21->f0x0_64;
                if (v31 != 0) {
                    sub_140324820(v31) /* likely */;
                    v21->f0x0_64 = 0;
                }
                sub_14038f780();
            continue_b46:
                v32 = v6 + 1;
                shadow_2 = v32;
                v6 = v32;
            } while (v6 < *(int32_u *)(v1 + a1->f0x80_64 + 16));
            v2 = shadow_3;
            a2 = (struct s_140e468d0_1 *)shadow_1;
        continue_b48:
            v33 = v2 + 1;
            shadow_3 = v33;
            v1 = v1 + 24;
            local_88 = v1;
            v2 = v33;
        } while (v2 < (int32_t)a1->f0x88_32);
    } else {
        v34 = (struct s_140e468d0_32 *)sub_1403ad960(a1, &local_88, 0);
        if (v34->f0x8_32 == 0) {
            v35 = (uint64_t)&g_141a682c0;
        } else {
            v35 = v34->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"%s InvokeHandlers - Message is NULL", v35) /* likely */;
        local_80 = 0;
        v36 = local_88;
        if (v36 != 0) {
            sub_140324820(v36) /* likely */;
        }
    }
    return;
}
