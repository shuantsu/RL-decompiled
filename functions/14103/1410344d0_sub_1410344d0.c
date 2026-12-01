/* sub_1410344d0 @ 0x1410344d0
 * 576 bytes, 35 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103451a sub_141033860
 *   0x141034556 sub_14100ac00
 *   0x14103458a (indirect)
 *   0x1410345d4 (indirect)
 *   0x1410345e0 sub_140fef7d0
 *   0x14103460d sub_14100ac00
 *   0x14103463d sub_140fd4cf0
 *   0x1410346a3 sub_1410336e0
 *   0x1410346bc sub_1410336e0
 *   0x1410346d8 sub_1410336e0
 * structure: 20 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c08 g_pGameSyncMgr read 8
 * interface:
 *   signature: i32@rax sub_1410344d0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141034260_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1410344d0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410344d0_3) == 88, "");

struct s_1410344d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410344d0_32 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_1410344d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410344d0_0) == 24, "");

struct s_1410344d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410344d0_32) == 16, "");

struct s_1410344d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410344d0_33) == 12, "");

struct s_1410344d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410344d0_34) == 8, "");

struct s_1410344d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410344d0_35) == 12, "");

struct s_1410344d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410344d0_36) == 11, "");

// 0x1410344d0 sub_1410344d0 (576 bytes)
// likely: the result (heuristic)
int32_t sub_1410344d0(struct s_1410344d0_0 *a1, uint8_t a2, uint64_t a3, struct s_1410344d0_3 *a4)
{
    void *v1, *v6, *v7, *v9, *v13, *v17, *v18;
    uint32_t v2;
    uint64_t v3, v10, v14, v15;
    struct s_1410344d0_34 *v4;
    struct s_1410344d0_33 *v5;
    float v8;
    uint8_t v11;
    struct s_1410344d0_35 *v12;
    struct s_1410344d0_36 *v16;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_68;
    uint8_t local_60;
    uint8_t local_58;
    uint64_t local_50;
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    *(uint32_u *)shadow_1 = 0;
    *(uint8_t *)shadow_1 = 48;
    *(uint8_t *)&shadow_1[1] = a2;
    if (a4 != NULL) {
        if ((uint8_t)sub_141033860(a1->f0x0_64, a2) != 0) {
            v1 = (void *)a4->f0x50_64;
            v2 = *(uint32_u *)shadow_1;
            if (v1 != NULL && (*(uint64_u *)v1 >> 48) & 1) {
                v3 = sub_14100ac00((void *)a4 + 64, shadow_3, v2);
                if (*(uint64_u *)v3 != a4->f0x40_64 + ((uint64_t)a4->f0x48_32 << 3)) {
                    v4 = (void *)a4 + 40;
                    v5 = (void *)a4 + 64;
                    goto L_b8;
                }
            }
            v6 = (void *)a4->f0x28_64;
            *(uint32_u *)shadow_1 = v2;
            if ((uint8_t)VTCALL(v6, 3)((void *)a4 + 40, shadow_1) /* likely */ == 0) goto L_b18;
            v4 = (void *)a4 + 40;
            v5 = (void *)a4 + 64;
        L_b8:
            v7 = (void *)v4->f0x0_64;
            local_70 = 0;
            local_68 = 0;
            local_60 = 255;
            local_58 = 255;
            local_50 = 0;
            local_78 = a3;
            *(uint32_u *)shadow_1 = v2;
            if ((uint8_t)VTCALL(v7, 3)(v4, shadow_1) /* likely */ == 0) {
                v8 = 0.0f;
            } else {
                v8 = as_f32((uint32_t)sub_140fef7d0(v4, (uint16_t)v2));
            }
            v9 = (void *)a4->f0x50_64;
            if (v9 == NULL || !((*(uint64_u *)v9 >> 48) & 1)) {
                return f32_to_i32_trunc(v8);
            }
            v10 = sub_14100ac00(v5, shadow_3, v2);
            if (*(uint64_u *)v10 != v5->f0x0_64 + ((uint64_t)v5->f0x8_32 << 3)) {
                v11 = 1;
            } else {
                v11 = 0;
            }
            if (v11 != 0) {
                v8 = v8 + as_f32((uint32_t)sub_140fd4cf0(*(uint64_u *)&g_pGameSyncMgr, v5, v2, &local_78));
            }
            return f32_to_i32_trunc(v8);
        }
    }
L_b18:
    v12 = (struct s_1410344d0_35 *)a1->f0x10_64;
    if (v12 != NULL) {
        v13 = (void *)v12->f0x0_64;
        v14 = ((uint64_t)v12->f0x8_32 << 4) + (uint64_t)v13;
        if ((uint64_t)v13 != v14) {
            while (*(uint64_u *)v13 != a3) {
                v13 = v13 + 16;
                if ((uint64_t)v13 == v14) break;
            }
        }
        v15 = (uint64_t)v13 == ((uint64_t)v12->f0x8_32 << 4) + v12->f0x0_64 ? 0 : (uint64_t)v13 + 8;
        if (v15 != 0) {
            v16 = (struct s_1410344d0_36 *)sub_141033640(*(uint64_u *)v15 + 32, a2);
            if (v16 == NULL || v16->f0xa_8 == 0) {
                return 0;
            }
            return 1;
        }
    }
    v17 = (void *)a1->f0x8_64;
    if (v17 != NULL) {
        v16 = (struct s_1410344d0_36 *)sub_141033640(v17 + 32, a2);
        if (v16 == NULL || v16->f0xa_8 == 0) {
            return 0;
        }
        return 1;
    }
    v18 = *(ptr_u *)(a1->f0x0_64 + 8);
    if (v18 == NULL) {
        v16 = NULL;
        if (v16 == NULL || v16->f0xa_8 == 0) {
            return 0;
        }
        return 1;
    }
    v16 = (struct s_1410344d0_36 *)sub_141033640(v18 + 8, a2);
    if (v16 == NULL || v16->f0xa_8 == 0) {
        return 0;
    }
    return 1;
}
