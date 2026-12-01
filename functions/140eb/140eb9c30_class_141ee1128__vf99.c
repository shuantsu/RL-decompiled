/* class_141ee1128::vf99 @ 0x140eb9c30
 * name: class_141ee1128::vf99 (vtable); C name class_141ee1128__vf99
 * 79 bytes, 8 blocks, 18 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422b118c g_1422b118c write 4
 *   0x1423b8ee4 g_1423b8ee4 read|write 4
 *   0x1424fec10 g_1424fec10 read 4
 * class: class_141ee1128 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141ee1128 vtable_141ee1128 [code]
 * interface:
 *   signature: void class_141ee1128__vf99(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee1128; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64 */

// 0x140eb9c30 class_141ee1128__vf99 (79 bytes)
// likely: that there is no result (heuristic)
void class_141ee1128__vf99(struct class_141ee1128 *this)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)this->f0xf0_64;
    if ((*(uint8_t *)(v1 + 16) & 1) != 0) {
        *(uint32_u *)&g_1423b8ee4 = 1;
        *(uint32_u *)&g_1422b118c = 0;
        return;
    }
    if ((*(uint8_t *)(v1 + 80) & 1) == 0) {
        if (*(uint32_u *)&g_1423b8ee4 != 0) {
            *(uint32_u *)&g_1422b118c = 0;
            return;
        }
    } else {
        *(uint32_u *)&g_1423b8ee4 = 0;
    }
    v2 = *(uint32_u *)&g_1424fec10;
    *(uint32_u *)&g_1422b118c = 1;
    if (v2 == 0) {
        return;
    }
    *(uint32_u *)&g_1422b118c = 0;
    return;
}
