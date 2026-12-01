/* class_141b94580::vf4 @ 0x140452b50
 * name: class_141b94580::vf4 (vtable); C name class_141b94580__vf4
 * 220 bytes, 7 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140452bb8 (indirect)
 *   0x140452bd7 (indirect)
 *   0x140452bf8 (indirect)
 *   0x140452c12 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141b94580 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141b94580 vtable_141b94580 [code]
 * interface:
 *   signature: void class_141b94580__vf4(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b94580; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x140452b50 class_141b94580__vf4 (220 bytes)
// likely: that there is no result (heuristic)
void class_141b94580__vf4(struct class_141b94580 *this)
{
    void *v1, *v5, *v6, *v7;
    uint64_t v2, v3, v4;
    uint32_t local_48;
    uint128_t local_44;
    uint32_t local_34;
    uint128_t local_30;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_48 = 1;
    local_44 = u128(0x200000000, 0x7);
    local_34 = 0;
    local_30 = 7;
    local_20 = 255;
    local_1c = 255;
    local_18 = 1;
    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 6)(v1, &shadow_0, &local_48) /* likely */;
    v2 = shadow_0;
    v3 = this->f0x28_64;
    if (v2 == 0) {
        v4 = v2;
    } else {
        v5 = *(ptr_u *)&g_1424f43b0;
        VCALL(v5, 213)(v5, v2) /* likely */;
        v4 = shadow_0;
    }
    this->f0x28_64 = v2;
    if (v3 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 239)(v6, v3) /* likely */;
        v4 = shadow_0;
    }
    if (v4 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 239)(v7, v4) /* likely */;
    }
    return;
}
