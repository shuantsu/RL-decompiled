/* sub_141291860 @ 0x141291860
 * 233 bytes, 7 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129187a __chkstk
 *   0x1412918b4 sub_1403e9b40
 *   0x1412918be sub_140278d80
 *   0x1412918db sub_1412e2690
 *   0x141291901 sub_1403e9b40
 *   0x14129190b sub_140278d80
 *   0x141291925 sub_1412e2690
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141291860(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

// 0x141291860 sub_141291860 (233 bytes)
// likely: the result (heuristic)
int32_t sub_141291860(struct s_140278d80_0 *a1, void *a2, void *a3, uint64_t a4)
{
    void *v1;
    uint64_t v2, v3, v4, v5;

    __chkstk();
    v1 = (void *)a1 + 40;
    if (a4 >= 0x40000000) {
        v2 = a4 >> 30;
        v3 = v2;
        do {
            v4 = sub_1403e9b40(a1);
            sub_1412e2690(a3, a2, 0x40000000, sub_140278d80(a1), v1, (uint32_t)v4);
            a3 = (void *)((uint64_t)a3 + 0x40000000);
            a2 = (void *)((uint64_t)a2 + 0x40000000);
            v3 = v3 - 1;
        } while (v3 != 0);
        a4 = a4 + v2 * 0xffffffffc0000000;
    }
    if (a4 != 0) {
        v5 = sub_1403e9b40(a1);
        sub_1412e2690(a3, a2, (int64_t)(int32_t)a4, sub_140278d80(a1), v1, (uint32_t)v5);
    }
    return 1;
}
