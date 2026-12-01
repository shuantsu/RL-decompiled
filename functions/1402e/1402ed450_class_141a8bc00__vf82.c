/* class_141a8bc00::vf82 @ 0x1402ed450
 * name: class_141a8bc00::vf82 (vtable); C name class_141a8bc00__vf82
 * 89 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ed474 sub_1403963c0
 *   0x1402ed496 memcpy (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68180 u"Pure virtual not implemented (%s)"
 *   0x141a8bf70 u"UProperty::GetCPPMacroType"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141a8bc00 (slot 82, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 82 of 0x141a8bc00 vtable_141a8bc00 [code]
 * interface:
 *   signature: void class_141a8bc00__vf82(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ed450_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ed450_1) == 16, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1402ed450 class_141a8bc00__vf82 (89 bytes)
// likely: that there is no result (heuristic)
void class_141a8bc00__vf82(uint64_t a1, struct s_1402ed450_1 *a2)
{
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Pure virtual not implemented (%s)", u"UProperty::GetCPPMacroType") /* likely */;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return;
}
