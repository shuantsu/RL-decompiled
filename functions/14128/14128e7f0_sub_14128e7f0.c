/* sub_14128e7f0 @ 0x14128e7f0
 * 260 bytes, 12 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128e808 __chkstk
 *   0x14128e849 sub_1403e9b40
 *   0x14128e853 sub_140278d80
 *   0x14128e875 sub_1412d9740
 *   0x14128e87c sub_1412d9480
 *   0x14128e8a2 sub_1403e9b40
 *   0x14128e8ac sub_140278d80
 *   0x14128e8cb sub_1412d9740
 *   0x14128e8d2 sub_1412d9480
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14128e7f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

// 0x14128e7f0 sub_14128e7f0 (260 bytes)
// likely: the result (heuristic)
int32_t sub_14128e7f0(struct s_140278d80_0 *a1, void *a2, void *a3, uint64_t a4)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8;

    __chkstk();
    v1 = (void *)a1 + 40;
    if (a4 >= 0x40000000) {
        v2 = a4 >> 30;
        v3 = v2;
        do {
            v4 = sub_1403e9b40(a1);
            v5 = sub_140278d80(a1);
            if ((uint32_t)v4 == 0) {
                sub_1412d9480(a3, a2, 0x40000000, v5, v1, sub_1412de380) /* likely */;
            } else {
                sub_1412d9740(a3, a2, 0x40000000, v5, v1, sub_1412de380) /* likely */;
            }
            a3 = (void *)((uint64_t)a3 + 0x40000000);
            a2 = (void *)((uint64_t)a2 + 0x40000000);
            v3 = v3 - 1;
        } while (v3 != 0);
        a4 = a4 + v2 * 0xffffffffc0000000;
    }
    if (a4 != 0) {
        v6 = sub_1403e9b40(a1);
        v7 = sub_140278d80(a1);
        v8 = (int32_t)a4;
        if ((uint32_t)v6 == 0) {
            sub_1412d9480(a3, a2, v8, v7, v1, sub_1412de380) /* likely */;
        } else {
            sub_1412d9740(a3, a2, v8, v7, v1, sub_1412de380) /* likely */;
        }
    }
    return 1;
}
