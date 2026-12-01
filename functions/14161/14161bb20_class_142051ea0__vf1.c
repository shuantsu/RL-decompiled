/* class_142051ea0::vf1 @ 0x14161bb20
 * name: class_142051ea0::vf1 (vtable); C name class_142051ea0__vf1
 * 144 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161bb42 sub_14154eba0
 *   0x14161bb4b sub_141617960
 *   0x14161bb54 sub_141617960
 *   0x14161bb5c class_142027578::class_142027578
 *   0x14161bb7a (indirect)
 *   0x14161bb98 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142051ea0 g_142051ea0 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142051ea0 (slot 1, overrides class_142027590::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x142051ea0 vtable_142051ea0 [code]
 * interface:
 *   signature: i64@rax class_142051ea0__vf1(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051ea0; /* likely: a class, its layout is in types.h */

// 0x14161bb20 class_142051ea0__vf1 (144 bytes)
// likely: the result (heuristic)
struct class_142051ea0 *class_142051ea0__vf1(struct class_142051ea0 *this, uint8_t a2)
{
    void *v1, *v2;

    this->vt = (void *)&g_142051ea0;
    sub_14154eba0((void *)this + 64);
    v1 = (void *)this + 48;
    sub_141617960(v1);
    sub_141617960(v1);
    class_142027578__ctor((struct class_142027578 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v2 = *(ptr_u *)&g_14251f348;
            VCALL(v2, 12)(v2, this) /* likely */;
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
