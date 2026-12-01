/* class_141ca7f58::vf1 @ 0x1408265e0
 * name: class_141ca7f58::vf1 (vtable); C name class_141ca7f58__vf1
 * 63 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408265f8 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14082660b sub_14135f570
 *   0x140826610 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141ca7f70 u"FGFxEndFrame"
 * globals:
 *   0x14250b8e8 g_14250b8e8 read 8
 * class: class_141ca7f58 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141ca7f58 vtable_141ca7f58 [code]
 * interface:
 *   signature: i32@rax class_141ca7f58__vf1()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408265e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64; /* struct s_14135f570_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408265e0_32) == 272, "");

struct s_14135f570_0; /* likely: accessed elsewhere (types.h) */

// 0x1408265e0 class_141ca7f58__vf1 (63 bytes)
// likely: the result (heuristic)
int32_t class_141ca7f58__vf1(void)
{
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_14135f570(*(uint64_u *)(*(uint64_u *)&g_14250b8e8 + 264));
    AK__TempAlloc__DumpTempAllocsToFile();
    return 8;
}
