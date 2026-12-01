/* sub_140fa48e0 @ 0x140fa48e0
 * 84 bytes, 4 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa48fe sub_14100b220
 *   0x140fa4924 sub_14100b860
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fa48e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100b860_0; /* likely: accessed elsewhere (types.h) */

struct s_140fa48e0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[9];
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa48e0_1) == 14, "");

// 0x140fa48e0 sub_140fa48e0 (84 bytes)
// likely: that there is no result (heuristic)
void sub_140fa48e0(struct s_14100b860_0 *a1, struct s_140fa48e0_1 *a2)
{
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    shadow_0 = 1;
    if ((uint8_t)sub_14100b220((void *)a1 + 88, a2, &shadow_0) != 0 && shadow_0 == 0) {
        *(uint32_u *)shadow_2 = a2->f0x0_32;
        *(uint8_t *)&shadow_2[4] = a2->f0xd_8;
        sub_14100b860(a1, *(uint64_u *)shadow_2);
    }
    return;
}
