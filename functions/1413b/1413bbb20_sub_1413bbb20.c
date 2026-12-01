/* sub_1413bbb20 @ 0x1413bbb20
 * 736 bytes, 50 blocks, 194 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bbb6e EnterCriticalSection (import)
 *   0x1413bbb94 sub_1413bb8f0
 *   0x1413bbba9 LeaveCriticalSection (import)
 *   0x1413bbbcf sub_1413bcd60
 *   0x1413bbbf8 sub_1413bccb0
 *   0x1413bbc08 sub_14135f680
 *   0x1413bbc15 sub_14137b5a0
 *   0x1413bbc4d EnterCriticalSection (import)
 *   0x1413bbc6d sub_1413bdb90
 *   0x1413bbcad sub_14135f680
 *   0x1413bbcc0 sub_1413bde00
 *   0x1413bbce6 sub_14135f680
 *   0x1413bbcfb sub_14137b5a0
 *   0x1413bbd24 LeaveCriticalSection (import)
 *   0x1413bbd57 sub_1413bbb20
 *   0x1413bbd7e sub_14137b5a0
 *   0x1413bbd9f (indirect)
 *   0x1413bbdb5 sub_14137b5a0
 *   0x1413bbdd8 sub_14137b5a0
 *   0x1413bbdf9 (indirect)
 * structure: 27 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_1413bbb20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct s_1413bbb20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14135f680_0 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bbb20_1) == 16, "");

struct s_1413bbb20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413bbb20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bbb20_0) == 64, "");

struct s_1413bbb20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413bbb20_33 * */
    uint8_t _pad_0x20[96];
    uint64_t f0x80_64; /* pointer */
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bbb20_32) == 144, "");

struct s_1413bbb20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413bbb20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bbb20_33) == 72, "");

struct s_1413bbb20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bbb20_34) == 232, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_1413bbb20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413bbb20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bbb20_35) == 64, "");

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413bbb20 sub_1413bbb20 (736 bytes)
// likely: the result (heuristic)
int8_t sub_1413bbb20(struct s_1413bbb20_0 *a1, struct s_1413bbb20_1 *a2, void *a3, uint64_t a4)
{
    struct s_1413bbb20_32 *v1, *v7;
    struct s_1413bbb20_34 *v2;
    uint64_t v3, v4, v5, v6, v8, v11, v15, v16, v18;
    struct s_14135f680_0 *v9;
    bool v10, v14;
    void *v12, *v13, *v19, *v21, *v23, *v25;
    uint32_t v17;
    struct s_14137b5a0_0 *v20;
    uint8_t v22;
    struct s_14137b5a0_0 *v24;
    struct s_14135f680_0 *v26, *v27;
    struct s_14137b5a0_0 *v28;
    uint8_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = (struct s_1413bbb20_32 *)a1->f0x38_64;
    local_50 = 0;
    *(uint64_u *)local_48 = 0;
    v2 = *(ptr_u *)(v1->f0x18_64 + 64);
    if ((int32_t)v2->f0xe4_32 > 1) {
        v2 = NULL;
    } else {
        EnterCriticalSection((void *)v2 + 328) /* likely */;
    }
    v3 = sub_1413bb8f0(*(uint64_u *)(*(uint64_u *)(a1->f0x38_64 + 24) + 64) + 384, shadow_2, &local_50);
    local_68 = v3;
    if (v2 != NULL) {
        LeaveCriticalSection((void *)v2 + 328) /* likely */;
        v3 = local_68;
    }
    if ((uint8_t)v3 == 0) {
        v4 = a1->f0x38_64 + 152;
        local_40 = 0;
        local_38 = 0;
        local_30 = 0;
        local_58 = v4;
        EnterCriticalSection(v4) /* likely */;
        v5 = *(uint64_u *)(a1->f0x38_64 + 136);
        if (v5 == 0) {
            v6 = 0;
        } else {
            sub_1413bdb90(&local_40, &local_40, v5);
            v6 = local_38;
        }
        v7 = (struct s_1413bbb20_32 *)a1->f0x38_64;
        if (v7->f0x88_64 != 0) {
            v8 = 0;
            do {
                v9 = *(ptr_u *)(v7->f0x80_64 + (v8 << 3));
                if ((uint64_t)v9 == shadow_3) goto continue_b25;
                v10 = v9 == NULL;
                if (!v10) {
                    sub_14135f680(v9);
                }
                sub_1413bde00(&local_40, &local_40, v6 + 1);
                v6 = local_38;
                v11 = local_40 + (v6 << 3);
                v12 = (void *)(v11 - 8);
                local_60 = (uint64_t)v12;
                if (v11 != 8) {
                    if (!v10) {
                        sub_14135f680(v9);
                        v12 = (void *)local_60;
                    }
                    *(ptr_u *)v12 = v9;
                }
                if (!v10) {
                    sub_14137b5a0(v9);
                }
            continue_b25:
                v8 = v8 + 1;
                v7 = *(ptr_u *)(shadow_0 + 56);
            } while (v8 < v7->f0x88_64);
            v4 = local_58;
        }
        LeaveCriticalSection(v4) /* likely */;
        v13 = (void *)local_40;
        v14 = v6 == 0;
        if (!v14) {
            v15 = shadow_1;
            v16 = 0;
            v17 = 0;
            do {
                v18 = *(uint64_u *)(v13 + (v16 << 3));
                if (v18 == 0) goto continue_b31;
                if ((uint8_t)sub_1413bbb20(v18, v15, shadow_2, 0) /* likely */ == 0) goto continue_b31;
                v19 = v13 - 8 + (v6 << 3);
                do {
                    v20 = *(ptr_u *)v19;
                    if (v20 != NULL) {
                        sub_14137b5a0(v20);
                    }
                    v19 = v19 - 8;
                    v6 = v6 - 1;
                } while (v6 != 0);
                if (v13 != NULL) {
                    v21 = *(ptr_u *)&g_14251f348;
                    VCALL(v21, 12)(v21, v13) /* likely */;
                }
                v22 = 1;
                goto L_b39;
            continue_b31:
                v16 = v17 + 1;
                v17 = v16;
            } while (v16 < v6);
        }
        v23 = v13 + ((v6 - 1) << 3);
        if (!v14) {
            do {
                v24 = *(ptr_u *)v23;
                if (v24 != NULL) {
                    sub_14137b5a0(v24);
                }
                v23 = v23 - 8;
                v6 = v6 - 1;
            } while (v6 != 0);
        }
        if (v13 != NULL) {
            v25 = *(ptr_u *)&g_14251f348;
            VCALL(v25, 12)(v25, v13) /* likely */;
        }
        v22 = 0;
    } else if (local_50 != 1) {
        a2->f0x8_64 = a1->f0x38_64 + 48;
        v26 = (struct s_14135f680_0 *)sub_1413bccb0(&local_50, a1->f0x38_64 + 48);
        if (v26 != NULL) {
            sub_14135f680(v26);
        }
        v27 = (struct s_14135f680_0 *)a2->f0x0_64;
        if (v27 != NULL) {
            sub_14137b5a0(v27);
        }
        a2->f0x0_64 = (uint64_t)v26;
        v22 = v26 != NULL;
    } else {
        sub_1413bcd60(a1->f0x38_64 + 48, a2, *(uint32_u *)local_48);
        v22 = a2->f0x0_64 != 0;
    }
L_b39:
    if (local_50 == 0) {
        v28 = *(ptr_u *)local_48;
        if (v28 != NULL) {
            sub_14137b5a0(v28);
        }
    }
    return v22;
}
