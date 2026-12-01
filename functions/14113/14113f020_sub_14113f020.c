/* sub_14113f020 @ 0x14113f020
 * 135 bytes, 6 blocks, 35 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14113f020(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, r9, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14113f020 sub_14113f020 (135 bytes)
// likely: the result (heuristic)
int32_t sub_14113f020(uint64_t a1, uint64_t a2, void *a3, uint32_t a4)
{
    int32_t v1, v2;
    uint32_t v3;

    v1 = a2 - 9;
    v2 = a1 << 3;
    if (v1 <= -1) {
        return *(uint32_u *)(a3 + ((((*(uint32_u *)(a3 + 0x6004) & (uint64_t)a4) << 8) + (int32_t)((uint32_t)v2 + a2)) << 2) + 0x437c);
    }
    if (v1 > 254) {
        v3 = ((31 - clz32(((uint32_t)(v1 - 255) >> 6) + 1)) << 6) + (*(uint32_u *)(a3 + 0x6c08) + 224);
    } else {
        v3 = *(uint32_u *)(a3 + ((int64_t)(int32_t)a2 << 2) + 0x67e8);
    }
    return *(uint32_u *)(a3 + ((((*(uint32_u *)(a3 + 0x6004) & (uint64_t)a4) << 8) + v2) << 2) + 0x43a0) + v3;
}
