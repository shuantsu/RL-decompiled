/* sub_14175cf50 @ 0x14175cf50
 * 165 bytes, 8 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423ab9a8 g_1423ab9a8 addr
 * interface:
 *   signature: i64@rax sub_14175cf50(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14175cf50 sub_14175cf50 (165 bytes)
// likely: the result (heuristic)
void *sub_14175cf50(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;
    int32_t v3, v5;
    uint32_t v4;

    v1 = 2;
    v2 = a1;
    for (;;) {
        v3 = (int32_t)(v1 - 1) % 3;
        v4 = *(uint32_u *)v2;
        v5 = (int32_t)v1 % 3;
        if ((v4 == a2 && *(uint32_u *)(a1 + ((int64_t)v3 << 2)) == a3) || (v4 == a3 && *(uint32_u *)(a1 + ((int64_t)v3 << 2)) == a2)) {
            return a1 + (((int64_t)v5 + 3) << 2);
        }
        if ((int32_t)((uint32_t)v1 - 1) < 3) {
            v1 = (uint32_t)v1 + 1;
            v2 = v2 + 4;
        } else {
            break;
        }
    }
    return (void *)&g_1423ab9a8;
}
