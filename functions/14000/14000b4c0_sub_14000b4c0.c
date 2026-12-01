/* sub_14000b4c0 @ 0x14000b4c0
 * 24 bytes, 3 blocks, 8 instructions; found by GapScan (Low confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14000b4c0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14000b4c0 sub_14000b4c0 (24 bytes)
// likely: that there is no result (heuristic)
void sub_14000b4c0(void *a1, uint64_t a2)
{
    uint64_t v1;
    int32_t v2;
    bool v3;

    v1 = *(uint32_u *)a1;
    for (;;) {
        v2 = *(uint32_u *)a1;
        v3 = (uint32_t)v1 == (uint32_t)v2;
        *(uint32_u *)a1 = v3 ? (uint32_t)(a2 + v1) : (uint32_t)v2;
        if ((uint32_t)v1 != (uint32_t)v2) {
            v1 = v3 ? v1 : (uint64_t)(uint32_t)v2;
        } else {
            break;
        }
    }
    return;
}
