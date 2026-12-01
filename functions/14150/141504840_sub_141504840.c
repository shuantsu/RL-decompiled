/* sub_141504840 @ 0x141504840
 * 770 bytes, 48 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415048b2 sub_141532de0
 *   0x1415048cb sub_141532a70
 *   0x1415048db sub_1414d8df0
 *   0x1415048ea sub_1414e77a0
 *   0x141504907 sub_141533860
 *   0x141504923 sub_1414d8df0
 *   0x141504932 sub_1414e77a0
 *   0x141504940 sub_1413c5580
 *   0x141504958 sub_1414d8df0
 *   0x141504971 sub_1414d8df0
 *   0x141504984 sub_1414e77a0
 *   0x14150499b sub_1414e77a0
 *   0x1415049f3 (indirect)
 *   0x141504a02 class_14201a758::class_14201a758 (7)
 *   0x141504a1d sub_1414f4bf0
 *   0x141504a69 sub_1415245a0
 *   0x141504aa2 (indirect)
 *   0x141504abd sub_1414e77a0
 *   0x141504ac9 sub_141522040
 *   0x141504aeb sub_14151f780
 *   0x141504b17 sub_14151f780
 *   0x141504b33 sub_14151f780
 * structure: 24 ifs, 0 switches, 0 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141504840(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141504840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414d8df0_0 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_141504840_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141504840_0) == 64, "");

struct s_141504840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_141504840_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141504840_32) == 240, "");

struct s_141504840_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141504840_33) == 1, "");

struct s_141504840_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141504840_34) == 28, "");

struct s_1414d8df0_0; /* likely: accessed elsewhere (types.h) */

struct class_14201a758; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x20_64 */

struct s_141504840_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141504840_38 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141504840_35) == 56, "");

struct s_141504840_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141504840_36) == 28, "");

struct s_141504840_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141504840_37) == 28, "");

struct s_141504840_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141504840_38) == 32, "");

// 0x141504840 sub_141504840 (770 bytes)
// likely: that there is no result (heuristic)
void sub_141504840(struct s_141504840_0 *a1)
{
    struct s_141504840_32 *v1, *v15;
    uint32_t v2, v6, v19, v20, v21;
    struct s_141504840_33 *v3;
    uint8_t v4, v8;
    struct s_141504840_34 *v5;
    uint128_t v7;
    void *v9, *v11;
    bool v10, v16, v18;
    struct class_14201a758 *v12;
    struct class_14201a758 *v13;
    struct s_141504840_36 *v14;
    struct s_141504840_37 *v17;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58;
    uint8_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if ((int32_t)a1->f0x38_32 >= 1) {
        v1 = (struct s_141504840_32 *)a1->f0x30_64;
        v2 = a1->f0x3c_32;
        if (v2 > (v1->f0x30_32 << 5) - 32 + (uint32_t)((v1->f0x8_64 - v1->f0x10_64) >> 5)) {
            v3 = NULL;
        } else {
            v3 = (struct s_141504840_33 *)(((uint64_t)(v2 & 0x1f) << 5) + *(uint64_u *)(v1->f0x28_64 + ((uint64_t)v2 >> 5 << 3)));
        }
        v4 = v3->f0x0_8;
        *(uint8_t *)local_68 = 0;
        if ((uint8_t)(v4 - 3) > 1) {
            if (v4 != 2) {
                if (v4 != 5) {
                    if ((uint8_t)(v4 - 6) > 1) goto L_b22;
                    sub_1414d8df0(local_68, v3);
                    goto L_b16;
                }
                sub_141533860(v3, shadow_0, v1, 0xffffffff, 0);
                v5 = *(ptr_u *)shadow_0;
                local_48 = 5;
                *(ptr_u *)local_40 = v5;
                v5->f0x18_32 = v5->f0x18_32 + 1;
                sub_1414d8df0(local_68, &local_48);
                if (local_48 >= 5) {
                    sub_1414e77a0(&local_48);
                }
                v6 = v5->f0x18_32;
                v5->f0x18_32 = v6 - 1;
                if (v6 != 1) goto L_b16;
                sub_1413c5580(v5);
                goto L_b16;
            }
            local_48 = v4;
            *(uint8_t *)local_40 = (uint8_t)sub_141532a70(v3, v1);
        } else {
            local_48 = 3;
            sub_141532de0(v3, v1, /*out xmm0*/ &v7);
            *(uint64_u *)local_40 = v7;
        }
        sub_1414d8df0(local_68, &local_48);
        if (local_48 >= 5) {
            sub_1414e77a0(&local_48);
        }
    L_b16:
        v8 = *(uint8_t *)local_68;
        if (v8 != 0 && v8 != 10) {
            sub_1414d8df0(a1->f0x8_64, local_68);
            if (*(uint8_t *)local_68 < 5) {
                return;
            }
            sub_1414e77a0(local_68);
            return;
        }
        if (v8 >= 5) {
            sub_1414e77a0(local_68);
        }
    }
L_b22:
    v9 = (void *)a1->f0x10_64;
    v10 = v9 == NULL;
    if (v10) {
        v11 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
        v12 = (struct class_14201a758 *)VCALL(v11, 10)(v11, 104, 0) /* likely */;
        if (v12 == NULL) {
            v13 = NULL;
        } else {
            v13 = (struct class_14201a758 *)class_14201a758__ctor_7(v12, a1->f0x30_64);
        }
    } else {
        v13 = (struct class_14201a758 *)(v10 ? 0 : (uint64_t)v9 - 32);
        if (v13 != NULL) {
            v13->f0x18_32 = (v13->f0x18_32 + 1) & 0x8fffffff;
        }
    }
    sub_1414f4bf0(a1->f0x30_64, local_68, 1) /* likely */;
    v14 = *(ptr_u *)local_68;
    v15 = (struct s_141504840_32 *)a1->f0x30_64;
    *(uint8_t *)shadow_0 = 3;
    local_48 = 8;
    local_30 = 0;
    *(ptr_u *)local_40 = v14;
    v16 = v14 == NULL;
    if (!v16) {
        v14->f0x18_32 = (v14->f0x18_32 + 1) & 0x8fffffff;
    }
    local_38 = 0;
    v17 = (struct s_141504840_37 *)local_60;
    v18 = v17 == NULL;
    if (!v18) {
        sub_1415245a0(local_40, v17, local_58 & 1);
    }
    VCALL(&v13->f0x20_64, 10)((void *)v13 + 32, (void *)v15 + 232, *(uint64_u *)(*(uint64_u *)(v15->f0xe8_64 + 40) + 24) + 944, &local_48, shadow_0) /* likely */;
    if (local_48 >= 5) {
        sub_1414e77a0(&local_48);
    }
    sub_141522040(a1->f0x8_64, v13);
    if ((local_58 & 2) == 0 && !v16) {
        v19 = v14->f0x18_32;
        if ((v19 & 0x3ffffff) != 0) {
            v14->f0x18_32 = v19 - 1;
            sub_14151f780(v14);
        }
    }
    if ((local_58 & 1) == 0 && !v18) {
        v20 = v17->f0x18_32;
        if ((v20 & 0x3ffffff) != 0) {
            v17->f0x18_32 = v20 - 1;
            sub_14151f780(v17);
        }
    }
    if (v13 == NULL) {
        return;
    }
    v21 = v13->f0x18_32;
    if ((v21 & 0x3ffffff) == 0) {
        return;
    }
    v13->f0x18_32 = v21 - 1;
    sub_14151f780(v13);
    return;
}
