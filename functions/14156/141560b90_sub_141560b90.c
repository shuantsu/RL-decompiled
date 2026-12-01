/* sub_141560b90 @ 0x141560b90
 * 101 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141560bd7 sub_141374e20
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a5b10 g_1423a5b10 read|addr|indexed 8
 * interface:
 *   signature: void sub_141560b90(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141373ed0_1 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_141374e20_0; /* likely: accessed elsewhere (types.h) */

// 0x141560b90 sub_141560b90 (101 bytes)
// likely: that there is no result (heuristic)
void sub_141560b90(struct s_141374e20_0 *a1, uint32_t a2)
{
    int32_t v1, v2;

    if (a2 != 0) {
        v1 = a2;
        for (;;) {
            v2 = v1 < 10 ? v1 : 10;
            sub_141374e20(a1, *(uint64_u *)(g_1423a5b10 + ((int64_t)v2 << 3)), (int64_t)v2);
            if (v1 != v2) {
                v1 = v1 - v2;
            } else {
                break;
            }
        }
    }
    return;
}
