/* sub_14134de30 @ 0x14134de30
 * 129 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134de4b __chkstk
 *   0x14134de76 sub_1411f3bf0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14134de30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407045a0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1411f3bf0_0; /* likely: accessed elsewhere (types.h) */

// 0x14134de30 sub_14134de30 (129 bytes)
// likely: the result (heuristic)
int32_t sub_14134de30(struct s_1411f3bf0_0 *a1, void *a2, uint64_t a3)
{
    void *v1;
    uint64_t v2;

    __chkstk();
    if (a1 == NULL || a3 == 0) {
        return 0;
    }
    v1 = a2 + 8;
    v2 = 0;
    for (;;) {
        if ((uint32_t)sub_1411f3bf0(a1, *(uint64_u *)v1) != 0) break;
        v2 = v2 + 1;
        if (v2 >= a3) {
            return 0;
        }
        v1 = v1 + 16;
    }
    return *(uint32_u *)(a2 + (v2 << 4));
}
