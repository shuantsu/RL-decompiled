/* sub_140375250 @ 0x140375250
 * 48 bytes, 6 blocks, 17 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b62698 slot 79, class_141d65bd8 slot 79
 * vtable slots:
 *   slot 79 of 0x141b62698 vtable_141b62698 [code]
 *   slot 79 of 0x141d65bd8 vtable_141d65bd8 [code]
 * interface:
 *   signature: i32@rax sub_140375250(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b62698; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32 */

// 0x140375250 sub_140375250 (48 bytes)
// likely: the result (heuristic)
int32_t sub_140375250(struct class_141b62698 *this, uint64_t a2)
{
    int32_t v1;
    void *v2;
    int64_t v3;

    v1 = this->f0x68_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (void *)(this->f0x60_64 + 8);
    v3 = 0;
    while (*(uint64_u *)v2 != a2) {
        v3 = v3 + 1;
        if (v3 >= v1) {
            return 0;
        }
        v2 = v2 + 88;
    }
    return 1;
}
