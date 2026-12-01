/* sub_1416f5910 @ 0x1416f5910
 * 171 bytes, 12 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f598e sub_1416ef290
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416f5910(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416f5910 sub_1416f5910 (171 bytes)
// likely: the result (heuristic)
uint64_t sub_1416f5910(uint64_t a1, uint64_t a2, int64_t a3, void *a4, uint64_t a5)
{
    int64_t v1, v2, v3, v5;
    void *v4;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a1 - a2;
    if (a3 == 0 || a1 == a2) {
        return 0;
    }
    if (v1 > 9223372036854774) {
        v2 = v1 / a3;
        if (v2 > 9223372036854774) {
            v3 = 0x7fffffffffffffff;
        } else {
            v3 = v2 * 1000;
        }
    } else {
        v3 = v1 * 1000 / a3;
    }
    v4 = (void *)a5;
    local_28 = *(uint128_u *)a4;
    local_18 = *(uint128_u *)v4;
    v5 = sub_1416ef290(&local_18, &local_28);
    if (v5 >= v3) {
        return 0;
    }
    return v3 - v5;
}
