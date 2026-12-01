/* class_141dfaab0::vf37 @ 0x140cc1030
 * name: class_141dfaab0::vf37 (vtable); C name class_141dfaab0__vf37
 * 329 bytes, 9 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cc1053 (indirect)
 *   0x140cc1074 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140cc10e8 (indirect)
 *   0x140cc110a (indirect)
 *   0x140cc112e (indirect)
 *   0x140cc1148 (indirect)
 *   0x140cc1160 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141dfaab0 (slot 37, overrides _purecall) [likely]
 * vtable slots:
 *   slot 37 of 0x141dfaab0 vtable_141dfaab0 [code]
 * interface:
 *   signature: void class_141dfaab0__vf37(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfaab0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x258_32, f0x45e8_64 */

// 0x140cc1030 class_141dfaab0__vf37 (329 bytes)
// likely: that there is no result (heuristic)
void class_141dfaab0__vf37(struct class_141dfaab0 *this)
{
    void *v1, *v3, *v7, *v8, *v9, *v10;
    uint32_t v2;
    uint64_t v4, v5, v6;
    uint32_t local_48;
    uint128_t local_44;
    uint32_t local_34;
    uint128_t local_30;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 155)(v1, 1) /* likely */;
    v2 = this->f0x10_32;
    if ((uint8_t)(v2 & 0x48) != 72) {
        AK__TempAlloc__DumpTempAllocsToFile();
        return;
    }
    this->f0x10_32 = v2 & 0xffffffbf;
    local_48 = 1;
    local_44 = 1;
    local_34 = 0;
    local_30 = 7;
    local_20 = 255;
    local_1c = 255;
    local_18 = this->f0x258_32;
    v3 = *(ptr_u *)&g_1424f43b0;
    VCALL(v3, 6)(v3, &shadow_0, &local_48) /* likely */;
    v4 = shadow_0;
    v5 = this->f0x45e8_64;
    if (v4 == 0) {
        v6 = v4;
    } else {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 213)(v7, v4) /* likely */;
        v6 = shadow_0;
    }
    this->f0x45e8_64 = v4;
    if (v5 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 239)(v8, v5) /* likely */;
        v6 = shadow_0;
    }
    if (v6 != 0) {
        v9 = *(ptr_u *)&g_1424f43b0;
        VCALL(v9, 239)(v9, v6) /* likely */;
    }
    v10 = *(ptr_u *)&g_1424f43b0;
    VCALL(v10, 150)(v10, this->f0x45e8_64) /* likely */;
    return;
}
