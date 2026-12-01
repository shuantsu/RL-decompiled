/* sub_140fe90a0 @ 0x140fe90a0
 * 238 bytes, 13 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425188b0 g_1425188b0 read 4
 *   0x1425188b4 g_1425188b4 read 4
 *   0x1425188bc g_1425188bc read 2
 * interface:
 *   signature: i32@rax sub_140fe90a0(i64 a0@rcx, i32 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fe90a0 sub_140fe90a0 (238 bytes)
// likely: the result (heuristic)
int32_t sub_140fe90a0(void *a1, uint32_t a2, uint8_t a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2;
    uint32_t v3, v5, v7, v9;
    uint64_t v4, v8;
    uint16_t v6;

    v1 = (void *)a5;
    *(uint32_u *)a4 = 0;
    *(uint32_u *)v1 = 0;
    if (a2 < 48) {
        return 31;
    }
    v2 = *(uint128_u *)(a1 + 8);
    v3 = *(uint32_u *)&g_1425188b0;
    v4 = *(uint128_u *)(a1 + 24);
    if (v3 == 0) {
        v5 = v2;
        v6 = (uint16_t)(v2 >> 96);
        v7 = (uint32_t)(v2 >> 32);
    } else {
        v5 = (uint32_t)v2 ^ v3;
        v6 = (uint16_t)(v2 >> 96) ^ *(uint16_u *)&g_1425188bc;
        v7 = (uint32_t)(v2 >> 32) ^ *(uint32_u *)&g_1425188b4;
    }
    if (a3 != 0) {
        if (v5 < 135) {
            v8 = 16;
        } else {
            if (v6 == 0) {
                return 89;
            }
            v8 = v6;
        }
        if ((uint64_t)a1 % v8 != 0) {
            return 89;
        }
    }
    *(uint32_u *)a4 = v7;
    if (v5 < 143) {
        v9 = 0;
    } else {
        v9 = v4 >> 32;
    }
    *(uint32_u *)v1 = v9;
    return 1;
}
