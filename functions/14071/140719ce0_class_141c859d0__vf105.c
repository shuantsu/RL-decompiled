/* class_141c859d0::vf105 @ 0x140719ce0
 * name: class_141c859d0::vf105 (vtable); C name class_141c859d0__vf105
 * 222 bytes, 9 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140719d45 sub_1406fa610
 *   0x140719d62 sub_1406fb190
 *   0x140719d6c sub_140719880
 *   0x140719d82 sub_1406fa0e0
 *   0x140719d92 sub_140324820
 *   0x140719da2 sub_140324820
 *   0x140719db2 sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141c859d0 (slot 105, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 105 of 0x141c859d0 vtable_141c859d0 [code]
 *   slot 105 of 0x141ec3590 vtable_141ec3590 [code]
 * interface:
 *   signature: void class_141c859d0__vf105(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c859d0; /* likely: a class, its layout is in types.h */

// 0x140719ce0 class_141c859d0__vf105 (222 bytes)
// likely: that there is no result (heuristic)
void class_141c859d0__vf105(struct class_141c859d0 *this, float a2, float a3, float a4)
{
    void *v1;
    uint64_t v2, v3, v4;
    uint8_t local_58[16];
    uint8_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (void *)this + 200;
    *(uint128_u *)local_58 = 0;
    local_48 = 0;
    local_40 = 0;
    *(uint64_u *)local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_1c = as_u32(a4 / 100.0f);
    local_18 = as_u32(a2 - 0.0005f);
    local_14 = as_u32(a3 + 0.0005f);
    sub_1406fa610(local_58, v1);
    if (*(int32_u *)local_38 >= 1) {
        sub_1406fb190(local_58, v1, 1, 0);
        sub_140719880(local_58);
        sub_1406fa0e0(local_58, v1, 1, 0) /* likely */;
    }
    v2 = local_30;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    v3 = local_40;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    v4 = *(uint64_u *)local_58;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
