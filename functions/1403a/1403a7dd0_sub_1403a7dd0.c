/* sub_1403a7dd0 @ 0x1403a7dd0
 * 842 bytes, 49 blocks, 235 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a7e23 sub_1402dbfa0
 *   0x1403a7e4e sub_1403a5f20
 *   0x1403a7e8f sub_1402d7bd0
 *   0x1403a7eb1 sub_140324c10
 *   0x1403a803a sub_1402d86e0
 *   0x1403a8071 sub_1403ae8f0
 *   0x1403a8086 (indirect)
 *   0x1403a80b0 sub_14037b8b0
 *   0x1403a80d0 sub_1403b2ed0
 *   0x1403a80f9 sub_140324820
 * structure: 26 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b1178 g_1422b1178 read|write 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e64 g_1423b8e64 read 4
 * interface:
 *   signature: void sub_1403a7dd0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403a7dd0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[44];
            uint64_t f0x40_64; /* struct s_1403a7dd0_0 * */
            uint8_t _pad_0x48[160];
            uint64_t f0xe8_64;
            uint32_t f0xf0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a7dd0_0) == 244, "");

struct s_1403a7dd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a7dd0_32) == 28, "");

struct s_1403ae8f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403a7dd0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a7dd0_33) == 24, "");

// 0x1403a7dd0 sub_1403a7dd0 (842 bytes)
// likely: that there is no result (heuristic)
void sub_1403a7dd0(struct s_1403a7dd0_0 *a1)
{
    void *v1, *v2, *v4, *v13, *v14, *v19, *v38;
    uint32_t v3, v7, v9, v16, v21, v22, v23, v24, v28, v32, v33, v34;
    uint64_t v5, v12, v15, v25, v26, v29, v37;
    int32_t v6, v8, v10, v11, v20, v27, v30, v31, v35, v36;
    struct s_1403a7dd0_0 *v17, *v18;
    int64_t v39;
    struct s_1403a7dd0_33 *v40;
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[8];
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a1;
    if (*(uint32_u *)&g_1423b8e64 != 0) {
        return;
    }
    if (!((a1->f0x10_32 >> 22) & 1)) {
        return;
    }
    v1 = *(ptr_u *)&g_1422b1178;
    shadow_2 = (uint64_t)v1;
    if (*(uint32_u *)&g_1423b8e00 == 0) {
        v2 = v1;
    } else {
        sub_1402dbfa0(a1);
        v2 = *(ptr_u *)&g_1422b1178;
    }
    local_98 = 0;
    *(uint64_u *)local_90 = 0;
    sub_1403a5f20(local_88, v2 + 160, a1);
    v3 = *(uint32_u *)local_78;
    if (v3 == -1) {
        v4 = NULL;
    } else {
        v5 = *(uint64_u *)&local_88[8];
        v6 = 0;
        v7 = 0;
        v4 = NULL;
        v8 = v3;
        v9 = *(uint32_u *)&local_78[4];
        for (;;) {
            v10 = v6 + 1;
            *(uint32_u *)local_90 = v10;
            if (v10 > (int32_t)v7) {
                v11 = (uint32_t)sub_1402d7bd0((uint32_t)v10, v7, 16);
                *(uint32_u *)&local_90[4] = v11;
                if (v4 != NULL || v11 >= 1) {
                    v4 = (void *)sub_140324c10(v4, (uint32_t)(v11 << 4), 8) /* likely */;
                    local_98 = (uint64_t)v4;
                    v7 = v11;
                } else {
                    v7 = v11;
                }
            }
            v12 = ((int64_t)v6 << 4) + (uint64_t)v4;
            v13 = *(ptr_u *)local_88;
            if (v12 != 0) {
                *(uint128_u *)v12 = *(uint128_u *)(((int64_t)v8 << 5) + *(uint64_u *)v13 + 8);
            }
            v8 = v9;
            if (v9 == -1) goto continue_b16;
            v14 = *(ptr_u *)v13;
            for (;;) {
                v15 = ((int64_t)v8 << 5) + (uint64_t)v14;
                v16 = *(uint32_u *)(v15 + 24);
                if (*(uint64_u *)v15 == v5) {
                    v9 = v16;
                    break;
                }
                if (v16 == -1) {
                    v8 = v16;
                    v9 = v16;
                    break;
                }
                v8 = v16;
            }
        continue_b16:
            if (v8 != -1) {
                v6 = v10;
            } else {
                break;
            }
        }
        a1 = (struct s_1403a7dd0_0 *)shadow_1;
        if (v6 != -1) {
            v17 = a1;
            for (;;) {
                v18 = (struct s_1403a7dd0_0 *)v17->f0x40_64;
                if (v18 == NULL) break;
                v17 = v18;
            }
            v19 = (void *)v17 + 216;
            v20 = v17->f0xf0_32;
            if (v20 == 0) {
                v21 = 0;
                v22 = 1;
                v23 = 0;
                v24 = 0;
            } else {
                v25 = v17->f0xe8_64;
                v26 = (v25 == 0 ? (uint64_t)v19 : 0) | v25;
                v27 = (v20 - 1) / 32;
                v28 = *(uint32_u *)v26;
                if (v28 != 0) {
                    v29 = v28;
                    v24 = 0;
                    v21 = 0;
                } else {
                    v30 = 0;
                    v24 = 0;
                    do {
                        v31 = v30 + 1;
                        v24 = v24 + 32;
                        if (v31 > v27) {
                            v21 = v31;
                            v22 = 1;
                            v23 = v20;
                            goto L_b30;
                        }
                        v32 = *(uint32_u *)(v26 + ((int64_t)v30 << 2) + 4);
                        v30 = v31;
                    } while (v32 == 0);
                    v29 = v32;
                    v21 = v31;
                }
                v33 = ~(uint32_t)(v29 - 1) & (uint32_t)v29;
                if (v33 != 0) {
                    v34 = 31 - (uint32_t)(v33 == 0 ? (uint64_t)(uint32_t)v27 : (uint64_t)(31 - clz32(v33)));
                } else {
                    v34 = 32;
                }
                v35 = v24 - v34 + 31;
                v22 = v33;
                v23 = v35 > v20 ? v20 : v35;
            }
        L_b30:
            *(ptr_u *)local_88 = (void *)v17 + 200;
            *(uint32_u *)&local_88[8] = v21;
            *(uint32_u *)&local_88[12] = v22;
            *(ptr_u *)local_78 = v19;
            *(uint32_u *)&local_78[8] = 0xffffffff;
            *(uint32_u *)&local_78[12] = v23;
            *(uint32_u *)local_68 = v24;
            *(uint32_u *)&local_68[4] = *(uint32_u *)&local_78[12];
            *(uint128_u *)local_60 = *(uint128_u *)local_88;
            *(uint128_u *)local_50 = *(uint128_u *)local_78;
            local_40 = *(uint64_u *)local_68;
            for (;;) {
                v36 = (uint32_t)(*(uint64_u *)&local_50[8] >> 32);
                if (v36 < 0 || v36 >= *(int32_u *)(*(uint64_u *)local_50 + 24)) {
                    v37 = 0;
                    break;
                }
                v37 = ((int64_t)v36 << 5) + *(uint64_u *)*(uint64_u *)local_60;
                if (*(uint64_u *)(v37 + 16) == (uint64_t)a1) break;
                *(uint32_u *)&local_50[8] = *(uint32_u *)&local_50[8] & ~(uint32_t)(*(uint64_u *)&local_60[8] >> 32);
                sub_1402d86e0(&local_60[8]);
            }
            if (v10 >= 1) {
                v38 = v4;
                v39 = (uint32_t)v10;
                do {
                    *(uint64_u *)(*(uint32_u *)(v38 + 8) + *(uint64_u *)v38) = 0;
                    if ((uint32_t)sub_1403ae8f0(*(uint64_u *)v38) == 0) goto continue_1403a808c;
                    v40 = *(ptr_u *)v38;
                    if ((v40->f0x10_64 & 0x2000000000000000) == 0) {
                        VCALL(v40, 34)(v40) /* likely */;
                    }
                continue_1403a808c:
                    *(uint128_u *)local_88 = *(uint128_u *)v37;
                    *(uint128_u *)local_78 = *(uint128_u *)v38;
                    sub_14037b8b0(*(uint64_u *)&g_1422b1178 + 80, &shadow_1, local_88, 0);
                    v38 = v38 + 16;
                    v39 = v39 - 1;
                } while (v39 != 0);
            }
            sub_1403b2ed0(*(uint64_u *)&g_1422b1178 + 160, a1);
        }
        v1 = (void *)shadow_2;
    }
    a1->f0x10_64 = a1->f0x10_64 & 0xffffffffffbfffff;
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        *(ptr_u *)&g_1422b1178 = v1;
    }
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
