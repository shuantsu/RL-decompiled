/* sub_1411a7220 @ 0x1411a7220
 * 82 bytes, 9 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a7227 __chkstk
 *   0x1411a723a sub_14119aff0
 *   0x1411a7241 sub_14119c760
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f59598 g_141f59598 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_1411a7220(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax}; preserves {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_14119aff0_0; /* likely: accessed elsewhere (types.h) */

struct s_14119c760_0; /* likely: accessed elsewhere (types.h) */

// 0x1411a7220 sub_1411a7220 (82 bytes)
// likely: the result (heuristic)
int32_t sub_1411a7220(struct s_14119c760_0 *a1, struct s_14119aff0_0 *a2, void *a3)
{
    uint64_t v1;
    int32_t v2;

    __chkstk();
    if (a2 == NULL) {
        v1 = sub_14119c760(a1);
    } else {
        v1 = sub_14119aff0(a2);
    }
    if ((int32_t)v1 < 6) {
        v2 = (int32_t)v1 < 0 ? 0 : (uint32_t)v1;
    } else {
        v2 = 5;
    }
    if (a3 != NULL) {
        *(uint32_u *)a3 = v2;
    }
    return *(uint32_u *)(g_141f59598 + ((int64_t)v2 << 2));
}
