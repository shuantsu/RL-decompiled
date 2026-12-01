/* sub_14124eee0 @ 0x14124eee0
 * 89 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124eeeb __chkstk
 *   0x14124eef8 default_fixup_args
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14124eee0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124eee0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124eee0_2) == 48, "");

struct s_141251770_1; /* likely: accessed elsewhere (types.h) */

// 0x14124eee0 sub_14124eee0 (89 bytes)
// likely: the result (heuristic)
uint64_t sub_14124eee0(uint32_t a1, struct s_141251770_1 *a2, struct s_14124eee0_2 *a3)
{
    uint64_t v1;

    __chkstk();
    v1 = default_fixup_args(a1, a2, a3);
    if ((int32_t)v1 < 1) {
        return v1;
    }
    if ((a1 == 2 || a1 == 5) && a3->f0x8_32 == 1) {
        *(uint64_u *)a3->f0x20_64 = a3->f0x28_64;
        return 1;
    }
    return 0;
}
