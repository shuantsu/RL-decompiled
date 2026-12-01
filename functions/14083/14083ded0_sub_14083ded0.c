/* sub_14083ded0 @ 0x14083ded0
 * 210 bytes, 7 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083df1b sub_1403a9c70
 *   0x14083df2c (indirect)
 *   0x14083df6b sub_1403a9c70
 *   0x14083df7c (indirect)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc480 g_1424fc480 read 8
 * interface:
 *   signature: void sub_14083ded0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14083ded0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14083ded0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[744];
    uint64_t f0x2e8_64; /* struct s_14083ded0_32 * */
    uint64_t f0x2f0_64; /* struct s_14083ded0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083ded0_0) == 760, "");

struct s_14083ded0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* struct s_14083ded0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083ded0_32) == 112, "");

struct s_14083ded0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* struct s_14083ded0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083ded0_33) == 104, "");

// 0x14083ded0 sub_14083ded0 (210 bytes)
// likely: that there is no result (heuristic)
void sub_14083ded0(struct s_14083ded0_0 *a1)
{
    struct s_14083ded0_32 *v1, *v2;
    uint64_t v3, v6;
    struct s_14083ded0_33 *v4, *v5;

    v1 = (struct s_14083ded0_32 *)a1->f0x2e8_64;
    while (v1 != NULL) {
        v2 = (struct s_14083ded0_32 *)v1->f0x68_64;
        v3 = *(uint64_u *)(v1->f0x0_64 + 536);
        ((fn_t)v3)(v1, sub_1403a9c70(v1, *(uint64_u *)&g_1424fc480, 0), 0, 0) /* likely */;
        a1->f0x2e8_64 = (uint64_t)v2;
        v1 = v2;
    }
    v4 = (struct s_14083ded0_33 *)a1->f0x2f0_64;
    while (v4 != NULL) {
        v5 = (struct s_14083ded0_33 *)v4->f0x60_64;
        v6 = *(uint64_u *)(v4->f0x0_64 + 536);
        ((fn_t)v6)(v4, sub_1403a9c70(v4, *(uint64_u *)&g_1424fc480, 0), 0, 0) /* likely */;
        a1->f0x2f0_64 = (uint64_t)v5;
        v4 = v5;
    }
    return;
}
