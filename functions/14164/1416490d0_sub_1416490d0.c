/* sub_1416490d0 @ 0x1416490d0
 * 72 bytes, 10 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164910c sub_1415b0e40
 * tail calls:
 *   class_142052750::vf8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1416490d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416490d0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416490d0_1) == 4, "");

struct s_1416490d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1415b0e40_0 * */
    uint64_t f0x10_64; /* struct s_1415b0e40_0 * */
    uint64_t f0x18_64; /* struct s_1415b0e40_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416490d0_0) == 32, "");

struct s_1415b0e40_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b0e40_2; /* likely: accessed elsewhere (types.h) */

// 0x1416490d0 sub_1416490d0 (72 bytes)
// likely: the result (heuristic)
int8_t sub_1416490d0(struct s_1416490d0_0 *a1, struct s_1416490d0_1 *a2)
{
    struct s_1415b0e40_0 *v1;
    bool v2;
    struct s_1415b0e40_2 *v3;

    if (a2->f0x0_32 != 0x1000023) {
        return class_142052750__vf8((struct class_142052750 *)a1, a2);
    }
    v1 = (struct s_1415b0e40_0 *)a1->f0x10_64;
    v2 = v1 != NULL;
    if (!v2 && a1->f0x8_64 == (uint64_t)v1) {
        return 1;
    }
    v3 = (struct s_1415b0e40_2 *)a1->f0x18_64;
    if (!v2) {
        v1 = (struct s_1415b0e40_0 *)a1->f0x8_64;
    }
    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
        v1 = (void *)v1 - 1;
    }
    sub_1415b0e40(v1, a2, v3);
    return 1;
}
