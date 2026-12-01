/* sub_141049390 @ 0x141049390
 * 25 bytes, 3 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1410493b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141049390(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r12, r14, r15, xmm0, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141049390_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141049390_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141049390_1) == 8, "");

struct s_141049390_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141049390_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141049390_0) == 24, "");

struct s_141049390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141049390_32) == 152, "");

// 0x141049390 sub_141049390 (25 bytes)
// likely: that there is no result (heuristic)
void sub_141049390(struct s_141049390_0 *a1, struct s_141049390_1 *a2)
{
    if (a2->f0x0_64 != 0) {
        if (*(uint64_u *)(a1->f0x10_64 + 144) != 0) {
            sub_1410493b0(a1, a2); return;
        }
    }
    return;
}
