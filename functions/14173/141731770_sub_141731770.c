/* sub_141731770 @ 0x141731770
 * 100 bytes, 4 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417317b3 sub_1417316b0
 *   0x1417317c4 sub_141737120
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141731770(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141731770_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[836];
    uint8_t f0x344_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141731770_1) == 837, "");

struct s_1417316b0_1; /* likely: accessed elsewhere (types.h) */

// 0x141731770 sub_141731770 (100 bytes)
// likely: that there is no result (heuristic)
void sub_141731770(void *a1, struct s_141731770_1 *a2, void *a3)
{
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    *(uint32_u *)shadow_1 = 0xffffffff;
    *(uint16_u *)&shadow_1[4] = 0;
    *(uint64_u *)(a3 - 8) = *(uint64_u *)shadow_1;
    if (a2 != NULL) {
        a2->f0x344_8 = 0;
        if ((uint8_t)sub_1417316b0((void *)a2 + 800, *(uint64_u *)(a3 - 16), a1 + 16) != 0) {
            return;
        }
    }
    sub_141737120(a1 + 16, *(uint64_u *)(a3 - 16));
    return;
}
