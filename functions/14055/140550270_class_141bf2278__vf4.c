/* class_141bf2278::vf4 @ 0x140550270
 * name: class_141bf2278::vf4 (vtable); C name class_141bf2278__vf4
 * 204 bytes, 7 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405502cb (indirect)
 *   0x1405502ea (indirect)
 *   0x14055030b (indirect)
 *   0x140550325 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422b1540 g_1422b1540 read 16
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141bf2278 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141bf2278 vtable_141bf2278 [code]
 * interface:
 *   signature: void class_141bf2278__vf4(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bf2278; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x140550270 class_141bf2278__vf4 (204 bytes)
// likely: that there is no result (heuristic)
void class_141bf2278__vf4(struct class_141bf2278 *this)
{
    void *v1, *v5, *v6, *v7;
    uint64_t v2, v3, v4;
    uint128_t local_38;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint8_t local_1c;
    uint128_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_38 = u128(0x5, 0x400000000);
    local_28 = 0;
    local_24 = 1;
    local_20 = 7;
    local_1c = 255;
    local_18 = *(uint128_u *)&g_1422b1540;
    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 7)(v1, &shadow_0, &local_38) /* likely */;
    v2 = shadow_0;
    v3 = this->f0x28_64;
    if (v2 == 0) {
        v4 = v2;
    } else {
        v5 = *(ptr_u *)&g_1424f43b0;
        VCALL(v5, 212)(v5, v2) /* likely */;
        v4 = shadow_0;
    }
    this->f0x28_64 = v2;
    if (v3 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 238)(v6, v3) /* likely */;
        v4 = shadow_0;
    }
    if (v4 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 238)(v7, v4) /* likely */;
    }
    return;
}
