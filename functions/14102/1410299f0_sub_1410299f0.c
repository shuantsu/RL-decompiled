/* sub_1410299f0 @ 0x1410299f0
 * 67 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141029a00 sub_14105a2b0
 * tail calls:
 *   sub_14100fc90
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410299f0(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410299f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64; /* struct s_14105a2b0_0 * */
    uint8_t _pad_0x1d8[288];
    uint16_t f0x2f8_16;
    uint8_t _pad_0x2fa[2];
    uint8_t f0x2fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410299f0_0) == 765, "");

struct s_14105a2b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1410299f0 sub_1410299f0 (67 bytes)
// likely: that there is no result (heuristic)
void sub_1410299f0(struct s_1410299f0_0 *a1)
{
    int8_t v1;

    a1->f0x2f8_16 = (uint16_t)sub_14105a2b0(a1->f0x1d0_64);
    v1 = a1->f0x2fc_8;
    if (v1 < 0) {
        return;
    }
    a1->f0x2fc_8 = v1 | 0x80;
    sub_14100fc90((void *)a1 + 24); return;
}
