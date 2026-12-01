/* sub_141576ad0 @ 0x141576ad0
 * 125 bytes, 6 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141576aeb sub_141577e30
 *   0x141576b3d sub_141620270
 * tail calls:
 *   sub_1416202b0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141576ad0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14138d9d0_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_141576ad0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141576ad0_0) == 32, "");

struct s_141576ad0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141576ad0_1) == 16, "");

// 0x141576ad0 sub_141576ad0 (125 bytes)
// likely: that there is no result (heuristic)
void sub_141576ad0(struct s_141576ad0_0 *a1, struct s_141576ad0_1 *a2)
{
    uint64_t v1;
    uint32_t v2;

    sub_141577e30(a1, a1->f0x18_64, a1->f0x8_64 + 1);
    v1 = a1->f0x0_64 - 32 + (a1->f0x8_64 << 5);
    if (v1 == 0) {
        return;
    }
    *(uint32_u *)v1 = a2->f0x0_32;
    *(uint64_u *)(v1 + 8) = a2->f0x8_64;
    *(uint128_u *)(v1 + 16) = *(uint128_u *)((void *)a2 + 16);
    v2 = a2->f0x0_32;
    if ((uint8_t)(v2 & 0x1f) >= 10) {
        if (((uint8_t)(v2 >> 9) & 1) != 0) {
            sub_1416202b0(a2); return;
        }
        sub_141620270(a2);
    }
    return;
}
