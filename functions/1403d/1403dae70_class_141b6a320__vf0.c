/* class_141b6a320::vf0 @ 0x1403dae70
 * name: class_141b6a320::vf0 (vtable); C name class_141b6a320__vf0
 * 250 bytes, 11 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403daea2 (indirect)
 *   0x1403daeba sub_140393c60
 *   0x1403daed9 sub_1403adea0
 *   0x1403daefb sub_1403da490
 *   0x1403daf03 sub_1402dce80
 *   0x1403daf31 sub_1403a3470
 *   0x1403daf41 sub_1403da490
 *   0x1403daf5a sub_1403a3470
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b75d4c u"\r\n"
 *   0x141b75d58 u"[%07.2f] %s: %s%s"
 *   0x141b75d7c u"\r\n"
 *   0x141b75d88 u"%s: %s%s"
 * globals:
 *   0x1423b8e34 g_1423b8e34 read 4
 *   0x1423c17a8 g_1423c17a8 read 4
 *   0x1423d18b0 g_1423d18b0 read 8
 *   0x1424f1f18 g_1424f1f18 read 8
 *   0x1424f2820 g_1424f2820 read|write 4
 * class: class_141b6a320 (slot 0, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 0 of 0x141b6a320 vtable_141b6a320 [code]
 * interface:
 *   signature: void class_141b6a320__vf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b6a320::vf0 at 0x1403daea2, through class_141b6a320::vf0 (vf0_DumpTempAllocsToFile)
 */
struct class_141b6a320; /* likely: a class, its layout is in types.h */

// 0x1403dae70 class_141b6a320__vf0 (250 bytes)
// likely: that there is no result (heuristic)
void class_141b6a320__vf0(struct class_141b6a320 *this, uint64_t a2, int32_t a3)
{
    uint64_t v1;
    uint128_t v2;

    if (*(uint32_u *)&g_1423b8e34 != 0) {
        if (*(uint32_u *)&g_1424f2820 == 0) {
            *(uint32_u *)&g_1424f2820 = 1;
            this->vt->vf0_DumpTempAllocsToFile(this, a2, (uint32_t)a3) /* likely */;
            *(uint32_u *)&g_1424f2820 = 0;
            return;
        }
    }
    if (*(uint32_u *)sub_140393c60() != 0) {
        if ((uint32_t)sub_1403adea0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + ((int64_t)a3 << 3)), 0x100000000000) != 0) {
            return;
        }
    }
    if (a3 == 90 || a3 == 788) {
        return;
    }
    if (*(uint32_u *)&g_1423c17a8 == 0) {
        sub_1403a3470(u"%s: %s%s", sub_1403da490((uint32_t)a3, 0), a2, u"\r\n") /* likely */;
        return;
    }
    v1 = sub_1403da490((uint32_t)a3, 0);
    v2 = sub_1402dce80();
    sub_1403a3470(u"[%07.2f] %s: %s%s", as_f64((uint64_t)v2) - *(double_u *)&g_1423d18b0, v1, a2, u"\r\n") /* likely */;
    return;
}
