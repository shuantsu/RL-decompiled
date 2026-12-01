/* sub_1416efa80 @ 0x1416efa80
 * 69 bytes, 4 blocks, 22 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1416efa80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416efa80 sub_1416efa80 (69 bytes)
// likely: the result (heuristic)
uint64_t sub_1416efa80(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    void *v3, *v4;

    v1 = (uint64_t)a1 > (uint64_t)a1 + a2 ? 0 : a2;
    if (v1 == 0) {
        v2 = 5381;
    } else {
        v3 = a1;
        v2 = 5381;
        do {
            v4 = v3 + 1;
            v2 = (v2 * 33) ^ *(int8_t *)v3;
            v3 = v4;
        } while ((uint64_t)v3 - (uint64_t)a1 < v1);
    }
    return v2 % a3;
}
