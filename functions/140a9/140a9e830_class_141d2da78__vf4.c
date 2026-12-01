/* class_141d2da78::vf4 @ 0x140a9e830
 * name: class_141d2da78::vf4 (vtable); C name class_141d2da78__vf4
 * 19 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d2da78 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x141d2da78 vtable_141d2da78 [code]
 * interface:
 *   signature: void class_141d2da78__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a9e830_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9e830_1) == 164, "");

struct class_141d2da78; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_32 */

// 0x140a9e830 class_141d2da78__vf4 (19 bytes)
// likely: that there is no result (heuristic)
void class_141d2da78__vf4(struct class_141d2da78 *this, struct s_140a9e830_1 *a2)
{
    this->f0x30_64 = (uint64_t)a2;
    if (a2 != NULL) {
        this->f0x38_32 = a2->f0xa0_32;
    }
    return;
}
