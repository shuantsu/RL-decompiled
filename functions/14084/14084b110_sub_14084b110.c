/* sub_14084b110 @ 0x14084b110
 * 581 bytes, 49 blocks, 101 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fed60 g_1424fed60 read 8
 *   0x1424fed68 g_1424fed68 read 8
 *   0x1424fed70 g_1424fed70 read 8
 *   0x1424fed78 g_1424fed78 read 8
 *   0x1424fed80 g_1424fed80 read 8
 *   0x1424fed88 g_1424fed88 read 8
 *   0x1424fed90 g_1424fed90 read 8
 *   0x1424fed98 g_1424fed98 read 8
 *   0x1424feda0 g_1424feda0 read 8
 *   0x1424feda8 g_1424feda8 read 8
 *   0x1424fedb0 g_1424fedb0 read 8
 *   0x1424fedb8 g_1424fedb8 read 8
 *   0x1424fedc0 g_1424fedc0 read 8
 *   0x1424fedc8 g_1424fedc8 read 8
 *   0x1424fedd0 g_1424fedd0 read 8
 *   0x1424fedd8 g_1424fedd8 read 8
 *   (32 more)
 * interface:
 *   signature: i32@rax sub_14084b110(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14084b110 sub_14084b110 (581 bytes)
// likely: the result (heuristic)
int32_t sub_14084b110(uint64_t a1, void *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a2;
    if (v1 == *(uint64_u *)&g_1424fed60 || v1 == *(uint64_u *)&g_1424fed68 || v1 == *(uint64_u *)&g_1424fed70 || v1 == *(uint64_u *)&g_1424fed78 || v1 == *(uint64_u *)&g_1424fed80 || v1 == *(uint64_u *)&g_1424fed88 || v1 == *(uint64_u *)&g_1424feda8 || v1 == *(uint64_u *)&g_1424fed90 || v1 == *(uint64_u *)&g_1424fed98 || v1 == *(uint64_u *)&g_1424feda0 || v1 == *(uint64_u *)&g_1424fedb0 || v1 == *(uint64_u *)&g_1424fedb8 || v1 == *(uint64_u *)&g_1424fedc0 || v1 == *(uint64_u *)&g_1424fedc8 || v1 == *(uint64_u *)&g_1424fedd0 || v1 == *(uint64_u *)&g_1424fedd8 || v1 == *(uint64_u *)&g_1424fede0 || v1 == *(uint64_u *)&g_1424fede8 || v1 == *(uint64_u *)&g_1424fedf0 || v1 == *(uint64_u *)&g_1424fedf8 || v1 == *(uint64_u *)&g_1424fee00 || v1 == *(uint64_u *)&g_1424fee08 || v1 == *(uint64_u *)&g_1424fee10) {
        return 1;
    }
    if (v1 != *(uint64_u *)&g_1424fee18 && v1 != *(uint64_u *)&g_1424fee20 && v1 != *(uint64_u *)&g_1424fee28 && v1 != *(uint64_u *)&g_1424fee30 && v1 != *(uint64_u *)&g_1424fee38 && v1 != *(uint64_u *)&g_1424fee40 && v1 != *(uint64_u *)&g_1424fee48 && v1 != *(uint64_u *)&g_1424fee50 && v1 != *(uint64_u *)&g_1424fee58 && v1 != *(uint64_u *)&g_1424fee60 && v1 != *(uint64_u *)&g_1424fee68 && v1 != *(uint64_u *)&g_1424fee78 && v1 != *(uint64_u *)&g_1424fee70 && v1 != *(uint64_u *)&g_1424fee80 && v1 != *(uint64_u *)&g_1424fee88 && v1 != *(uint64_u *)&g_1424fee90 && v1 != *(uint64_u *)&g_1424fee98 && v1 != *(uint64_u *)&g_1424feea0 && v1 != *(uint64_u *)&g_1424feeb0 && v1 != *(uint64_u *)&g_1424feeb8 && v1 != *(uint64_u *)&g_1424feec0 && v1 != *(uint64_u *)&g_1424feec8 && v1 != *(uint64_u *)&g_1424feed0 && v1 != *(uint64_u *)&g_1424feed8) {
        return v1 == *(uint64_u *)&g_1424feee0;
    }
    return 1;
}
