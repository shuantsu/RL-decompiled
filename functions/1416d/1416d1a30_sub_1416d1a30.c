/* sub_1416d1a30 @ 0x1416d1a30
 * 112 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d1a67 sub_1416d5a90
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14205f8e8 g_14205f8e8 addr
 *   0x14205f918 g_14205f918 addr
 * interface:
 *   signature: i32@rax sub_1416d1a30(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416d1a30 sub_1416d1a30 (112 bytes)
// likely: the result (heuristic)
int32_t sub_1416d1a30(uint64_t a1)
{
    int64_t v1;
    uint32_t v2;

    if (a1 == 0) {
        return a1 + 6;
    }
    v1 = (uint64_t)&g_14205f8e8;
    v2 = 0;
    for (;;) {
        if ((uint32_t)sub_1416d5a90(a1, *(uint64_u *)v1) != 0) break;
        v1 = v1 + 8;
        if (v1 >= (int64_t)&g_14205f918) {
            return 0xffffffff;
        }
        v2 = v2 + 1;
    }
    return v2;
}
