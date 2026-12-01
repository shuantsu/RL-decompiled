/* sub_1416f6b30 @ 0x1416f6b30
 * 126 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f6b4a sub_141701980
 *   0x1416f6b72 sub_141701980
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416f6b30(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416f6b30 sub_1416f6b30 (126 bytes)
// likely: the result (heuristic)
int32_t sub_1416f6b30(void *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    if ((uint32_t)sub_141701980(*(uint8_t *)a1) == 0) {
        return 0;
    }
    v1 = 0;
    for (;;) {
        v2 = a1 + 1;
        v3 = (uint32_t)*(int8_t *)a1 + ((uint64_t)(uint32_t)(v1 + ((uint64_t)(uint32_t)(v1 - 6) << 2)) << 1);
        if ((uint32_t)sub_141701980(*(uint8_t *)v2) != 0) {
            a1 = v2;
            v1 = v3;
        } else {
            break;
        }
    }
    if (v3 != 0 && *(uint8_t *)v2 == 36) {
        *(ptr_u *)a2 = a1 + 2;
        return v3;
    }
    return 0;
}
