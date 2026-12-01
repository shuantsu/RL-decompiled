/* sub_1416d5eb0 @ 0x1416d5eb0
 * 263 bytes, 14 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d5f4c (indirect)
 *   0x1416d5f6f (indirect)
 *   0x1416d5f8b sub_1416d6210
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205f9c0 "NOTATION"
 * globals:
 *   0x14205f9f0 g_14205f9f0 addr
 *   0x14205fa30 g_14205fa30 addr
 * interface:
 *   signature: i32@rax sub_1416d5eb0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d5e30_0 (likely: the first parameter of 50 functions, structs.tsv)
 */
struct s_1416d5eb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d5eb0_0) == 8, "");

struct s_1416d5eb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d5eb0_32) == 64, "");

// 0x1416d5eb0 sub_1416d5eb0 (263 bytes)
// likely: the result; parameter a3, a4 (heuristic)
int32_t sub_1416d5eb0(struct s_1416d5eb0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1416d5eb0_32 *v1;
    int64_t v2;
    uint64_t v3, v4;

    v1 = (struct s_1416d5eb0_32 *)a5;
    if (a2 == 15) {
        return 33;
    }
    if (a2 == 18) {
        v2 = (uint64_t)&g_14205f9f0;
        v3 = 0;
        do {
            if ((uint32_t)((fn_t)v1->f0x38_64)(v1, a3, a4, *(uint64_u *)v2) /* likely */ != 0) {
                a1->f0x0_64 = (uint64_t)sub_1416d60c0;
                return (uint64_t)(uint32_t)(v3 + 23);
            }
            v2 = v2 + 8;
            v3 = (uint32_t)v3 + 1;
        } while (v2 < (int64_t)&g_14205fa30);
        if ((uint32_t)((fn_t)v1->f0x38_64)(v1, a3, a4, "NOTATION") /* likely */ == 0) {
            v4 = sub_1416d6210(a1, a2);
            return v4;
        }
        a1->f0x0_64 = (uint64_t)sub_1416d6030;
    } else {
        if (a2 != 23) {
            v4 = sub_1416d6210(a1, a2);
            return v4;
        }
        a1->f0x0_64 = (uint64_t)sub_1416d5fc0;
    }
    return 33;
}
