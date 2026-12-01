/* sub_141286660 @ 0x141286660
 * 341 bytes, 7 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128667d __chkstk
 *   0x1412866c3 sub_1403e9b40
 *   0x1412866cd sub_140278d80
 *   0x1412866dc sub_140278d80
 *   0x1412866eb sub_140278d80
 *   0x141286712 sub_1412d2730
 *   0x14128673f sub_1403e9b40
 *   0x141286749 sub_140278d80
 *   0x141286758 sub_140278d80
 *   0x141286767 sub_140278d80
 *   0x14128678b sub_1412d2730
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141286660(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_1412cdb20_1; /* likely: accessed elsewhere (types.h) */

// 0x141286660 sub_141286660 (341 bytes)
// likely: the result (heuristic)
int32_t sub_141286660(struct s_140278d80_0 *a1, void *a2, void *a3, uint64_t a4)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9;

    __chkstk();
    v1 = (void *)a1 + 40;
    if (a4 >= 0x40000000) {
        v2 = a4 >> 30;
        v3 = v2;
        do {
            v4 = sub_1403e9b40(a1);
            v5 = sub_140278d80(a1) + 136;
            v6 = sub_140278d80(a1) + 128;
            sub_1412d2730(a3, a2, 0x40000000, sub_140278d80(a1), v1, v6, v5, (uint32_t)v4);
            a3 = (void *)((uint64_t)a3 + 0x40000000);
            a2 = (void *)((uint64_t)a2 + 0x40000000);
            v3 = v3 - 1;
        } while (v3 != 0);
        a4 = a4 + v2 * 0xffffffffc0000000;
    }
    if (a4 != 0) {
        v7 = sub_1403e9b40(a1);
        v8 = sub_140278d80(a1) + 136;
        v9 = sub_140278d80(a1) + 128;
        sub_1412d2730(a3, a2, (uint32_t)a4, sub_140278d80(a1), v1, v9, v8, (uint32_t)v7);
    }
    return 1;
}
