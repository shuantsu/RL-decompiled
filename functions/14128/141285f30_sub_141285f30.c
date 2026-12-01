/* sub_141285f30 @ 0x141285f30
 * 355 bytes, 7 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141285f4d __chkstk
 *   0x141285f93 sub_1403e9b40
 *   0x141285f9d sub_140278d80
 *   0x141285fac sub_140278d80
 *   0x141285fbb sub_140278d80
 *   0x141285fea sub_1412d1cd0
 *   0x141286017 sub_1403e9b40
 *   0x141286021 sub_140278d80
 *   0x141286030 sub_140278d80
 *   0x14128603f sub_140278d80
 *   0x14128606b sub_1412d1cd0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141285f30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

// 0x141285f30 sub_141285f30 (355 bytes)
// likely: the result (heuristic)
int32_t sub_141285f30(struct s_140278d80_0 *a1, void *a2, void *a3, uint64_t a4)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    __chkstk();
    v1 = (void *)a1 + 40;
    if (a4 >= 0x40000000) {
        v2 = a4 >> 30;
        v3 = v2;
        do {
            v4 = sub_1403e9b40(a1);
            v5 = sub_140278d80(a1) + 256;
            v6 = sub_140278d80(a1) + 128;
            v7 = sub_140278d80(a1);
            sub_1412d1cd0(a3, a2, 8, 0x40000000, v7, v6, v5, v1, (uint32_t)v4);
            a3 = (void *)((uint64_t)a3 + 0x40000000);
            a2 = (void *)((uint64_t)a2 + 0x40000000);
            v3 = v3 - 1;
        } while (v3 != 0);
        a4 = a4 + v2 * 0xffffffffc0000000;
    }
    if (a4 != 0) {
        v8 = sub_1403e9b40(a1);
        v9 = sub_140278d80(a1) + 256;
        v10 = sub_140278d80(a1) + 128;
        v11 = sub_140278d80(a1);
        sub_1412d1cd0(a3, a2, 8, (uint32_t)a4, v11, v10, v9, v1, (uint32_t)v8);
    }
    return 1;
}
