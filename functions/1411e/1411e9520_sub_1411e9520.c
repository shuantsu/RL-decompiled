/* sub_1411e9520 @ 0x1411e9520
 * 25 bytes, 3 blocks, 9 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411e9520(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411e9520 sub_1411e9520 (25 bytes)
// likely: the result (heuristic)
int32_t sub_1411e9520(void *a1, void *a2)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)a1;
    v2 = *(uint32_u *)a2;
    if (v1 != v2) {
        return v1 > v2 ? (uint32_t)1 : 0xffffffff;
    }
    return 0;
}
