/* sub_141396e40 @ 0x141396e40
 * 59 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141396e60 sub_141396e80
 * tail calls:
 *   sub_14135fc20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141396e40(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r10, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141396780_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_141396e40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141396e40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396e40_1) == 40, "");

struct s_141396e40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396e40_0) == 48, "");

struct s_141396e40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396e40_32) == 80, "");

// 0x141396e40 sub_141396e40 (59 bytes)
// likely: that there is no result (heuristic)
void sub_141396e40(struct s_141396e40_0 *a1, struct s_141396e40_1 *a2)
{
    struct s_141396e40_32 *v1;

    v1 = (struct s_141396e40_32 *)a2->f0x20_64;
    a1->f0x28_64 = a1->f0x28_64 - v1->f0x48_64;
    sub_141396e80((void *)a1 + 24, v1);
    sub_14135fc20((void *)a1 + 32, v1); return;
}
