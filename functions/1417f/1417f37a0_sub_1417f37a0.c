/* sub_1417f37a0 @ 0x1417f37a0
 * 65 bytes, 1 blocks, 19 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1417f37a0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417f37a0 sub_1417f37a0 (65 bytes)
// likely: the result (heuristic)
int32_t sub_1417f37a0(void *a1)
{
    int32_t v1;
    uint32_t v2;

    v1 = *(uint32_u *)a1;
    v2 = v1 >> 31;
    return (((((uint32_t)v1 | 0xff800000) << 8 >> ((158 - (uint8_t)((uint32_t)v1 >> 23)) & 0x1f)) ^ v2) - v2) & ~((int32_t)((uint32_t)(uint8_t)((uint32_t)v1 >> 23) - 127) >> 31);
}
