/* sub_1416d6e80 @ 0x1416d6e80
 * 68 bytes, 11 blocks, 24 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_1416d6ed0
 *   sub_1416d6210
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416d6e80(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d5e30_0 (likely: the first parameter of 50 functions, structs.tsv)
 */
struct s_1416d6e80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d6e80_0) == 20, "");

// 0x1416d6e80 sub_1416d6e80 (68 bytes)
// likely: the result (heuristic)
int32_t sub_1416d6e80(struct s_1416d6e80_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1;

    if (a2 == -4) {
        if (a1->f0x10_32 == 0) {
            return 0;
        }
    } else {
        if (a2 == 15) {
            return 0;
        }
        if (a2 == 26) {
            return sub_1416d6210(a1, a2);
        }
        if (a2 == 33) {
            a1->f0x0_64 = (uint64_t)sub_1416d6230;
            return 0;
        }
        if (a2 != 34) {
            return sub_1416d6ed0(a1, a2, a3, a4, a5) /* likely */;
        }
        v1 = a1->f0x10_32;
        if (v1 != 0) {
            a1->f0x10_32 = v1 - 1;
            return 0;
        }
    }
    return sub_1416d6210(a1, a2);
}
