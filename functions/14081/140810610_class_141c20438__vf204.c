/* class_141c20438::vf204 @ 0x140810610
 * name: class_141c20438::vf204 (vtable); C name class_141c20438__vf204
 * 59 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14081062c sub_14094ce20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c20438 (slot 204, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 204 of 0x141c20438 vtable_141c20438 [code]
 *   slot 204 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 204 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 204 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 204 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 204 of 0x141eda310 vtable_141eda310 [code]
 *   slot 204 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 204 of 0x141edb440 vtable_141edb440 [code]
 *   slot 204 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 204 of 0x141edc570 vtable_141edc570 [code]
 *   slot 204 of 0x141edce08 vtable_141edce08 [code]
 *   slot 204 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141c20438__vf204(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x330_64, f0x33c_32 */

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

// 0x140810610 class_141c20438__vf204 (59 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf204(struct class_141c20438 *this, uint64_t a2)
{
    uint128_t v1;

    if (a2 != 0) {
        v1 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
        this->f0x330_64 = a2;
        this->f0x33c_32 = v1;
    }
    return;
}
