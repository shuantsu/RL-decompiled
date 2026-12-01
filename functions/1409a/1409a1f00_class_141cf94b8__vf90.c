/* class_141cf94b8::vf90 @ 0x1409a1f00
 * name: class_141cf94b8::vf90 (vtable); C name class_141cf94b8__vf90
 * 35 bytes, 5 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14099cfe0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cf94b8 (slot 90, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 90 of 0x141cf94b8 vtable_141cf94b8 [code]
 * interface:
 *   signature: void class_141cf94b8__vf90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cf94b8; /* likely: a class, its layout is in types.h; fields used here: f0xb0_32, f0xb8_64 */

struct s_1409a1f00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a1f00_1) == 152, "");

// 0x1409a1f00 class_141cf94b8__vf90 (35 bytes)
// likely: that there is no result (heuristic)
void class_141cf94b8__vf90(struct class_141cf94b8 *this, struct s_1409a1f00_1 *a2)
{
    if (this->f0xb8_64 != 0) {
        if (a2 != NULL) {
            if (this->f0xb0_32 != a2->f0x94_32) {
                return;
            }
        }
        sub_14099cfe0(this); return;
    }
    return;
}
