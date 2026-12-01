/* sub_141576e60 @ 0x141576e60
 * 144 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141576eb2 sub_141650600
 *   0x141576eb9 sub_141650390
 *   0x141576ed7 memmove (import)
 * tail calls:
 *   sub_141577e30
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141576e60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14138d9d0_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_141576e60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141576e60_0) == 32, "");

// 0x141576e60 sub_141576e60 (144 bytes)
// likely: that there is no result (heuristic)
void sub_141576e60(struct s_141576e60_0 *a1, uint64_t a2)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;

    if (a1->f0x8_64 == 1) {
        sub_141577e30(a1, a1->f0x18_64, 0); return;
    }
    v1 = a2 << 5;
    v2 = (void *)(a1->f0x0_64 + v1);
    v3 = *(uint32_u *)v2;
    if ((uint8_t)(v3 & 0x1f) >= 10) {
        if (((uint8_t)(v3 >> 9) & 1) == 0) {
            sub_141650390(v2);
        } else {
            sub_141650600(v2);
        }
    }
    v4 = a1->f0x0_64 + v1;
    memmove(v4, v4 + 32, ((a1->f0x8_64 - a2) << 5) - 32) /* likely */;
    a1->f0x8_64 = a1->f0x8_64 - 1;
    return;
}
