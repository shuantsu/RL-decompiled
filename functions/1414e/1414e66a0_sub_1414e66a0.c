/* sub_1414e66a0 @ 0x1414e66a0
 * 211 bytes, 12 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e66d6 sub_1414f01a0
 *   0x1414e6736 sub_141522450
 *   0x1414e674d sub_14151f780
 *   0x1414e6763 sub_1414e77a0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414e66a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_1414e66a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint8_t f0xf0_8;
    uint8_t _pad_0xf1[143];
    uint64_t f0x180_64; /* pointer */
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e66a0_0) == 400, "");

struct s_1414e66a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e66a0_32) == 28, "");

struct s_1414e66a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e66a0_33) == 28, "");

// 0x1414e66a0 sub_1414e66a0 (211 bytes)
// likely: that there is no result (heuristic)
void sub_1414e66a0(struct s_1414e66a0_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4;
    struct s_1414e66a0_32 *v5;
    struct s_1414e66a0_33 *v6;
    uint32_t v7;
    uint8_t local_28;

    v1 = a1->f0x188_64;
    if (v1 == 0) {
        return;
    }
    if (*(uint64_u *)(a1->f0x180_64 + (v1 << 3) - 8) == 0) {
        return;
    }
    v2 = sub_1414f01a0(a1, a2);
    if (v2 != 0) {
        return;
    }
    v3 = a1->f0x188_64;
    local_28 = v2;
    v4 = a1->f0x180_64 + (v3 << 3) - 8;
    v5 = *(ptr_u *)v4;
    if (v5 != NULL) {
        v5->f0x18_32 = (v5->f0x18_32 + 1) & 0x8fffffff;
    }
    v6 = *(ptr_u *)v4;
    if (v6 != NULL) {
        sub_141522450((void *)v6 + 32, a2, &local_28, a1->f0xf0_8 > 6);
        v7 = v6->f0x18_32;
        if ((v7 & 0x3ffffff) != 0) {
            v6->f0x18_32 = v7 - 1;
            sub_14151f780(v6);
        }
    }
    if (local_28 >= 5) {
        sub_1414e77a0(&local_28);
    }
    return;
}
