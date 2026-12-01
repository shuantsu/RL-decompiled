/* class_141fff7e0::vf1 @ 0x1400a0c90
 * name: class_141fff7e0::vf1 (vtable); C name class_141fff7e0__vf1
 * 138 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400a0d20
 * calls:
 *   0x1400a0cb3 sub_1400fcbd0
 *   0x1400a0cc2 class_141c3c118::vf16
 *   0x1400a0cdd sub_14009fd00
 *   0x1400a0ce6 sub_1400fccc0
 *   0x1400a0cef sub_1400fe630
 *   0x1400a0d03 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400a0d13 _CxxThrowException (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142202438 g_142202438 arg
 * class: class_141fff7e0 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141fff7e0 vtable_141fff7e0 [code]
 * interface:
 *   signature: void class_141fff7e0__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fff7e0; /* likely: a class, its layout is in types.h */

// 0x1400a0c90 class_141fff7e0__vf1 (138 bytes)
// likely: that there is no result (heuristic)
void class_141fff7e0__vf1(struct class_141fff7e0 *this, uint64_t a2)
{
    uint64_t v1, v2;
    uint8_t local_98[64];
    uint8_t local_58[48];
    uint64_t local_28;
    uint8_t local_1f;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    sub_1400fcbd0(local_58, a2, 2);
    if (local_1f != 0) {
        v1 = class_141c3c118__vf16((struct class_141c3c118 *)local_58);
        v2 = local_28;
        if (v1 >= v2) {
            sub_14009fd00(this, local_58, v2, 1);
            sub_1400fccc0(local_58);
            sub_1400fe630(local_58);
            return;
        }
    }
    class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_98);
    _CxxThrowException(local_98, &g_142202438) /* likely */;
    __trap("ud");
}
