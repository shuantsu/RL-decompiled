/* class_141e19f98::vf6 @ 0x140d27660
 * name: class_141e19f98::vf6 (vtable); C name class_141e19f98__vf6
 * 55 bytes, 3 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140396550
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141e1a230 u"Obtained steam user stats, user: %I64u"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e19f98 (slot 6, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 6 of 0x141e19f98 vtable_141e19f98 [code]
 * interface:
 *   signature: void class_141e19f98__vf6(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e19f98; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32 */

struct s_140d27660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1048];
    uint8_t f0x418_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d27660_32) == 1049, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d27660 class_141e19f98__vf6 (55 bytes)
// likely: that there is no result (heuristic)
void class_141e19f98__vf6(struct class_141e19f98 *this)
{
    *(uint8_t *)(this->f0x10_64 + 1048) = (this->f0x20_32 != 1) + 2;
    if (this->f0x20_32 != 1) {
        return;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Obtained steam user stats, user: %I64u", this->f0x18_64) /* likely */; return;
}
