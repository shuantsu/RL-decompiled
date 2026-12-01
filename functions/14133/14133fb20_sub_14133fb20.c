/* sub_14133fb20 @ 0x14133fb20
 * 55 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133fb25 __chkstk
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14133fb20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14133fb20 sub_14133fb20 (55 bytes)
// likely: that there is no result (heuristic)
void sub_14133fb20(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3;
    uint8_t v2;
    void *v4;

    __chkstk();
    v1 = *(uint64_u *)a2;
    v2 = (uint8_t)a3 - *(uint8_t *)a2;
    if (v1 < a3) {
        v3 = a3 - v1;
        v4 = a1 + v1;
        while (v3 != 0) {
            *(uint8_t *)v4 = v2;
            v3 = v3 - 1;
            v4 = v4 + 1;
        }
    }
    return;
}
