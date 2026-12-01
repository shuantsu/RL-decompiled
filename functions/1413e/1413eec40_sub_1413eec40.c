/* sub_1413eec40 @ 0x1413eec40
 * 110 bytes, 13 blocks, 32 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a1a00 g_1423a1a00 read 8
 *   0x1423a1a08 g_1423a1a08 read 8
 *   0x1423a1a10 g_1423a1a10 read 8
 *   0x1423a1a18 g_1423a1a18 read 8
 *   0x1423a1a20 g_1423a1a20 read 8
 *   0x1423a1a28 g_1423a1a28 read 8
 *   0x1423a1a30 g_1423a1a30 read 8
 *   0x1423a1a38 g_1423a1a38 read 8
 * interface:
 *   signature: i64@rax sub_1413eec40(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413eec40 sub_1413eec40 (110 bytes)
// likely: the result (heuristic)
uint64_t sub_1413eec40(uint32_t a1)
{
    uint8_t v1;

    if (a1 == 0) {
        return *(uint64_u *)&g_1423a1a00;
    }
    v1 = a1 & 3;
    if (((uint8_t)a1 & 0x10) == 0) {
        if (v1 == 3) {
            return *(uint64_u *)&g_1423a1a18;
        }
        if (((uint8_t)a1 & 2) == 0) {
            return ((uint8_t)a1 & 1) != 0 ? *(uint64_u *)&g_1423a1a10 : *(uint64_u *)&g_1423a1a00;
        }
        return *(uint64_u *)&g_1423a1a08;
    }
    if (v1 == 3) {
        return *(uint64_u *)&g_1423a1a38;
    }
    if (((uint8_t)a1 & 2) == 0) {
        return ((uint8_t)a1 & 1) != 0 ? *(uint64_u *)&g_1423a1a30 : *(uint64_u *)&g_1423a1a20;
    }
    return *(uint64_u *)&g_1423a1a28;
}
