/* sub_141431b80 @ 0x141431b80
 * 101 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141431bc6 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141431b80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14142fbb0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141431b80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141431b80_0) == 160, "");

// 0x141431b80 sub_141431b80 (101 bytes)
// likely: that there is no result (heuristic)
void sub_141431b80(struct s_141431b80_0 *a1, void *a2)
{
    uint64_t v1, v2;

    if (a1->f0x80_64 != 0) {
        v1 = 0;
        do {
            v2 = ((uint64_t)((uint32_t)v1 & 0xf) << 4) + *(uint64_u *)(a1->f0x98_64 + (v1 >> 4 << 3));
            VCALL(a2, 1)(a2, v2, v2 + 4) /* likely */;
            v1 = v1 + 1;
        } while (v1 < a1->f0x80_64);
    }
    return;
}
