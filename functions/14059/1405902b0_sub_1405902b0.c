/* sub_1405902b0 @ 0x1405902b0
 * 37 bytes, 4 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1405902b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c1f050; /* likely: a class, its layout is in types.h; fields used here: f0xe1_8, f0xe2_8 */

// 0x1405902b0 sub_1405902b0 (37 bytes)
// likely: the result (heuristic)
int32_t sub_1405902b0(void *a1, struct class_141c1f050 *a2)
{
    if (a2 == NULL || a2->f0xe1_8 != 0) {
        return *(uint32_u *)(a1 + (uint64_t)a2->f0xe2_8 * 24 + 12);
    }
    return 0;
}
