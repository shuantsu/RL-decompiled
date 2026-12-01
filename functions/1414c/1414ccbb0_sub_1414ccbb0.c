/* sub_1414ccbb0 @ 0x1414ccbb0
 * 102 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ccc08 sub_1415245a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414ccbb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ccbb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1414ccbb0_32 * */
    uint64_t f0x10_64; /* struct s_1414ccbb0_34 * */
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ccbb0_0) == 33, "");

struct s_1414ccbb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1414ccbb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ccbb0_1) == 16, "");

struct s_1414ccbb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ccbb0_32) == 28, "");

struct s_1414ccbb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414ccbb0_34 * */
    uint64_t f0x8_64; /* struct s_1415245a0_1 * */
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ccbb0_33) == 17, "");

struct s_1414ccbb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ccbb0_34) == 28, "");

struct s_1415245a0_1; /* likely: accessed elsewhere (types.h) */

// 0x1414ccbb0 sub_1414ccbb0 (102 bytes)
// likely: the result (heuristic)
struct s_1414ccbb0_0 *sub_1414ccbb0(struct s_1414ccbb0_0 *a1, struct s_1414ccbb0_1 *a2, uint64_t a3)
{
    struct s_1414ccbb0_32 *v1;
    struct s_1414ccbb0_33 *v2;
    struct s_1414ccbb0_34 *v3;
    struct s_1415245a0_1 *v4;

    a1->f0x0_64 = a3;
    v1 = *(ptr_u *)a2->f0x0_64;
    a1->f0x8_64 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = (struct s_1414ccbb0_33 *)a2->f0x8_64;
    a1->f0x20_8 = 0;
    v3 = (struct s_1414ccbb0_34 *)v2->f0x0_64;
    a1->f0x10_64 = (uint64_t)v3;
    if (v3 != NULL) {
        v3->f0x18_32 = (v3->f0x18_32 + 1) & 0x8fffffff;
    }
    a1->f0x18_64 = 0;
    v4 = (struct s_1415245a0_1 *)v2->f0x8_64;
    if (v4 != NULL) {
        sub_1415245a0((void *)a1 + 16, v4, v2->f0x10_8 & 1);
    }
    return a1;
}
