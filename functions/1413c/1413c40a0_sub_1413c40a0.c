/* sub_1413c40a0 @ 0x1413c40a0
 * 104 bytes, 4 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c40fe sub_1413c3f20
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413c40a0(i64 a0@rcx, i32 a1@rdx, i8 a2@r8, i8 a3@r9, i8 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rdx, r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413c40a0 sub_1413c40a0 (104 bytes)
// likely: that there is no result (heuristic)
void sub_1413c40a0(void *a1, uint64_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    int32_t v2;
    uint64_t v3;

    v1 = a5;
    if ((uint32_t)a2 <= 228) {
        v2 = (int32_t)a2 >> 3;
        v3 = v2 + (uint64_t)a1 + 1637;
        *(uint8_t *)v3 = *(uint8_t *)v3 & ~((uint32_t)1 << (((uint32_t)a2 - (v2 << 3)) & 0x1f));
        if (v1 != 0) {
            sub_1413c3f20(a1 + 24, a2, a3, 0, 6, a4);
        }
    }
    return;
}
