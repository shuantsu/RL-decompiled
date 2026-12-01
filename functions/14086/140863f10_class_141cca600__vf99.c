/* class_141cca600::vf99 @ 0x140863f10
 * name: class_141cca600::vf99 (vtable); C name class_141cca600__vf99
 * 70 bytes, 10 blocks, 23 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8ed8 g_1423b8ed8 read 4
 * class: class_141cca600 (slot 99, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 99 of 0x141cca600 vtable_141cca600 [code]
 * interface:
 *   signature: void class_141cca600__vf99(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cca600; /* likely: a class, its layout is in types.h; fields used here: f0x100_64 */

struct s_140863f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[68];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140863f10_32) == 108, "");

// 0x140863f10 class_141cca600__vf99 (70 bytes)
// likely: that there is no result (heuristic)
void class_141cca600__vf99(struct class_141cca600 *this)
{
    struct s_140863f10_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_140863f10_32 *)this->f0x100_64;
    if (*(uint32_u *)&g_1423b8ed8 == 0) {
        v2 = v1->f0x68_32;
        if (((uint8_t)v2 & 2) == 0 && (((uint8_t)v2 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
            v1->f0x68_32 = v2 | 1;
        }
    } else {
        v3 = v1->f0x20_32;
        if (((uint8_t)v3 & 2) == 0 && (((uint8_t)v3 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
            v1->f0x20_32 = v3 | 1;
            return;
        }
    }
    return;
}
