/* sub_1414ed620 @ 0x1414ed620
 * 508 bytes, 29 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ed657 (indirect)
 *   0x1414ed6a8 sub_141517940
 *   0x1414ed6b8 sub_1414d64f0
 *   0x1414ed747 (indirect)
 *   0x1414ed77a sub_14151f780
 *   0x1414ed7ab sub_14151f780
 *   0x1414ed7bc sub_1414e77a0
 *   0x1414ed7d1 sub_1415147e0
 *   0x1414ed7f7 sub_1414e77a0
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a6a0 g_14201a6a0 stored
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201abf8 slot 38, class_14201b370 slot 38, class_14201c340 slot 38, class_14201c9c8 slot 38
 * vtable slots:
 *   slot 38 of 0x14201abf8 vtable_14201abf8 [code]
 *   slot 38 of 0x14201b370 vtable_14201b370 [code]
 *   slot 38 of 0x14201c340 vtable_14201c340 [code]
 *   slot 38 of 0x14201c9c8 vtable_14201c9c8 [code]
 * interface:
 *   signature: i8@rax sub_1414ed620(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ed620_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ed620_1) == 16, "");

struct s_1414ed620_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ed620_2) == 12, "");

struct s_1414ed620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414ed620_33 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ed620_32) == 52, "");

struct s_1414ed620_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ed620_33) == 1, "");

struct s_1414ed620_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ed620_34) == 28, "");

struct s_1414ed620_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ed620_35) == 28, "");

// 0x1414ed620 sub_1414ed620 (508 bytes)
// likely: the result (heuristic)
int8_t sub_1414ed620(void *a1, struct s_1414ed620_1 *a2, struct s_1414ed620_2 *a3)
{
    void *v1, *v8, *v12;
    struct s_1414ed620_32 *v2;
    int32_t v3, v5, v7, v10;
    bool v4;
    uint64_t v6, v13;
    struct s_1414ed620_33 *v9, *v21;
    uint32_t v11, v17, v19, v20;
    uint8_t v14, v15;
    struct s_1414ed620_34 *v16;
    struct s_1414ed620_35 *v18;
    uint8_t local_88;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];
    uint8_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2->f0x0_64 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)a1;
    local_88 = 0;
    v2 = (struct s_1414ed620_32 *)VTCALL(v1, 30)(a1) /* likely */;
    v3 = a3->f0x8_32;
    shadow_1 = (uint64_t)v2;
    v4 = v3 < 1;
    if (!v4) {
        v5 = v3 - 1;
        if (v5 >= 0) {
            v6 = (int64_t)v5 << 5;
            v7 = v5;
            do {
                v8 = (void *)a3->f0x0_64;
                v2->f0x8_64 = v2->f0x8_64 + 32;
                if (v2->f0x8_64 >= v2->f0x18_64) {
                    sub_141517940((void *)v2 + 8);
                }
                v9 = (struct s_1414ed620_33 *)v2->f0x8_64;
                if (v9 != NULL) {
                    sub_1414d64f0(v9, v8 + v6);
                }
                v10 = v7 - 1;
                v6 = v6 - 32;
                v7 = v10;
            } while (v7 > -1);
            v2 = (struct s_1414ed620_32 *)shadow_1;
        }
    }
    v11 = (v2->f0x30_32 << 5) + ((uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5) - 32);
    local_60 = (uint64_t)&local_88;
    v12 = (void *)a2->f0x0_64;
    local_38 = (uint64_t)v2;
    v13 = a2->f0x8_64;
    local_2c = v11;
    local_68 = (uint64_t)&g_14201a6a0;
    local_58 = (uint64_t)a1 + 8;
    local_40 = 0;
    *(uint128_u *)local_50 = 0;
    local_30 = v3;
    VCALL(v12, 10)(v12, &local_68, v13, 0) /* likely */;
    v14 = local_40;
    local_68 = (uint64_t)&g_14201a6a0;
    if ((v14 & 2) != 0) {
        v15 = v14;
    } else {
        v16 = *(ptr_u *)local_50;
        if (v16 == NULL) {
            v15 = v14;
        } else {
            v17 = v16->f0x18_32;
            if ((v17 & 0x3ffffff) == 0) {
                v15 = v14;
            } else {
                v16->f0x18_32 = v17 - 1;
                sub_14151f780(v16);
                v15 = local_40;
            }
        }
    }
    *(uint64_u *)local_50 = 0;
    if ((v15 & 1) == 0) {
        v18 = *(ptr_u *)&local_50[8];
        if (v18 != NULL) {
            v19 = v18->f0x18_32;
            if ((v19 & 0x3ffffff) != 0) {
                v18->f0x18_32 = v19 - 1;
                sub_14151f780(v18);
            }
        }
    }
    if (!v4) {
        v20 = v3;
        do {
            v21 = (struct s_1414ed620_33 *)v2->f0x8_64;
            if (v21->f0x0_8 >= 5) {
                sub_1414e77a0(v21);
            }
            v2->f0x8_64 = v2->f0x8_64 - 32;
            if (v2->f0x8_64 < v2->f0x10_64) {
                sub_1415147e0((void *)v2 + 8);
            }
            v20 = v20 - 1;
        } while (v20 != 0);
    }
    if (local_88 >= 5) {
        sub_1414e77a0(&local_88);
    }
    return 1;
}
