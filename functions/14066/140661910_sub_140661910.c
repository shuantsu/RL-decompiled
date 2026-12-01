/* sub_140661910 @ 0x140661910
 * 113 bytes, 7 blocks, 31 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140661910(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {r8, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140661910 sub_140661910 (113 bytes)
// likely: that there is no result (heuristic)
void sub_140661910(void *a1, uint32_t a2, int32_t a3, float a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = a5;
    if (a2 == 0) {
        v2 = (int64_t)a3 * 68;
        *(float_u *)(*(uint64_u *)a1 + v2 + 40) = a4;
        *(uint32_u *)(*(uint64_u *)a1 + v2 + 52) = v1;
        return;
    }
    if (a2 == 1) {
        v3 = (int64_t)a3 * 68;
        *(float_u *)(*(uint64_u *)a1 + v3 + 44) = a4;
        *(uint32_u *)(*(uint64_u *)a1 + v3 + 56) = v1;
        return;
    }
    if (a2 == 2) {
        v4 = (int64_t)a3 * 68;
        *(float_u *)(*(uint64_u *)a1 + v4 + 48) = a4;
        *(uint32_u *)(*(uint64_u *)a1 + v4 + 60) = v1;
    }
    return;
}
