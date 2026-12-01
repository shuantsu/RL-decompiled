/* class_141e1e520::vf6 @ 0x140d28a40
 * name: class_141e1e520::vf6 (vtable); C name class_141e1e520__vf6
 * 68 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d28a4e QueryPerformanceCounter (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 * class: class_141e1e520 (slot 6, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 6 of 0x141e1e520 vtable_141e1e520 [code]
 * interface:
 *   signature: void class_141e1e520__vf6(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1e520; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_140d28a40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1052];
    uint32_t f0x41c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d28a40_32) == 1056, "");

// 0x140d28a40 class_141e1e520__vf6 (68 bytes)
// likely: that there is no result (heuristic)
void class_141e1e520__vf6(struct class_141e1e520 *this)
{
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    QueryPerformanceCounter(&shadow_0) /* likely */;
    *(uint32_u *)(this->f0x18_64 + 1052) = v_fconvert64to32x2((uint128_t)as_u64((double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0));
    return;
}
