/* sub_140007a90 @ 0x140007a90
 * 156 bytes, 8 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140007b07 sub_140007810
 *   0x140007b22 __security_check_cookie
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * interface:
 *   signature: void sub_140007a90(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140007a90 sub_140007a90 (156 bytes)
// likely: that there is no result (heuristic)
void sub_140007a90(void *a1, int32_t a2, void *a3)
{
    int64_t v1, v3, v5;
    uint16_t v2, v4, v7, v9;
    void *v6;
    uint64_t v8;
    uint8_t local_58[34];
    uint8_t local_36[30];

    v1 = 1;
    v2 = 0;
    do {
        v3 = v1 + 1;
        v4 = (v2 + *(uint16_u *)(local_58 + ((uint64_t)a3 - (uint64_t)local_36 + (v1 << 1)) + 32)) << 1;
        *(uint16_u *)(local_58 + (v3 << 1) + 30) = v4;
        v1 = v3;
        v2 = v4;
    } while (v1 < 16);
    if (a2 < 0) {
        return;
    }
    v5 = 0;
    do {
        v6 = a1 + (v5 << 2);
        v7 = *(uint16_u *)(v6 + 2);
        if (v7 != 0) {
            v8 = (uint64_t)local_58 + ((uint64_t)v7 << 1) + 32;
            v9 = *(uint16_u *)v8;
            *(uint16_u *)v8 = v9 + 1;
            *(uint16_u *)v6 = (uint16_t)sub_140007810(v9, v7);
        }
        v5 = v5 + 1;
    } while (v5 <= a2);
    return;
}
