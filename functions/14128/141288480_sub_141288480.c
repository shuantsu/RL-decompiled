/* sub_141288480 @ 0x141288480
 * 131 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141288496 __chkstk
 *   0x1412884aa sub_1411f30b0
 *   0x1412884bf sub_1403e9b40
 *   0x1412884c9 sub_140278d80
 *   0x1412884de sub_140055a80
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141288480(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm6, xmm7, gs_base}; writes {rax, xmm0, xmm6, xmm7}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_140055a8d_3; /* likely: accessed elsewhere (types.h) */

// 0x141288480 sub_141288480 (131 bytes)
// likely: the result (heuristic)
int32_t sub_141288480(struct s_140278d80_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t v1;

    __chkstk();
    if (a4 >= (uint64_t)(int32_t)sub_1411f30b0(a1)) {
        v1 = sub_1403e9b40(a1);
        sub_140055a80(a3, a2, a4, sub_140278d80(a1), (uint32_t)v1);
    }
    return 1;
}
