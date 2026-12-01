/* sub_14152c2b0 @ 0x14152c2b0
 * 439 bytes, 25 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152c311 sub_141517940
 *   0x14152c322 sub_1414d64f0
 *   0x14152c38f (indirect)
 *   0x14152c3ba sub_14151f780
 *   0x14152c3eb sub_14151f780
 *   0x14152c3f9 sub_1414e77a0
 *   0x14152c411 sub_1415147e0
 *   0x14152c42a sub_1414e77a0
 *   0x14152c437 (indirect)
 *   0x14152c448 sub_14150d4a0
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420230d0 "Setter method is null."
 * globals:
 *   0x14201a6a0 g_14201a6a0 stored
 * interface:
 *   signature: void sub_14152c2b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14152c2b0_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_14152c2b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c2b0_0) == 16, "");

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_14152c2b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_14152c2b0_33 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c2b0_1) == 52, "");

struct s_14152c2b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c2b0_32) == 72, "");

struct s_14152c2b0_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c2b0_33) == 1, "");

struct s_14152c2b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c2b0_34) == 28, "");

struct s_14152c2b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c2b0_35) == 28, "");

// 0x14152c2b0 sub_14152c2b0 (439 bytes)
// likely: that there is no result (heuristic)
void sub_14152c2b0(struct s_14152c2b0_0 *a1, struct s_14152c2b0_1 *a2, void *a3, struct s_1414d64f0_1 *a4)
{
    uint64_t v1, v4;
    struct s_14152c2b0_33 *v2, *v13;
    struct s_14152c2b0_32 *v3;
    uint32_t v5, v10, v12;
    void *v6;
    uint8_t v7, v8;
    struct s_14152c2b0_34 *v9;
    struct s_14152c2b0_35 *v11;
    uint8_t local_68;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[16];
    uint8_t local_20;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;

    if (a1->f0x0_8 != 9) {
        return;
    }
    if (a2 == NULL) {
        return;
    }
    if (*(uint64_u *)(a1->f0x8_64 + 56) == 0) {
        if ((uint8_t)VCALL(a2, 1)(a2) /* likely */ != 0) {
            sub_14150d4a0(a2, "Setter method is null.") /* likely */;
        }
    } else {
        a2->f0x8_64 = a2->f0x8_64 + 32;
        v1 = a2->f0x8_64;
        local_68 = 0;
        if (v1 >= a2->f0x18_64) {
            sub_141517940((void *)a2 + 8);
        }
        v2 = (struct s_14152c2b0_33 *)a2->f0x8_64;
        if (v2 != NULL) {
            sub_1414d64f0(v2, a4);
        }
        v3 = (struct s_14152c2b0_32 *)a1->f0x8_64;
        v4 = a2->f0x8_64 - a2->f0x10_64;
        v5 = a2->f0x30_32 << 5;
        local_48 = (uint64_t)&g_14201a6a0;
        local_40 = (uint64_t)&local_68;
        local_38 = (uint64_t)a3;
        local_20 = 0;
        *(uint128_u *)local_30 = 0;
        local_18 = (uint64_t)a2;
        local_10 = 1;
        local_c = v5 - 32 + (uint32_t)(v4 >> 5);
        v6 = (void *)v3->f0x38_64;
        VCALL(v6, 10)(v6, &local_48, v3->f0x40_64, 0) /* likely */;
        v7 = local_20;
        local_48 = (uint64_t)&g_14201a6a0;
        if ((v7 & 2) != 0) {
            v8 = v7;
        } else {
            v9 = *(ptr_u *)local_30;
            if (v9 == NULL) {
                v8 = v7;
            } else {
                v10 = v9->f0x18_32;
                if ((v10 & 0x3ffffff) == 0) {
                    v8 = v7;
                } else {
                    v9->f0x18_32 = v10 - 1;
                    sub_14151f780(v9);
                    v8 = local_20;
                }
            }
        }
        *(uint64_u *)local_30 = 0;
        if ((v8 & 1) == 0) {
            v11 = *(ptr_u *)&local_30[8];
            if (v11 != NULL) {
                v12 = v11->f0x18_32;
                if ((v12 & 0x3ffffff) != 0) {
                    v11->f0x18_32 = v12 - 1;
                    sub_14151f780(v11);
                }
            }
        }
        v13 = (struct s_14152c2b0_33 *)a2->f0x8_64;
        if (v13->f0x0_8 >= 5) {
            sub_1414e77a0(v13);
        }
        a2->f0x8_64 = a2->f0x8_64 - 32;
        if (a2->f0x8_64 < a2->f0x10_64) {
            sub_1415147e0((void *)a2 + 8);
        }
        if (local_68 >= 5) {
            sub_1414e77a0(&local_68);
        }
    }
    return;
}
