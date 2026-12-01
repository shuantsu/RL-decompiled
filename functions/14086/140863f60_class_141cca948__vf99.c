/* class_141cca948::vf99 @ 0x140863f60
 * name: class_141cca948::vf99 (vtable); C name class_141cca948__vf99
 * 40 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140863f72 sub_14094d1d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cca948 (slot 99, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 99 of 0x141cca948 vtable_141cca948 [code]
 * interface:
 *   signature: void class_141cca948__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cca948; /* likely: a class, its layout is in types.h; fields used here: f0x100_64 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140863f60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140863f60_32) == 108, "");

// 0x140863f60 class_141cca948__vf99 (40 bytes)
// likely: that there is no result (heuristic)
void class_141cca948__vf99(struct class_141cca948 *this)
{
    uint64_t v1;

    sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    v1 = this->f0x100_64 + 104;
    *(uint32_u *)v1 = *(uint32_u *)v1 | 1;
    return;
}
