/* sub_14172f6a0 @ 0x14172f6a0
 * 90 bytes, 8 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172f6d5 sub_141738910
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14172f6a0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14172f6a0 sub_14172f6a0 (90 bytes)
// likely: the result (heuristic)
int8_t sub_14172f6a0(void *a1)
{
    uint64_t v1, v2, v3;

    if (((uint8_t)(uint64_t)a1 & 0x3f) != 0) {
        return 0;
    }
    v1 = (uint64_t)a1 - 16;
    v2 = *(uint64_u *)(a1 - 8);
    if (((uint8_t)(v2 >> 32) & 1) == 0) {
        return 0;
    }
    v3 = *(uint64_u *)v1;
    if (v3 != 0 && v3 < v1) {
        if (sub_141738910(v2) == v1) {
            return 1;
        }
    }
    return 0;
}
