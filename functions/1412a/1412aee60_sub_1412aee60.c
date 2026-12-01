/* sub_1412aee60 @ 0x1412aee60
 * 59 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412aee67 __chkstk
 *   0x1412aee72 sub_1412b1ed0
 *   0x1412aee87 sub_14000b770
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fc2950 g_141fc2950 arg
 * interface:
 *   signature: i8@rax sub_1412aee60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax, r13, r15, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14000b770_1 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14000b770_1; /* likely: accessed elsewhere (types.h) */

// 0x1412aee60 sub_1412aee60 (59 bytes)
// likely: the result (heuristic)
int8_t sub_1412aee60(struct s_14000b770_1 *a1, void *a2, void *a3)
{
    bool v1;

    __chkstk();
    sub_1412b1ed0(a1, a2, a3);
    v1 = (uint32_t)sub_14000b770(&g_141fc2950, a1, 32) != 0;
    return v1;
}
