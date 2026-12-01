/* sub_1418ed550 @ 0x1418ed550
 * 58 bytes, 6 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ed560 sub_1418ec160
 * tail calls:
 *   sub_1417945b0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418ed550(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418ed550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64; /* struct s_1417945b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ed550_0) == 56, "");

struct s_1417945b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1418ed550 sub_1418ed550 (58 bytes)
// likely: that there is no result (heuristic)
void sub_1418ed550(struct s_1418ed550_0 *a1)
{
    struct s_1417945b0_0 *v1;

    if (a1->f0x30_64 == 0) {
        sub_1418ec160(a1);
    }
    v1 = (struct s_1417945b0_0 *)a1->f0x30_64;
    if (v1 == NULL || a1->f0xc_32 + a1->f0x8_32 == 0) {
        return;
    }
    sub_1417945b0(v1, __noarg, a1->f0x18_64); return;
}
