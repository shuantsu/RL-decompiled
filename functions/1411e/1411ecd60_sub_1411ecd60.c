/* sub_1411ecd60 @ 0x1411ecd60
 * 41 bytes, 3 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411ecd60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411ecd60 sub_1411ecd60 (41 bytes)
// likely: the result (heuristic)
int32_t sub_1411ecd60(void *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v4;
    bool v3;

    v1 = *(uint64_u *)a1;
    for (;;) {
        v2 = *(uint64_u *)a1;
        v3 = v1 == v2;
        *(uint64_u *)a1 = v3 ? v1 | a2 : v2;
        v4 = v3 ? v1 : v2;
        if (v1 != v2) {
            v1 = v4;
        } else {
            break;
        }
    }
    *(uint64_u *)a3 = v4 | a2;
    return 1;
}
