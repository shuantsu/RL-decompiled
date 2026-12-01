/* class_141cb8bf0::vf99 @ 0x14085c7e0
 * name: class_141cb8bf0::vf99 (vtable); C name class_141cb8bf0__vf99
 * 89 bytes, 11 blocks, 26 instructions; found by Pointer (Medium confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141cb8bf0 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141cb8bf0 vtable_141cb8bf0 [code]
 * interface:
 *   signature: void class_141cb8bf0__vf99(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb8bf0; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x160_8, f0x160_32, f0x168_64, f0x180_32 */

struct s_14085c7e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085c7e0_32) == 36, "");

// 0x14085c7e0 class_141cb8bf0__vf99 (89 bytes)
// likely: that there is no result (heuristic)
void class_141cb8bf0__vf99(struct class_141cb8bf0 *this)
{
    int32_t v1, v3, v4;
    void *v2;
    uint64_t v5;
    uint32_t v6;

    if ((this->f0x160_8 & 1) == 0) {
        return;
    }
    v1 = this->f0x180_32;
    if (v1 >= 1) {
        v2 = (void *)this->f0x168_64;
        v3 = 0;
        do {
            if (*(uint32_u *)v2 == 0) {
                return;
            }
            v4 = v3 + 1;
            v2 = v2 + 4;
            v3 = v4;
        } while (v3 < v1);
    }
    v5 = this->f0x100_64 + 32;
    v6 = *(uint32_u *)v5;
    if (((uint8_t)v6 & 2) == 0 && (((uint8_t)v6 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
        *(uint32_u *)v5 = v6 | 1;
    }
    this->f0x160_32 = this->f0x160_32 & 0xfffffffe;
    return;
}
