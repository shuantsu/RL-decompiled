/* class_141c8de20::vf79 @ 0x14071bc70
 * name: class_141c8de20::vf79 (vtable); C name class_141c8de20__vf79
 * 96 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071bc86 sub_14094d1d0
 *   0x14071bcb0 sub_1403a9c70
 *   0x14071bcc3 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc730 g_1424fc730 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c8de20 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141c8de20 vtable_141c8de20 [code]
 * interface:
 *   signature: void class_141c8de20__vf79(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c8de20; /* likely: a class, its layout is in types.h; fields used here: f0x60_32 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14071bc70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071bc70_32) == 8, "");

// 0x14071bc70 class_141c8de20__vf79 (96 bytes)
// likely: that there is no result (heuristic)
void class_141c8de20__vf79(struct class_141c8de20 *this)
{
    struct s_14071bc70_32 *v1;
    uint64_t v2, v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14071bc70_32 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    v2 = *(uint64_u *)&g_1424fc730;
    shadow_0 = this->f0x60_32;
    v3 = *(uint64_u *)(v1->f0x0_64 + 536);
    ((fn_t)v3)(v1, sub_1403a9c70(v1, v2, 0), &shadow_0, 0) /* likely */;
    return;
}
