/* sub_141286840 @ 0x141286840
 * 76 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141286850 __chkstk
 *   0x141286861 sub_140278d80
 *   0x141286872 sub_14000c0c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141286840(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_14000c0cd_2; /* likely: accessed elsewhere (types.h) */

struct s_14000c0cd_3; /* likely: accessed elsewhere (types.h) */

struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_14000c0cd_0; /* likely: accessed elsewhere (types.h) */

// 0x141286840 sub_141286840 (76 bytes)
// likely: the result (heuristic)
int32_t sub_141286840(struct s_140278d80_0 *a1, struct s_14000c0cd_3 *a2, struct s_14000c0cd_2 *a3, uint64_t a4)
{
    __chkstk();
    sub_14000c0c0(sub_140278d80(a1), a4, a3, a2);
    return 1;
}
