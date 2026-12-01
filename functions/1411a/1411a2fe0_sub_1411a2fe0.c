/* sub_1411a2fe0 @ 0x1411a2fe0
 * 107 bytes, 8 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a2ff5 __chkstk
 *   0x1411a300b sub_1411ec540
 *   0x1411a3025 sub_1411ec790
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411a2fe0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x1411a2fe0 sub_1411a2fe0 (107 bytes)
// likely: the result (heuristic)
uint64_t sub_1411a2fe0(struct s_1411ec790_0 *a1, uint32_t a2)
{
    int32_t v1, v4;
    uint32_t v2;
    void *v3;

    __chkstk();
    if (a2 == 0) {
        return 0;
    }
    if (a1 == NULL) {
        return 0;
    }
    v1 = (uint32_t)sub_1411ec540(a1);
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = (void *)sub_1411ec790(a1, v2);
            if (*(uint32_u *)v3 == a2) {
                return (uint64_t)v3;
            }
            v4 = v2 + 1;
            v2 = v4;
        } while ((int32_t)v2 < v1);
    }
    return 0;
}
