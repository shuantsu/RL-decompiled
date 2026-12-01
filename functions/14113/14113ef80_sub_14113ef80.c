/* sub_14113ef80 @ 0x14113ef80
 * 149 bytes, 6 blocks, 36 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14113ef80(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14113ef80 sub_14113ef80 (149 bytes)
// likely: the result (heuristic)
int32_t sub_14113ef80(uint64_t a1, uint64_t a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint64_t v1;
    int32_t v2, v3;
    uint32_t v4;

    v1 = a5;
    v2 = a2 - 9;
    v3 = (uint32_t)(a1 + (a3 << 2)) << 3;
    if (v2 <= -1) {
        return *(uint32_u *)(a4 + ((((*(uint32_u *)(a4 + 0x6004) & v1) << 8) + (int32_t)((uint32_t)v3 + a2)) << 2) + 0x3ffc);
    }
    if (v2 > 254) {
        v4 = ((31 - clz32(((uint32_t)(v2 - 255) >> 6) + 1)) << 6) + (*(uint32_u *)(a4 + 0x6c08) + 224);
    } else {
        v4 = *(uint32_u *)(a4 + ((int64_t)(int32_t)a2 << 2) + 0x67e8);
    }
    return *(uint32_u *)(a4 + ((((*(uint32_u *)(a4 + 0x6004) & v1) << 8) + v3) << 2) + 0x4020) + v4;
}
