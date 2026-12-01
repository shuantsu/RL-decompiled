/* sub_14125d610 @ 0x14125d610
 * 49 bytes, 4 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125d615 __chkstk
 *   0x14125d626 sub_1402790a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14125d610(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14125d610_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1402790a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125d610_0) == 40, "");

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14125d610 sub_14125d610 (49 bytes)
// likely: the result (heuristic)
int32_t sub_14125d610(struct s_14125d610_0 *a1)
{
    struct s_1402790a0_0 *v1;

    __chkstk();
    v1 = (struct s_1402790a0_0 *)a1->f0x20_64;
    if (v1 != NULL) {
        if (sub_1402790a0(v1) != 0) {
            return 0;
        }
    }
    return 1;
}
