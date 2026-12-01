/* sub_140948b00 @ 0x140948b00
 * 75 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140948b28 sub_14072dcd0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140948b00(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140948b00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140948b00_0) == 132, "");

struct s_14072dcd0_0; /* likely: accessed elsewhere (types.h) */

// 0x140948b00 sub_140948b00 (75 bytes)
// likely: that there is no result (heuristic)
void sub_140948b00(struct s_140948b00_0 *a1)
{
    uint64_t v1;
    int32_t v2, v3;

    if ((int32_t)a1->f0x80_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            sub_14072dcd0(*(uint64_u *)(a1->f0x78_64 + v1));
            v3 = v2 + 1;
            v1 = v1 + 8;
            v2 = v3;
        } while (v2 < (int32_t)a1->f0x80_32);
    }
    return;
}
