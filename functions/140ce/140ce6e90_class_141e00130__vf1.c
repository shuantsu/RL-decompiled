/* class_141e00130::vf1 @ 0x140ce6e90
 * name: class_141e00130::vf1 (vtable); C name class_141e00130__vf1
 * 101 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce6ea8 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ce6ec0 sub_140396550
 *   0x140ce6ee0 (indirect)
 *   0x140ce6ee6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141e00170 u"--- DISPLAY OVERDRAW  --------------------------------"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250b8e8 g_14250b8e8 read 8
 * class: class_141e00130 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141e00130 vtable_141e00130 [code]
 * interface:
 *   signature: i32@rax class_141e00130__vf1()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140ce6e90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce6e90_32) == 264, "");

// 0x140ce6e90 class_141e00130__vf1 (101 bytes)
// likely: the result (heuristic)
int32_t class_141e00130__vf1(void)
{
    void *v1;

    AK__TempAlloc__DumpTempAllocsToFile();
    sub_140396550(*(uint64_u *)&g_1422b1420, 760, u"--- DISPLAY OVERDRAW  --------------------------------") /* likely */;
    v1 = *(ptr_u *)(*(uint64_u *)&g_14250b8e8 + 256);
    VCALL(v1, 64)(v1, 0x101001100220) /* likely */;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 8;
}
