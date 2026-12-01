/* class_141c8de20::vf78 @ 0x14071c440
 * name: class_141c8de20::vf78 (vtable); C name class_141c8de20__vf78
 * 38 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071c452 sub_14094d1d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c8de20 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141c8de20 vtable_141c8de20 [code]
 * interface:
 *   signature: void class_141c8de20__vf78(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c8de20; /* likely: a class, its layout is in types.h; fields used here: f0x60_32 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14071c440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1352];
    uint32_t f0x548_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071c440_32) == 1356, "");

// 0x14071c440 class_141c8de20__vf78 (38 bytes)
// likely: that there is no result (heuristic)
void class_141c8de20__vf78(struct class_141c8de20 *this)
{
    this->f0x60_32 = *(uint32_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1352);
    return;
}
