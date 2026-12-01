/* sub_1405cee40 @ 0x1405cee40
 * 207 bytes, 5 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ceeb7 sub_14038e730
 *   0x1405ceed3 memcpy (import)
 *   0x1405ceee4 memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1405cee40(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (unused, likely), i64 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters likely, at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cee40_0 (likely: the first parameter of 2 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1405cee40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1405cee40_0 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cee40_0) == 32, "");

// 0x1405cee40 sub_1405cee40 (207 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
struct s_1405cee40_0 *sub_1405cee40(struct s_1405cee40_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v4, v5, v7;
    struct s_1405cee40_0 *v6;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    v4 = v3 + v2;
    if (v4 < 16) {
        v5 = 15;
        v6 = a1;
    } else {
        v7 = v4 | 0xf;
        if (v7 > 0x7fffffffffffffff) {
            v5 = 0x7fffffffffffffff;
        } else {
            v5 = v7 < 22 ? 22 : v7;
        }
        v6 = (struct s_1405cee40_0 *)sub_14038e730(v5 + 1);
        a1->f0x0_64 = (uint64_t)v6;
    }
    a1->f0x10_64 = v4;
    a1->f0x18_64 = v5;
    memcpy(v6, a4, v3) /* likely */;
    memcpy((void *)v6 + v3, v1, v2) /* likely */;
    *(uint8_t *)((void *)v6 + v4) = 0;
    return a1;
}
