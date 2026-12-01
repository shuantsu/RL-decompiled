/* class_1420523e0::vf60 @ 0x141638220
 * name: class_1420523e0::vf60 (vtable); C name class_1420523e0__vf60
 * 58 bytes, 8 blocks, 15 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   sub_141596c00
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420523e0 (slot 60, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 60 of 0x1420523e0 vtable_1420523e0 [code]
 * interface:
 *   signature: void class_1420523e0__vf60(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420523e0; /* likely: a class, its layout is in types.h; fields used here: f0x98_64, f0xa0_64 */

struct s_141596c00_0; /* likely: accessed elsewhere (types.h) */

// 0x141638220 class_1420523e0__vf60 (58 bytes)
// likely: that there is no result (heuristic)
void class_1420523e0__vf60(struct class_1420523e0 *this)
{
    struct s_141596c00_0 *v1;

    if (this->f0xa0_64 == 0 && this->f0x98_64 == 0) {
        return;
    }
    v1 = (struct s_141596c00_0 *)this->f0xa0_64;
    if (v1 == NULL) {
        v1 = (struct s_141596c00_0 *)this->f0x98_64;
    }
    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
        v1 = (void *)v1 - 1;
    }
    sub_141596c00(v1, 0); return;
}
