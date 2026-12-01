/* class_141be7c68::vf4 @ 0x140538170
 * name: class_141be7c68::vf4 (vtable); C name class_141be7c68__vf4
 * 342 bytes, 5 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405381c5 sub_140841840
 *   0x1405381d6 sub_1402d2e70
 *   0x140538221 sub_140847590
 *   0x140538231 sub_1402d2d90
 *   0x1405382a6 sub_1408423f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141be7c68 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141be7c68 vtable_141be7c68 [code]
 * interface:
 *   signature: void class_141be7c68__vf4(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be7c68; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0xe8_8, f0x114_32, f0x118_32 */

struct s_1402d2d90_1; /* likely: accessed elsewhere (types.h) */

// 0x140538170 class_141be7c68__vf4 (342 bytes)
// likely: that there is no result (heuristic)
void class_141be7c68__vf4(struct class_141be7c68 *this, void *a2)
{
    uint32_t v1, v2, v3, v4, v5;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint128_t local_50;
    uint8_t local_40[24];
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    if ((this->f0xe8_8 & 8) != 0) {
        *(uint16_u *)&shadow_0[1] = 0xff00;
        *(uint8_t *)shadow_0 = 0;
        *(uint8_t *)&shadow_0[3] = 255;
        sub_140841840(a2, (void *)this + 236, *(uint32_u *)shadow_0, 1);
    }
    sub_1402d2e70(&local_50, (void *)this + 284);
    v1 = this->f0x90_32;
    v2 = (v1 >> 6) & 1;
    if (v2 != 0) {
        local_50 = u128(0x3f80000000000000, 0x3f80000000000000);
    }
    v3 = this->f0x118_32;
    v4 = this->f0x114_32;
    v5 = *(uint32_u *)sub_1402d2d90(shadow_0, sub_140847590(local_40, &local_50, v2, (v1 >> 7) & 1));
    local_78 = 0;
    local_70 = 0x3f800000;
    local_6c = 0;
    local_68 = 0x3f800000;
    local_60 = 0x3f800000;
    local_58 = 0;
    sub_1408423f0(a2, (void *)this + 264, &local_60, &local_6c, &local_78, v5, v4, v3, 16, 1);
    return;
}
