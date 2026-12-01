/* sub_1416dfa50 @ 0x1416dfa50
 * 152 bytes, 12 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416dfaab sub_1416ec160
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142060230 g_142060230 addr
 *   0x142060238 g_142060238 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_1416dfa50(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416dfa50 sub_1416dfa50 (152 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1416dfa50(void *a1)
{
    uint64_t v1, v6;
    void *v2, *v3, *v5;
    uint32_t v4, v7;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = 0xffffffffffffffff;
    do {
        v1 = v1 + 1;
        v2 = a1 + v1;
    } while (*(uint8_t *)v2 != 0);
    v3 = (void *)&g_142060230;
    v4 = 0;
    do {
        v5 = *(ptr_u *)v3;
        v6 = 0xffffffffffffffff;
        do {
            v6 = v6 + 1;
        } while (*(uint8_t *)(v5 + v6) != 0);
        if (v1 < v6) goto continue_1416dfab4;
        if ((uint32_t)sub_1416ec160(v2 - v6, v5) != 0) {
            return *(ptr_u *)(g_142060238 + ((uint64_t)v4 << 4));
        }
    continue_1416dfab4:
        v7 = v4 + 1;
        v3 = v3 + 16;
        v4 = v7;
    } while (v4 < 10);
    return NULL;
}
