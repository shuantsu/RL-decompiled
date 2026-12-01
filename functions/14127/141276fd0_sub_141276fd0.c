/* sub_141276fd0 @ 0x141276fd0
 * 39 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141276fd5 __chkstk
 *   0x141276fe8 sub_141214ca0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141276fd0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx, r10, r11, gs_base}; writes {rax}; preserves {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141276fd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141214ca0_0 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141276fd0_1) == 44, "");

struct s_141214ca0_0; /* likely: accessed elsewhere (types.h) */

// 0x141276fd0 sub_141276fd0 (39 bytes)
// likely: the result (heuristic)
int32_t sub_141276fd0(uint64_t a1, struct s_141276fd0_1 *a2)
{
    struct s_141214ca0_0 *v1;

    __chkstk();
    v1 = (struct s_141214ca0_0 *)a2->f0x20_64;
    a2->f0x28_32 = 0;
    sub_141214ca0(v1);
    return 1;
}
