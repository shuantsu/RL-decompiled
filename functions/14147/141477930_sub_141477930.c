/* sub_141477930 @ 0x141477930
 * 173 bytes, 5 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147794f sub_141477da0
 *   0x14147797a memmove (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141477930(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141477050_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_141477930_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141477930_2) == 57, "");

struct s_141477930_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141477930_0) == 16, "");

// 0x141477930 sub_141477930 (173 bytes)
// likely: that there is no result (heuristic)
void sub_141477930(struct s_141477930_0 *a1, uint64_t a2, struct s_141477930_2 *a3)
{
    uint64_t v1, v2, v3;

    sub_141477da0(a1, a1->f0x8_64 + 1);
    v1 = a1->f0x8_64;
    if (a2 < v1 - 1) {
        v2 = (a2 << 6) + a1->f0x0_64;
        memmove(v2 + 64, v2, ((v1 - a2) << 6) - 64) /* likely */;
    }
    v3 = (a2 << 6) + a1->f0x0_64;
    if (v3 != 0) {
        *(uint64_u *)v3 = a3->f0x0_64;
        *(uint64_u *)(v3 + 8) = a3->f0x8_64;
        *(uint64_u *)(v3 + 16) = a3->f0x10_64;
        *(uint64_u *)(v3 + 24) = a3->f0x18_64;
        *(uint64_u *)(v3 + 32) = a3->f0x20_64;
        *(uint32_u *)(v3 + 40) = a3->f0x28_32;
        *(uint32_u *)(v3 + 44) = a3->f0x2c_32;
        *(uint32_u *)(v3 + 48) = a3->f0x30_32;
        *(uint32_u *)(v3 + 52) = a3->f0x34_32;
        *(uint8_t *)(v3 + 56) = a3->f0x38_8;
    }
    return;
}
