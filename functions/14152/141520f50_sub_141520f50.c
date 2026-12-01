/* sub_141520f50 @ 0x141520f50
 * 437 bytes, 32 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141520f6f sub_1414f45b0
 *   0x141520fa8 (indirect)
 *   0x141521014 sub_14151f780
 *   0x141521040 sub_14151f780
 *   0x14152105d sub_1414f45b0
 *   0x14152108f sub_14151f780
 *   0x1415210b4 sub_14151f780
 *   0x1415210e1 sub_14151f780
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141520f50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414f45b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1414f45b0_0; /* likely: accessed elsewhere (types.h) */

struct s_141520f50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141520f50_32) == 28, "");

struct s_141520f50_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141520f50_16) == 16, "");

struct s_141520f50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141520f50_34 * */
    uint64_t f0x8_64; /* struct s_141520f50_35 * */
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141520f50_33) == 17, "");

struct s_141520f50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141520f50_34) == 28, "");

struct s_141520f50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141520f50_35) == 28, "");

struct s_141520f50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141520f50_36) == 28, "");

struct s_141520f50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141520f50_37) == 28, "");

struct s_141520f50_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141520f50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141520f50_38) == 16, "");

// 0x141520f50 sub_141520f50 (437 bytes)
// likely: the result (heuristic)
void *sub_141520f50(struct s_1414f45b0_0 *a1, void *a2)
{
    struct s_141520f50_32 *v1, *v15;
    struct s_141520f50_16 *v2;
    struct s_141520f50_33 *v3;
    struct s_141520f50_34 *v4, *v17;
    bool v5, v8;
    struct s_141520f50_35 *v6;
    uint8_t v7, v9, v10;
    struct s_141520f50_36 *v11;
    uint32_t v12, v14, v18, v19, v20;
    struct s_141520f50_37 *v13;
    void *v16;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)a2;
    shadow_2 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = (struct s_141520f50_16 *)sub_1414f45b0(a1, &shadow_2);
    if (v2 == NULL) {
        return (void *)v2;
    }
    if (v2->f0x8_64 != 0) {
        return (void *)v2->f0x8_64;
    }
    v3 = (struct s_141520f50_33 *)((fn_t)v2->f0x0_64)(&local_48, a1) /* likely */;
    v4 = (struct s_141520f50_34 *)v3->f0x0_64;
    v5 = v4 == NULL;
    if (!v5) {
        v4->f0x18_32 = (v4->f0x18_32 + 1) & 0x8fffffff;
    }
    v6 = (struct s_141520f50_35 *)v3->f0x8_64;
    if (v6 == NULL) {
        v7 = 0;
        v6 = NULL;
    } else {
        v8 = (v3->f0x10_8 & 1) != 0;
        v7 = v8;
        if (!v8) {
            v6->f0x18_32 = (v6->f0x18_32 + 1) & 0x8fffffff;
        }
    }
    v9 = local_38;
    if ((v9 & 2) != 0) {
        v10 = v9;
    } else {
        v11 = (struct s_141520f50_36 *)local_48;
        if (v11 == NULL) {
            v10 = v9;
        } else {
            v12 = v11->f0x18_32;
            if ((v12 & 0x3ffffff) == 0) {
                v10 = v9;
            } else {
                v11->f0x18_32 = v12 - 1;
                sub_14151f780(v11);
                v10 = local_38;
            }
        }
    }
    local_48 = 0;
    if ((v10 & 1) == 0) {
        v13 = (struct s_141520f50_37 *)local_40;
        if (v13 != NULL) {
            v14 = v13->f0x18_32;
            if ((v14 & 0x3ffffff) != 0) {
                v13->f0x18_32 = v14 - 1;
                sub_14151f780(v13);
            }
        }
    }
    v15 = *(ptr_u *)a2;
    shadow_1 = (uint64_t)v15;
    local_40 = 0;
    v15->f0x18_32 = v15->f0x18_32 + 1;
    v16 = (void *)(sub_1414f45b0(a1, &shadow_1) + 8);
    if (!v5) {
        v4->f0x18_32 = (v4->f0x18_32 + 1) & 0x8fffffff;
    }
    v17 = *(ptr_u *)v16;
    if (v17 != NULL) {
        v18 = v17->f0x18_32;
        if ((v18 & 0x3ffffff) != 0) {
            v17->f0x18_32 = v18 - 1;
            sub_14151f780(v17);
        }
    }
    *(ptr_u *)v16 = v4;
    if ((v7 & 2) == 0 && !v5) {
        v19 = v4->f0x18_32;
        if ((v19 & 0x3ffffff) != 0) {
            v4->f0x18_32 = v19 - 1;
            sub_14151f780(v4);
        }
    }
    if ((v7 & 1) == 0 && v6 != NULL) {
        v20 = v6->f0x18_32;
        if ((v20 & 0x3ffffff) != 0) {
            v6->f0x18_32 = v20 - 1;
            sub_14151f780(v6);
        }
    }
    return *(ptr_u *)v16;
}
