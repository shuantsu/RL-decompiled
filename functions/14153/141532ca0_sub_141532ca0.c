/* sub_141532ca0 @ 0x141532ca0
 * 126 bytes, 9 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141532cca sub_141521110
 *   0x141532d10 sub_1415245a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141532ca0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414d0a60_2 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_141532ca0_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_141532ca0_32 * */
    uint64_t f0x10_64; /* struct s_1415245a0_1 * */
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532ca0_0) == 25, "");

struct s_141532ca0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141532ca0_32 * */
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532ca0_1) == 17, "");

struct s_141521110_2; /* likely: accessed elsewhere (types.h) */

struct s_141532ca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141532ca0_32) == 28, "");

struct s_1415245a0_1; /* likely: accessed elsewhere (types.h) */

// 0x141532ca0 sub_141532ca0 (126 bytes)
// likely: the result (heuristic)
struct s_141532ca0_1 *sub_141532ca0(struct s_141532ca0_0 *a1, struct s_141532ca0_1 *a2, struct s_141521110_2 *a3)
{
    uint8_t v1;
    struct s_141532ca0_32 *v2;
    struct s_1415245a0_1 *v3;

    v1 = a1->f0x0_8;
    if (v1 != 8) {
        if (v1 == 11) {
            sub_141521110(a1, a2, a3);
            return a2;
        }
        a2->f0x10_8 = 0;
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
        return a2;
    }
    a2->f0x10_8 = 0;
    v2 = (struct s_141532ca0_32 *)a1->f0x8_64;
    a2->f0x0_64 = (uint64_t)v2;
    if (v2 != NULL) {
        v2->f0x18_32 = (v2->f0x18_32 + 1) & 0x8fffffff;
    }
    a2->f0x8_64 = 0;
    v3 = (struct s_1415245a0_1 *)a1->f0x10_64;
    if (v3 != NULL) {
        sub_1415245a0(a2, v3, a1->f0x18_8 & 1);
    }
    return a2;
}
