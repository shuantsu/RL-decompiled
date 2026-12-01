/* sub_14129d790 @ 0x14129d790
 * 126 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129d7a0 __chkstk
 *   0x14129d7b4 sub_1411ec540
 *   0x14129d7c5 sub_1411ec790
 *   0x14129d7cf sub_1412019b0
 *   0x14129d7de sub_1411ec540
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14129d790(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1412019b0_0; /* likely: accessed elsewhere (types.h) */

// 0x14129d790 sub_14129d790 (126 bytes)
// likely: the result (heuristic)
int32_t sub_14129d790(struct s_1411ec790_0 *a1, uint32_t a2)
{
    uint32_t v1;
    int32_t v2;

    __chkstk();
    if (a1 == NULL) {
        return 1;
    }
    if ((int32_t)sub_1411ec540(a1) < 1) {
        return 1;
    }
    v1 = 0;
    for (;;) {
        if ((uint32_t)sub_1412019b0(sub_1411ec790(a1, v1), a2) != 1) break;
        v2 = v1 + 1;
        if (v2 >= (int32_t)sub_1411ec540(a1)) {
            return 1;
        }
        v1 = v2;
    }
    return 0;
}
