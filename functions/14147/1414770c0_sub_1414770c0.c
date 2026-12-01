/* sub_1414770c0 @ 0x1414770c0
 * 25 bytes, 3 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_141477710
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1414770c0(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414770c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1414770c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414770c0_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414770c0_0) == 64, "");

struct s_1414770c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414770c0_32) == 16, "");

// 0x1414770c0 sub_1414770c0 (25 bytes)
// likely: that there is no result (heuristic)
void sub_1414770c0(struct s_1414770c0_0 *a1)
{
    if (a1->f0x10_64 >= *(uint64_u *)(a1->f0x0_64 + 8) || a1->f0x38_64 == 0) {
        return;
    }
    sub_141477710(a1); return;
}
