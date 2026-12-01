/* sub_1416de870 @ 0x1416de870
 * 147 bytes, 11 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416de8bc sub_1416ec160
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1416de870(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416de870 sub_1416de870 (147 bytes)
// likely: the result (heuristic)
int8_t sub_1416de870(void *a1, void *a2)
{
    uint64_t v1, v2, v4;
    void *v3;

    v1 = 0xffffffffffffffff;
    do {
        v1 = v1 + 1;
    } while (*(uint8_t *)(a1 + v1) != 0);
    v2 = 0xffffffffffffffff;
    do {
        v2 = v2 + 1;
    } while (*(uint8_t *)(a2 + v2) != 0);
    if (v2 < v1) {
        return 0;
    }
    v3 = a2 + (v2 - v1);
    v4 = sub_1416ec160(a1, v3);
    if ((uint32_t)v4 == 0) {
        return v4;
    }
    if (v2 != v1) {
        return *(uint8_t *)(v3 - 1) == 46;
    }
    return 1;
}
