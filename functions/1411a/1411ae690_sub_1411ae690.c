/* sub_1411ae690 @ 0x1411ae690
 * 82 bytes, 4 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ae697 __chkstk
 *   0x1411ae6ad sub_1411a6d00
 *   0x1411ae6be sub_1411adcc0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411ae690(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411fb330_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ae690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[944];
    uint64_t f0x3b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ae690_0) == 952, "");

// 0x1411ae690 sub_1411ae690 (82 bytes)
// likely: the result (heuristic)
int32_t sub_1411ae690(struct s_1411ae690_0 *a1, struct s_1411fb330_0 *a2)
{
    uint64_t v1;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    if (sub_1411a6d00(a2, &shadow_2) != 0) {
        v1 = sub_1411adcc0(a1, shadow_2);
        if (v1 != 0) {
            a1->f0x3b0_64 = v1;
            return 1;
        }
    }
    return 0;
}
