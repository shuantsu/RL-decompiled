/* sub_141607ce0 @ 0x141607ce0
 * 39 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141607cf1 sub_1413cc350
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141607ce0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141607ce0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1413cc2a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607ce0_2) == 104, "");

struct s_1413cc2a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141607ce0 sub_141607ce0 (39 bytes)
// likely: that there is no result (heuristic)
void sub_141607ce0(uint64_t a1, void *a2, struct s_141607ce0_2 *a3)
{
    uint128_t v1;

    if (a3 != NULL) {
        sub_1413cc350(a3->f0x60_64, /*out xmm0*/ &v1);
        *(double_u *)a2 = (double)as_f32((uint32_t)v1);
    }
    return;
}
