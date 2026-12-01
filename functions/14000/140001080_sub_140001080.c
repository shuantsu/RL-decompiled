/* sub_140001080 @ 0x140001080
 * 124 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140001080(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140001410_1 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x140001080 sub_140001080 (124 bytes)
// likely: that there is no result (heuristic)
void sub_140001080(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a3 == 2;
    v2 = (uint32_t)lshr64(*(uint64_u *)a1 * 0xcf1bbcdcbb, (uint8_t)(28 - v1)) & (shl32(1, (uint8_t)(v1 + 12)) - 1);
    if (a3 == 0) {
        *(ptr_u *)(a2 + (v2 << 3)) = a1;
    } else {
        if (a3 == 1) {
            *(uint32_u *)(a2 + (v2 << 2)) = (uint32_t)(uint64_t)a1 - a4;
            return;
        }
        if (a3 == 2) {
            *(uint16_u *)(a2 + (v2 << 1)) = (uint16_t)(uint64_t)a1 - (uint16_t)a4;
            return;
        }
    }
    return;
}
