/* sub_1411b21a0 @ 0x1411b21a0
 * 125 bytes, 6 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b21ab __chkstk
 *   0x1411b21c5 sub_1412051a0
 *   0x1411b21d6 sub_1412053d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411b21a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b21a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b21a0_0) == 168, "");

// 0x1411b21a0 sub_1411b21a0 (125 bytes)
// likely: the result (heuristic)
int32_t sub_1411b21a0(struct s_1411b21a0_0 *a1, struct s_1412051a0_0 *a2, uint32_t a3)
{
    uint64_t v1;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    if (a3 != 257) {
        if ((uint32_t)sub_1412051a0(a2) == 0) {
            return 0;
        }
    }
    if ((uint32_t)sub_1412053d0(a2, &shadow_3) == 0) {
        return 0;
    }
    v1 = shadow_3;
    if (v1 > 0x7fffffff) {
        return 0;
    }
    a1->f0x98_64 = (int32_t)v1;
    a1->f0xa0_64 = 0;
    return 1;
}
