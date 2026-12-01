/* sub_140fa3f10 @ 0x140fa3f10
 * 100 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa3f34 sub_140fae1d0
 *   0x140fa3f44 sub_14100a840
 *   0x140fa3f64 sub_14100b6a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fa3f10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa3f10_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[1];
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa3f10_1) == 14, "");

struct s_14100b6a0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fa3f10 sub_140fa3f10 (100 bytes)
// likely: that there is no result (heuristic)
void sub_140fa3f10(struct s_14100b6a0_0 *a1, struct s_140fa3f10_1 *a2)
{
    uint32_t v1;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a2->f0xd_8 == 4) {
        v1 = a2->f0x8_32;
        if (v1 == 0 || v1 == 5) {
            if ((uint8_t)sub_140fae1d0(a2->f0x0_32) != 0) {
                return;
            }
        }
    }
    if ((uint32_t)sub_14100a840((void *)a1 + 88, a2) != 1) {
        return;
    }
    *(uint32_u *)shadow_1 = a2->f0x0_32;
    *(uint8_t *)&shadow_1[4] = a2->f0xd_8;
    sub_14100b6a0(a1, *(uint64_u *)shadow_1);
    return;
}
