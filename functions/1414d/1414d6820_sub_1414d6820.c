/* sub_1414d6820 @ 0x1414d6820
 * 281 bytes, 17 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d6846 (indirect)
 *   0x1414d6862 (indirect)
 *   0x1414d68a0 sub_1415245a0
 *   0x1414d68c9 sub_14151f780
 *   0x1414d68f5 sub_14151f780
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414d6820(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414d0a60_2 (likely: the first parameter of 23 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1414d6820_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6820_1) == 40, "");

struct s_1414d6820_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414d6820_1 * */
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6820_0) == 25, "");

struct s_1414d6820_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414d6820_1 * */
    uint64_t f0x8_64; /* struct s_1415245a0_1 * */
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6820_32) == 17, "");

struct s_1415245a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414d6820_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6820_33) == 28, "");

struct s_1414d6820_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d6820_34) == 28, "");

// 0x1414d6820 sub_1414d6820 (281 bytes)
// likely: the result (heuristic)
struct s_1414d6820_0 *sub_1414d6820(struct s_1414d6820_0 *a1, struct s_1414d6820_1 *a2)
{
    bool v1;
    struct s_1414d6820_32 *v2;
    struct s_1414d6820_1 *v3;
    struct s_1415245a0_1 *v4;
    uint8_t v5, v6;
    struct s_1414d6820_33 *v7;
    uint32_t v8, v10;
    struct s_1414d6820_34 *v9;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = a2 == NULL;
    if (!v1) {
        if ((uint32_t)VCALL(&a2->f0x20_64, 2)((void *)a2 + 32) /* likely */ == 23) {
            a1->f0x0_8 = 8;
            v2 = (struct s_1414d6820_32 *)VCALL(&a2->f0x20_64, 12)((void *)a2 + 32, &local_28) /* likely */;
            a1->f0x18_8 = 0;
            v3 = (struct s_1414d6820_1 *)v2->f0x0_64;
            a1->f0x8_64 = (uint64_t)v3;
            if (v3 != NULL) {
                v3->f0x18_32 = (v3->f0x18_32 + 1) & 0x8fffffff;
            }
            a1->f0x10_64 = 0;
            v4 = (struct s_1415245a0_1 *)v2->f0x8_64;
            if (v4 != NULL) {
                sub_1415245a0((void *)a1 + 8, v4, v2->f0x10_8 & 1);
            }
            v5 = local_18;
            if ((v5 & 2) != 0) {
                v6 = v5;
            } else {
                v7 = (struct s_1414d6820_33 *)local_28;
                if (v7 == NULL) {
                    v6 = v5;
                } else {
                    v8 = v7->f0x18_32;
                    if ((v8 & 0x3ffffff) == 0) {
                        v6 = v5;
                    } else {
                        v7->f0x18_32 = v8 - 1;
                        sub_14151f780(v7);
                        v6 = local_18;
                    }
                }
            }
            local_28 = 0;
            if ((v6 & 1) != 0) {
                return a1;
            }
            v9 = (struct s_1414d6820_34 *)local_20;
            if (v9 == NULL) {
                return a1;
            }
            v10 = v9->f0x18_32;
            if ((v10 & 0x3ffffff) == 0) {
                return a1;
            }
            v9->f0x18_32 = v10 - 1;
            sub_14151f780(v9);
            return a1;
        }
    }
    a1->f0x0_8 = 6;
    a1->f0x8_64 = (uint64_t)a2;
    if (v1) {
        return a1;
    }
    a2->f0x18_32 = (a2->f0x18_32 + 1) & 0x8fffffff;
    return a1;
}
