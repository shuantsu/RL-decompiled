/* sub_1414f42f0 @ 0x1414f42f0
 * 365 bytes, 19 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f4315 sub_1414fd840
 *   0x1414f435b (indirect)
 *   0x1414f436f sub_141533150
 *   0x1414f43b0 (indirect)
 *   0x1414f43c0 sub_141533150
 *   0x1414f43f2 sub_14151f780
 *   0x1414f440c sub_14151f780
 *   0x1414f441d sub_1414e77a0
 *   0x1414f443a sub_14151f780
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414f42f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c3860_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141533150_1; /* likely: accessed elsewhere (types.h) */

struct s_1414f42f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414f42f0_32 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1414f42f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f42f0_0) == 104, "");

struct s_1414f42f0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f42f0_16) == 28, "");

struct s_1414f42f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f42f0_32) == 32, "");

struct s_1414f42f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f42f0_33) == 40, "");

struct s_1414f42f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f42f0_34) == 40, "");

// 0x1414f42f0 sub_1414f42f0 (365 bytes)
// likely: the result (heuristic)
struct s_1414f42f0_16 *sub_1414f42f0(struct s_1414f42f0_0 *a1, struct s_141533150_1 *a2, int32_t a3)
{
    struct s_1414f42f0_16 *v1, *v7;
    bool v2;
    struct s_1414f42f0_32 *v3;
    struct s_1414f42f0_33 *v4;
    void *v5;
    struct s_1414f42f0_34 *v6;
    uint32_t v8, v9, v10;
    uint8_t local_28;

    v1 = (struct s_1414f42f0_16 *)sub_1414fd840(a1, (uint32_t)a3);
    v2 = v1 == NULL;
    if (!v2) {
        v1->f0x18_32 = (v1->f0x18_32 + 1) & 0x8fffffff;
    }
    v3 = (struct s_1414f42f0_32 *)a1->f0x28_64;
    v4 = (struct s_1414f42f0_33 *)a1->f0x60_64;
    local_28 = 0;
    v5 = (void *)a2 + 232;
    if ((uint8_t)VCALL(&v4->f0x20_64, 11)((void *)v4 + 32, v5, v3->f0x18_64 + (((int64_t)a3 + 39) << 3), &local_28) /* likely */ != 0) {
        v6 = (struct s_1414f42f0_34 *)sub_141533150(&local_28, a2);
        if (v6 != NULL) {
            v6->f0x18_32 = (v6->f0x18_32 + 1) & 0x8fffffff;
            if ((uint8_t)VCALL(&v6->f0x20_64, 11)((void *)v6 + 32, v5, *(uint64_u *)(a1->f0x28_64 + 24) + 928, &local_28) /* likely */ != 0) {
                v7 = (struct s_1414f42f0_16 *)sub_141533150(&local_28, a2);
                if (v7 != NULL) {
                    v7->f0x18_32 = (v7->f0x18_32 + 1) & 0x8fffffff;
                }
                if (!v2) {
                    v8 = v1->f0x18_32;
                    if ((v8 & 0x3ffffff) != 0) {
                        v1->f0x18_32 = v8 - 1;
                        sub_14151f780(v1);
                    }
                }
                v1 = v7;
            }
            v9 = v6->f0x18_32;
            if ((v9 & 0x3ffffff) != 0) {
                v6->f0x18_32 = v9 - 1;
                sub_14151f780(v6);
            }
        }
    }
    if (local_28 >= 5) {
        sub_1414e77a0(&local_28);
    }
    if (v1 != NULL) {
        v10 = v1->f0x18_32;
        if ((v10 & 0x3ffffff) != 0) {
            v1->f0x18_32 = v10 - 1;
            sub_14151f780(v1);
        }
    }
    return v1;
}
