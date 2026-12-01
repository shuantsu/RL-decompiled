/* sub_1414ccc20 @ 0x1414ccc20
 * 104 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ccc7a sub_1415245a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414ccc20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ccc20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1414ccc20_32 * */
    uint64_t f0x10_64; /* struct s_1414ccc20_33 * */
    uint64_t f0x18_64; /* struct s_1415245a0_1 * */
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ccc20_1) == 33, "");

struct s_1414ccc20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1414ccc20_32 * */
    uint64_t f0x10_64; /* struct s_1414ccc20_33 * */
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ccc20_0) == 33, "");

struct s_1414ccc20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ccc20_32) == 28, "");

struct s_1414ccc20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ccc20_33) == 28, "");

struct s_1415245a0_1; /* likely: accessed elsewhere (types.h) */

// 0x1414ccc20 sub_1414ccc20 (104 bytes)
// likely: the result (heuristic)
struct s_1414ccc20_0 *sub_1414ccc20(struct s_1414ccc20_0 *a1, struct s_1414ccc20_1 *a2)
{
    struct s_1414ccc20_32 *v1;
    struct s_1414ccc20_33 *v2;
    struct s_1415245a0_1 *v3;

    a1->f0x0_64 = a2->f0x0_64;
    v1 = (struct s_1414ccc20_32 *)a2->f0x8_64;
    a1->f0x8_64 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    a1->f0x20_8 = 0;
    v2 = (struct s_1414ccc20_33 *)a2->f0x10_64;
    a1->f0x10_64 = (uint64_t)v2;
    if (v2 != NULL) {
        v2->f0x18_32 = (v2->f0x18_32 + 1) & 0x8fffffff;
    }
    a1->f0x18_64 = 0;
    v3 = (struct s_1415245a0_1 *)a2->f0x18_64;
    if (v3 != NULL) {
        sub_1415245a0((void *)a1 + 16, v3, a2->f0x20_8 & 1);
    }
    return a1;
}
