/* sub_14125d590 @ 0x14125d590
 * 125 bytes, 11 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125d595 __chkstk
 *   0x14125d5a1 sub_1402790a0
 *   0x14125d5a9 sub_1412257b0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14125d590(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14125d590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1402790a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125d590_0) == 40, "");

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14125d590 sub_14125d590 (125 bytes)
// likely: the result (heuristic)
int32_t sub_14125d590(struct s_14125d590_0 *a1)
{
    int32_t v1;

    __chkstk();
    v1 = (uint32_t)sub_1412257b0(sub_1402790a0(a1->f0x20_64));
    if (v1 >= 512) {
        return 256;
    }
    if (v1 >= 384) {
        return 192;
    }
    if (v1 >= 256) {
        return 128;
    }
    if (v1 >= 224) {
        return 112;
    }
    if (v1 < 160) {
        return (v1 - (v1 >> 31)) >> 1;
    }
    return 80;
}
