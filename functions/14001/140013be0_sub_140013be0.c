/* sub_140013be0 @ 0x140013be0
 * 33 bytes, 4 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140013be0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140013be0 sub_140013be0 (33 bytes)
// likely: that there is no result (heuristic)
void sub_140013be0(void *a1, uint64_t a2, void *a3, uint64_t a4)
{
    void *v1;

    if ((uint32_t)a2 != 0) {
        v1 = a3 + (a4 << 3);
        for (;;) {
            *(uint64_u *)v1 = *(uint64_u *)a1;
            if ((uint32_t)a2 != 1) {
                a1 = a1 + 8;
                v1 = v1 + 256;
                a2 = (uint32_t)a2 - 1;
            } else {
                break;
            }
        }
    }
    return;
}
