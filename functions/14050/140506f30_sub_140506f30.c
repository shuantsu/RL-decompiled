/* sub_140506f30 @ 0x140506f30
 * 83 bytes, 12 blocks, 25 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140506f30(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8e7e0; /* likely: a class, its layout is in types.h; fields used here: f0xb0_64, f0xd0_64, f0xf8_64, f0x158_64 */

// 0x140506f30 sub_140506f30 (83 bytes)
// likely: the result (heuristic)
int32_t sub_140506f30(struct class_141b8e7e0 *a1, uint64_t a2)
{
    bool v1;

    if ((uint32_t)a2 < 5) {
        return 1;
    }
    if (((uint32_t)(a2 - 5) <= 3 && a1->f0xb0_64 != 0) || ((uint32_t)(a2 - 9) <= 3 && a1->f0x158_64 != 0)) {
        return 1;
    }
    if ((uint32_t)a2 != 13) {
        if ((uint32_t)(a2 - 14) > 3) {
            return 0;
        }
        v1 = a1->f0xf8_64 == 0;
    } else {
        v1 = a1->f0xd0_64 == 0;
    }
    if (v1) {
        return 0;
    }
    return 1;
}
