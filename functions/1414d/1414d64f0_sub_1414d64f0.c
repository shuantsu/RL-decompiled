/* sub_1414d64f0 @ 0x1414d64f0
 * 556 bytes, 31 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d6598 (indirect)
 *   0x1414d65b7 (indirect)
 *   0x1414d65f7 sub_1415245a0
 *   0x1414d6620 sub_14151f780
 *   0x1414d665c sub_14151f780
 *   0x1414d66e6 sub_1415245a0
 * structure: 14 ifs, 1 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414d64f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414d64f0_0 (likely: the first parameter of 3 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1414d64f0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64; /* struct s_1415245a0_1 * */
            uint8_t f0x18_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[8];
            uint64_t f0x8_64; /* struct s_1414d64f0_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d64f0_1) == 25, "");

struct s_1414d64f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64;
            uint8_t f0x18_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[8];
            uint64_t f0x8_64; /* struct s_1414d64f0_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d64f0_0) == 25, "");

struct s_1414d64f0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d64f0_32) == 40, "");

struct s_1414d64f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414d64f0_32 * */
    uint64_t f0x8_64; /* struct s_1415245a0_1 * */
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d64f0_33) == 17, "");

struct s_1415245a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414d64f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d64f0_34) == 28, "");

struct s_1414d64f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d64f0_35) == 28, "");

// 0x1414d64f0 sub_1414d64f0 (556 bytes)
// likely: the result (heuristic)
struct s_1414d64f0_0 *sub_1414d64f0(struct s_1414d64f0_0 *a1, struct s_1414d64f0_1 *a2)
{
    uint32_t v1, v13, v15;
    uint64_t v2;
    struct s_1414d64f0_32 *v3, *v4, *v5, *v8, *v16, *v17;
    void *v6;
    struct s_1414d64f0_33 *v7;
    struct s_1415245a0_1 *v9;
    uint8_t v10, v11;
    struct s_1414d64f0_34 *v12;
    struct s_1414d64f0_35 *v14;
    struct s_1415245a0_1 *v18;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    a1->f0x0_8 = a2->f0x0_8;
    v1 = (uint32_t)a2->f0x0_8 - 2;
    if (v1 > 10) {
        return a1;
    }
    v2 = (uint64_t)*(uint32_u *)(((int64_t)(int32_t)v1 << 2) + 5390559004) + 0x140000000;
    switch ((int64_t)(int32_t)v1) {
    case 0:
        a1->f0x8_8 = a2->f0x8_8;
        return a1;
    case 1:
        a1->f0x8_64 = a2->f0x8_64;
        return a1;
    case 2:
        a1->f0x8_32 = a2->f0x8_32;
        return a1;
    case 3: case 9:
        v3 = (struct s_1414d64f0_32 *)a2->f0x8_64;
        a1->f0x8_64 = (uint64_t)v3;
        v3->f0x18_32 = v3->f0x18_32 + 1;
        return a1;
    case 4:
        v4 = (struct s_1414d64f0_32 *)a2->f0x8_64;
        if (v4 == NULL) {
            a1->f0x8_64 = 0;
            return a1;
        }
        if ((uint32_t)VCALL(&v4->f0x20_64, 2)((void *)v4 + 32, a2, v2) /* likely */ != 23) {
            v5 = (struct s_1414d64f0_32 *)a2->f0x8_64;
            goto L_b29;
        }
        a1->f0x0_8 = 8;
        v6 = (void *)(a2->f0x8_64 + 32);
        v7 = (struct s_1414d64f0_33 *)VCALL(v6, 12)(v6, &local_28) /* likely */;
        a1->f0x18_8 = 0;
        v8 = (struct s_1414d64f0_32 *)v7->f0x0_64;
        a1->f0x8_64 = (uint64_t)v8;
        if (v8 != NULL) {
            v8->f0x18_32 = (v8->f0x18_32 + 1) & 0x8fffffff;
        }
        a1->f0x10_64 = 0;
        v9 = (struct s_1415245a0_1 *)v7->f0x8_64;
        if (v9 != NULL) {
            sub_1415245a0((void *)a1 + 8, v9, v7->f0x10_8 & 1);
        }
        v10 = local_18;
        if ((v10 & 2) != 0) {
            v11 = v10;
        } else {
            v12 = (struct s_1414d64f0_34 *)local_28;
            if (v12 == NULL) {
                v11 = v10;
            } else {
                v13 = v12->f0x18_32;
                if ((v13 & 0x3ffffff) == 0) {
                    v11 = v10;
                } else {
                    v12->f0x18_32 = v13 - 1;
                    sub_14151f780(v12);
                    v11 = local_18;
                }
            }
        }
        local_28 = 0;
        if ((v11 & 1) == 0) {
            v14 = (struct s_1414d64f0_35 *)local_20;
            if (v14 != NULL) {
                v15 = v14->f0x18_32;
                if ((v15 & 0x3ffffff) != 0) {
                    v14->f0x18_32 = v15 - 1;
                    sub_14151f780(v14);
                    return a1;
                }
            }
        }
        break;
    case 5:
        v16 = (struct s_1414d64f0_32 *)a2->f0x8_64;
        a1->f0x8_64 = (uint64_t)v16;
        if (v16 != NULL) {
            v16->f0x0_32 = v16->f0x0_32 + 1;
            return a1;
        }
        break;
    case 6: case 10:
        a1->f0x18_8 = 0;
        v17 = (struct s_1414d64f0_32 *)a2->f0x8_64;
        a1->f0x8_64 = (uint64_t)v17;
        if (v17 != NULL) {
            v17->f0x18_32 = (v17->f0x18_32 + 1) & 0x8fffffff;
        }
        a1->f0x10_64 = 0;
        v18 = (struct s_1415245a0_1 *)a2->f0x10_64;
        if (v18 != NULL) {
            sub_1415245a0((void *)a1 + 8, v18, a2->f0x18_8 & 1);
            return a1;
        }
        break;
    case 7:
        v5 = (struct s_1414d64f0_32 *)a2->f0x8_64;
        goto L_b29;
    case 8:
        break;
    default:
        __unreachable();
    }
    return a1;
L_b29:
    a1->f0x8_64 = (uint64_t)v5;
    v5->f0x18_32 = (v5->f0x18_32 + 1) & 0x8fffffff;
    return a1;
}
