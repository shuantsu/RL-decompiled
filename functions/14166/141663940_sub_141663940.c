/* sub_141663940 @ 0x141663940
 * 588 bytes, 30 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141663967 sub_141614070
 *   0x141663976 sub_14164ebb0
 *   0x1416639ce sub_141613380
 *   0x1416639e0 sub_14165ad40
 *   0x1416639f0 sub_1413c5580
 *   0x141663a1a sub_141613380
 *   0x141663a2c sub_14165ad40
 *   0x141663a3c sub_1413c5580
 *   0x141663a46 sub_14154f150
 *   0x141663a7d (indirect)
 *   0x141663aa7 (indirect)
 *   0x141663ab6 class_142029dc8::class_142029dc8
 *   0x141663aca sub_14164b510
 *   0x141663add (indirect)
 *   0x141663b0f (indirect)
 *   0x141663b2b sub_141650390
 *   0x141663b42 sub_141613380
 *   0x141663b54 sub_14165ad40
 *   0x141663b64 sub_1413c5580
 *   0x141663b6e sub_14154f150
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025580 g_142025580 arg
 *   0x142025710 g_142025710 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141663940(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141663940_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663940_1) == 48, "");

struct s_141663940_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141663940_34 * */
    uint64_t f0x48_64; /* struct s_141663940_38 * */
    uint8_t _pad_0x50[96];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663940_0) == 177, "");

struct s_141614070_2; /* likely: accessed elsewhere (types.h) */

struct s_141663940_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663940_32) == 24, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141663940_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663940_33) == 28, "");

struct s_141663940_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663940_34) == 41, "");

struct s_141663940_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663940_35) == 28, "");

struct s_141663940_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint64_t f0x80_64; /* struct s_141663940_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663940_36) == 136, "");

struct s_141663940_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663940_37) == 64, "");

struct class_142029dc8; /* likely: a class, its layout is in types.h */

struct s_14164b510_0; /* likely: accessed elsewhere (types.h) */

struct s_141663940_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663940_38) == 32, "");

struct s_141663940_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141663940_39) == 28, "");

// 0x141663940 sub_141663940 (588 bytes)
// likely: that there is no result (heuristic)
void sub_141663940(struct s_141663940_0 *a1, struct s_141663940_1 *a2, struct s_141614070_2 *a3)
{
    uint64_t v1;
    struct s_141663940_32 *v2;
    uint32_t v3, v4, v8, v16, v18, v21, v23;
    uint8_t v5;
    struct s_141613380_2 *v6;
    struct s_141663940_33 *v7;
    struct s_141663940_34 *v9;
    void *v10, *v12, *v17, *v19;
    struct s_141663940_36 *v11;
    struct class_142029dc8 *v13;
    struct class_142029dc8 *v14;
    struct s_141663940_38 *v15;
    struct s_141663940_39 *v20;
    struct s_141663940_35 *v22;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[48];
    uint64_t local_18;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a2->f0x28_64;
    local_58 = v1;
    local_50 = v1 + 72;
    sub_141614070(local_48, a2, a3);
    sub_14164ebb0(&local_58, local_48);
    v2 = *(ptr_u *)local_50;
    local_18 = (uint64_t)v2;
    v3 = v2->f0x0_32 & 0x1f;
    if (v3 == 0 || (v3 - 12 <= 3 && v2->f0x10_64 == 0)) {
        v4 = v3 - 12;
        if (v4 > 3) {
            v5 = 0;
        } else {
            v5 = v2->f0x10_64 == 0;
        }
        v6 = (struct s_141613380_2 *)local_58;
        sub_14165ad40(v6, sub_141613380(local_68, (uint32_t)((int32_t)-(int32_t)(v5 != 0) + 1010), v6), &g_142025580);
        v7 = (struct s_141663940_33 *)local_60;
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v7);
        }
        v2 = (struct s_141663940_32 *)local_18;
    }
    if (a1->f0xb0_8 != 0) {
        sub_14154f150(local_48);
        return;
    }
    v9 = (struct s_141663940_34 *)a1->f0x40_64;
    if (v9->f0x28_8 != 0) {
        if ((v2->f0x0_32 & 0x1f) - 12 <= 3) {
            v10 = (void *)v2->f0x10_64;
            if (v10 != NULL) {
                v11 = (struct s_141663940_36 *)VCALL(v9, 13)(v9, v2) /* likely */;
                shadow_0 = 337;
                v12 = *(ptr_u *)(v11->f0x80_64 + 56);
                v13 = (struct class_142029dc8 *)VCALL(v12, 10)(v12, v11->f0x68_32, &shadow_0) /* likely */;
                if (v13 == NULL) {
                    v14 = NULL;
                } else {
                    v14 = (struct class_142029dc8 *)class_142029dc8__ctor(v13, v11);
                }
                sub_14164b510(local_18, v14);
                VCALL(v10, 7)(v10, v14, local_48) /* likely */;
                sub_14154f150(local_48);
                return;
            }
        }
        v15 = (struct s_141663940_38 *)a1->f0x48_64;
        v16 = v15->f0x0_32;
        if ((uint8_t)(v16 & 0x1f) >= 10) {
            if (((uint8_t)(v16 >> 9) & 1) == 0) {
                sub_141650390(v15);
            } else {
                v17 = (void *)v15->f0x8_64;
                v18 = *(uint32_u *)v17;
                *(uint32_u *)v17 = v18 - 1;
                if (v18 == 1) {
                    v19 = *(ptr_u *)&g_14251f348;
                    VCALL(v19, 12)(v19, v17) /* likely */;
                }
                v15->f0x0_32 = v15->f0x0_32 & 0xfffffde0;
                v15->f0x8_64 = 0;
                v15->f0x10_64 = 0;
                v15->f0x18_64 = 0;
            }
        }
        a1->f0x48_64 = a1->f0x48_64 - 32;
        sub_14165ad40(a1, sub_141613380(local_68, 1016, a1), &g_142025580);
        v20 = (struct s_141663940_39 *)local_60;
        v21 = v20->f0x18_32;
        v20->f0x18_32 = v21 - 1;
        if (v21 != 1) {
            sub_14154f150(local_48);
            return;
        }
        sub_1413c5580(v20);
        sub_14154f150(local_48);
        return;
    }
    sub_14165ad40(a1, sub_141613380(local_68, 1001, a1), &g_142025710);
    v22 = (struct s_141663940_35 *)local_60;
    v23 = v22->f0x18_32;
    v22->f0x18_32 = v23 - 1;
    if (v23 == 1) {
        sub_1413c5580(v22);
    }
    sub_14154f150(local_48);
    return;
}
