/* sub_1414532f0 @ 0x1414532f0
 * 297 bytes, 15 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145330c sub_14144e120
 *   0x14145336c sub_141455330
 *   0x1414533ae sub_1413b1650
 *   0x1414533c0 (indirect)
 *   0x1414533ef sub_1413b1650
 *   0x141453401 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1414532f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414532f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414532f0_32) == 16, "");

struct s_1414532f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414532f0_33) == 16, "");

struct s_1414532f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414532f0_34) == 32, "");

struct s_1414532f0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414532f0_35) == 4, "");

struct s_1414532f0_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414532f0_36) == 4, "");

// 0x1414532f0 sub_1414532f0 (297 bytes)
// likely: the result (heuristic)
uint64_t sub_1414532f0(void *a1, int64_t a2)
{
    struct s_1414532f0_32 *v1;
    uint64_t v2, v3, v5, v6, v7, v9, v10, v12, v14, v16;
    struct s_1414532f0_35 *v4;
    struct s_1414532f0_33 *v8;
    struct s_1414532f0_36 *v11;
    uint32_t v13, v17;
    void *v15, *v18;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    sub_14144e120(&local_58, a1 + 32, a1, a2);
    v1 = (struct s_1414532f0_32 *)local_20;
    v2 = local_18;
    v3 = v1->f0x8_64;
    if (v2 >= v3) {
        v4 = (struct s_1414532f0_35 *)local_40;
        v5 = 0;
    } else {
        v6 = local_28;
        if ((int64_t)v6 < 0) {
            v7 = v1->f0x0_64;
        } else {
            v8 = (struct s_1414532f0_33 *)local_30;
            if (v6 >= v8->f0x8_64) {
                v7 = v1->f0x0_64;
            } else {
                v9 = v8->f0x0_64 + v6 * 24;
                v3 = *(uint64_u *)v9;
                v7 = v1->f0x0_64;
                if (v2 >= v3) {
                    v10 = *(uint64_u *)(sub_141455330(&local_58, v7 + (v3 << 1), v3, *(uint64_u *)(v9 + 8), *(uint64_u *)(v9 + 16)) + 24);
                    v4 = (struct s_1414532f0_35 *)local_40;
                    v5 = v10 != 0 ? v10 : 0;
                    goto L_b11;
                }
            }
        }
        v11 = (struct s_1414532f0_36 *)local_40;
        local_50 = v2;
        local_48 = v3 - v2;
        local_58 = v7 + (v2 << 1);
        if (v11 == NULL) {
            local_40 = 0;
            v12 = local_40;
            v4 = NULL;
            v5 = v12 != 0 ? v12 : 0;
        } else {
            v13 = v11->f0x0_32;
            v11->f0x0_32 = v13 - 1;
            if (v13 != 1) {
                local_40 = 0;
                v14 = local_40;
                v4 = NULL;
                v5 = v14 != 0 ? v14 : 0;
            } else {
                sub_1413b1650(v11);
                v15 = *(ptr_u *)&g_14251f348;
                VCALL(v15, 12)(v15, v11) /* likely */;
                local_40 = 0;
                v16 = local_40;
                v4 = NULL;
                v5 = v16 != 0 ? v16 : 0;
            }
        }
    }
L_b11:
    if (v4 != NULL) {
        v17 = v4->f0x0_32;
        v4->f0x0_32 = v17 - 1;
        if (v17 == 1) {
            sub_1413b1650(v4);
            v18 = *(ptr_u *)&g_14251f348;
            VCALL(v18, 12)(v18, v4) /* likely */;
        }
    }
    return v5;
}
