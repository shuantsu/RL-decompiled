/* sub_141576ff0 @ 0x141576ff0
 * 191 bytes, 11 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157705b sub_141650600
 *   0x141577062 sub_141650390
 *   0x141577093 memmove (import)
 * tail calls:
 *   sub_141577e30
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141576ff0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14138d9d0_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_141576ff0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141576ff0_0) == 32, "");

struct s_141576ff0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141576ff0_32) == 4, "");

// 0x141576ff0 sub_141576ff0 (191 bytes)
// likely: that there is no result (heuristic)
void sub_141576ff0(struct s_141576ff0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v5;
    struct s_141576ff0_32 *v2;
    uint32_t v4;

    if (a1->f0x8_64 == a3) {
        sub_141577e30(a1, a1->f0x18_64, 0); return;
    }
    v1 = (a2 + a3) << 5;
    v2 = (struct s_141576ff0_32 *)(a1->f0x0_64 - 32 + v1);
    v3 = a3;
    while (v3 != 0) {
        v4 = v2->f0x0_32;
        if ((uint8_t)(v4 & 0x1f) < 10) goto continue_b8;
        if (((uint8_t)(v4 >> 9) & 1) == 0) {
            sub_141650390(v2);
        } else {
            sub_141650600(v2);
        }
    continue_b8:
        v2 = (void *)v2 - 32;
        v3 = v3 - 1;
    }
    v5 = a1->f0x0_64;
    memmove(v5 + (a2 << 5), v5 + v1, (a1->f0x8_64 - a2 - a3) << 5) /* likely */;
    a1->f0x8_64 = a1->f0x8_64 - a3;
    return;
}
