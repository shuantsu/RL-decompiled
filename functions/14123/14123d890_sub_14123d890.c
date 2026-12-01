/* sub_14123d890 @ 0x14123d890
 * 145 bytes, 4 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123d8a5 __chkstk
 *   0x14123d8c8 sub_14123dd20
 *   0x14123d8e4 sub_1411e3130
 *   0x14123d902 sub_14123dd20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f88ab0 "Permitted"
 *   0x141f88ac0 "Excluded"
 * globals:
 *   0x141f4a3d8 g_141f4a3d8 arg
 * interface:
 *   signature: i32@rax sub_14123d890(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14123d890_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411ec790_0 * */
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123d890_1) == 16, "");

struct s_1411e3130_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x14123d890 sub_14123d890 (145 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t sub_14123d890(uint64_t a1, struct s_14123d890_1 *a2, struct s_1411e3130_0 *a3, uint64_t a4)
{
    __chkstk();
    sub_14123dd20(__noarg, a2->f0x0_64, a3, a4, "Permitted") /* likely */;
    if (a2->f0x0_64 != 0 && a2->f0x8_64 != 0) {
        sub_1411e3130(a3, &g_141f4a3d8) /* likely */;
    }
    sub_14123dd20(a1, a2->f0x8_64, a3, (uint32_t)a4, "Excluded") /* likely */;
    return 1;
}
