/* sub_1414ddbf0 @ 0x1414ddbf0
 * 311 bytes, 19 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ddc22 (indirect)
 *   0x1414ddc32 sub_1414cc910
 *   0x1414ddc85 (indirect)
 *   0x1414ddc93 sub_141533150
 *   0x1414ddce2 sub_14151f780
 *   0x1414ddd01 sub_14151f780
 *   0x1414ddd12 sub_1414e77a0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414ddbf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141373e20_1 (likely: the first parameter of 32 functions, structs.tsv)
 */
struct s_1414ddbf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1414ddbf0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ddbf0_0) == 64, "");

struct s_1414ddbf0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ddbf0_3) == 40, "");

struct s_1414ddbf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414ddbf0_34 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ddbf0_32) == 56, "");

struct s_1414ddbf0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ddbf0_33) == 8, "");

struct s_1414ddbf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ddbf0_34) == 32, "");

struct s_1414ddbf0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ddbf0_35) == 28, "");

struct s_1414ddbf0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ddbf0_36) == 28, "");

// 0x1414ddbf0 sub_1414ddbf0 (311 bytes)
// likely: that there is no result (heuristic)
void sub_1414ddbf0(struct s_1414ddbf0_0 *a1, void *a2, int32_t a3, struct s_1414ddbf0_3 *a4)
{
    void *v1;
    struct s_1414ddbf0_33 *v2;
    struct s_1414ddbf0_32 *v3;
    struct s_1414ddbf0_35 *v4;
    bool v5;
    uint64_t v6;
    struct s_1414ddbf0_36 *v7;
    uint32_t v8, v9;
    uint8_t local_28;

    if (a1->f0x38_64 == 0 && a4 == NULL) {
        v1 = *(ptr_u *)(*(uint64_u *)a2 + 48);
        v2 = (struct s_1414ddbf0_33 *)VCALL(v1, 10)(v1, (uint32_t)((uint64_t)a4 + 24), 0) /* likely */;
        if (v2 == NULL) {
            a1->f0x38_64 = 0;
            return;
        }
        sub_1414cc910(v2, (uint32_t)a3);
        a1->f0x38_64 = (uint64_t)v2;
        return;
    }
    v3 = *(ptr_u *)a2;
    local_28 = 0;
    if ((uint8_t)VCALL(&a4->f0x20_64, 11)((void *)a4 + 32, a2, *(uint64_u *)(v3->f0x28_64 + 24) + 928, &local_28) /* likely */ != 0) {
        v4 = (struct s_1414ddbf0_35 *)sub_141533150(&local_28, 0);
        v5 = v4 == NULL;
        if (!v5) {
            v4->f0x18_32 = (v4->f0x18_32 + 1) & 0x8fffffff;
        }
        v6 = *(uint64_u *)a1->f0x38_64 + ((int64_t)a3 << 3);
        if (!v5) {
            v4->f0x18_32 = (v4->f0x18_32 + 1) & 0x8fffffff;
        }
        v7 = *(ptr_u *)v6;
        if (v7 != NULL) {
            v8 = v7->f0x18_32;
            if ((v8 & 0x3ffffff) != 0) {
                v7->f0x18_32 = v8 - 1;
                sub_14151f780(v7);
            }
        }
        *(ptr_u *)v6 = v4;
        if (!v5) {
            v9 = v4->f0x18_32;
            if ((v9 & 0x3ffffff) != 0) {
                v4->f0x18_32 = v9 - 1;
                sub_14151f780(v4);
            }
        }
    }
    if (local_28 >= 5) {
        sub_1414e77a0(&local_28);
    }
    return;
}
