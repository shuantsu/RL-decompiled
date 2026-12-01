/* sub_1414f4bf0 @ 0x1414f4bf0
 * 230 bytes, 12 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f4c35 (indirect)
 *   0x1414f4c57 sub_141521110
 *   0x1414f4ca0 sub_1415245a0
 *   0x1414f4cc3 sub_1414e77a0
 * structure: 6 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414f4bf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_1414f4bf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414f4bf0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4bf0_0) == 240, "");

struct s_1414f4bf0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414f4bf0_35 * */
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4bf0_1) == 17, "");

struct s_1414f4bf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414f4bf0_33 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1414f4bf0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4bf0_32) == 104, "");

struct s_1414f4bf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4bf0_33) == 32, "");

struct s_1414f4bf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4bf0_34) == 40, "");

struct s_1414f4bf0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f4bf0_35) == 28, "");

struct s_1415245a0_1; /* likely: accessed elsewhere (types.h) */

// 0x1414f4bf0 sub_1414f4bf0 (230 bytes)
// likely: the result; parameter a3 (heuristic)
struct s_1414f4bf0_1 *sub_1414f4bf0(struct s_1414f4bf0_0 *a1, struct s_1414f4bf0_1 *a2, int32_t a3)
{
    struct s_1414f4bf0_32 *v1;
    void *v2;
    uint64_t v3;
    uint8_t v4, v6;
    struct s_1414f4bf0_35 *v5;
    struct s_1415245a0_1 *v7;
    uint8_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t local_10;

    local_28 = 0;
    v1 = (struct s_1414f4bf0_32 *)a1->f0xe8_64;
    v2 = (void *)(v1->f0x60_64 + 32);
    v3 = VCALL(v2, 11)(v2, (void *)a1 + 232, *(uint64_u *)(v1->f0x28_64 + 24) + ((int64_t)a3 << 3) + 312, &local_28) /* likely */;
    v4 = local_28;
    if ((uint8_t)v3 != 0) {
        if (v4 == 8) {
            v5 = (struct s_1414f4bf0_35 *)local_20;
            a2->f0x10_8 = 0;
            a2->f0x0_64 = (uint64_t)v5;
            if (v5 == NULL) {
                v6 = v4;
            } else {
                v5->f0x18_32 = v5->f0x18_32 + 1;
                v5->f0x18_32 = v5->f0x18_32 & 0x8fffffff;
                v6 = local_28;
            }
            v7 = (struct s_1415245a0_1 *)local_18;
            a2->f0x8_64 = 0;
            if (v7 == NULL) goto L_b9;
            sub_1415245a0(a2, v7, local_10 & 1);
            v6 = local_28;
            goto L_b9;
        }
        if (v4 == 11) {
            sub_141521110(&local_28, a2, a1);
            v6 = local_28;
            goto L_b9;
        }
    }
    a2->f0x10_8 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    v6 = v4;
L_b9:
    if (v6 >= 5) {
        sub_1414e77a0(&local_28);
    }
    return a2;
}
