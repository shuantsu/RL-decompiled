/* class_141eb6430::vf5_off680 @ 0x140f2c6a0
 * name: class_141eb6430::vf5_off680 (vtable); C name class_141eb6430__vf5_off680
 * 78 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2c6ce sub_1403a9c70
 *   0x140f2c6e1 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142516a08 g_142516a08 read 8
 * class: class_141eb6430 (slot 5 of its table at +0x2a8, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*))
 * vtable slots:
 *   slot 5 of 0x141eb6ae8 vtable_141eb6ae8 [code]
 * interface:
 *   signature: void class_141eb6430__vf5_off680(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb63f0; /* likely: a class, its layout is in types.h */

// 0x140f2c6a0 class_141eb6430__vf5_off680 (78 bytes)
// likely: that there is no result (heuristic)
void class_141eb6430__vf5_off680(struct class_141eb63f0 *this, float a2)
{
    uint64_t v1, v4;
    void *v2, *v3;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(uint64_u *)&g_142516a08;
    v2 = (void *)this - 680;
    v3 = *(ptr_u *)v2;
    shadow_1 = as_u32(a2);
    v4 = *(uint64_u *)(v3 + 536);
    ((fn_t)v4)(v2, sub_1403a9c70(v2, v1, 0), &shadow_1, 0) /* likely */;
    return;
}
