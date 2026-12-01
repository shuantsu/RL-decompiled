/* class_141eeb020::vf5_off96 @ 0x140f2d500
 * name: class_141eeb020::vf5_off96 (vtable); C name class_141eeb020__vf5_off96
 * 54 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2d52b (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517248 g_142517248 read 8
 * class: class_141eeb020 (slot 5 of its table at +0x60, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*))
 * vtable slots:
 *   slot 5 of 0x141eeb290 vtable_141eeb290 [code]
 * interface:
 *   signature: void class_141eeb020__vf5_off96(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb63f0; /* likely: a class, its layout is in types.h */

// 0x140f2d500 class_141eeb020__vf5_off96 (54 bytes)
// likely: that there is no result (heuristic)
void class_141eeb020__vf5_off96(struct class_141eb63f0 *this, float a2)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)this - 96;
    v2 = *(ptr_u *)v1;
    v3 = *(uint64_u *)&g_142517248;
    shadow_1 = as_u32(a2);
    VTCALL(v2, 69)(v1, v3, (void *)this + 8, &shadow_1, 0) /* likely */;
    return;
}
