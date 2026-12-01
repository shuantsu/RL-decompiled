/* class_141c076c0::vf84 @ 0x140934810
 * name: class_141c076c0::vf84 (vtable); C name class_141c076c0__vf84
 * 94 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140934843 sub_1402e1b60
 *   0x140934852 (indirect)
 * tail calls:
 *   sub_14058e0d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8df0 g_1423b8df0 read 8
 * class: class_141c076c0 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 84 of 0x141c076c0 vtable_141c076c0 [code]
 *   slot 84 of 0x141c079d0 vtable_141c079d0 [code]
 *   slot 84 of 0x141c94ce8 vtable_141c94ce8 [code]
 *   slot 84 of 0x141cd6df0 vtable_141cd6df0 [code]
 *   slot 84 of 0x141d5eb78 vtable_141d5eb78 [code]
 * interface:
 *   signature: void class_141c076c0__vf84(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c07340::vf18 at 0x1405953c9, through class_141c07340::vf84
 */
struct class_141c076c0; /* likely: a class, its layout is in types.h */

struct s_140934810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140934810_32) == 16, "");

struct s_1402e1b60_0; /* likely: accessed elsewhere (types.h) */

// 0x140934810 class_141c076c0__vf84 (94 bytes)
// likely: that there is no result (heuristic)
void class_141c076c0__vf84(struct class_141c076c0 *this)
{
    uint64_t v1;
    struct s_1402e1b60_0 *v2;
    uint8_t local_48[64];

    v1 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8df0 + 8);
    v2 = (struct s_1402e1b60_0 *)sub_1402e1b60(local_48, 0, 23, 4, this);
    ((fn_t)v1)(*(uint64_u *)&g_1423b8df0, v2, 23, 4) /* likely */;
    sub_14058e0d0(this, 1); return;
}
