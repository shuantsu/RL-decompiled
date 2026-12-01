/* class_141d0d7a8::vf79 @ 0x1409d89b0
 * name: class_141d0d7a8::vf79 (vtable); C name class_141d0d7a8__vf79
 * 320 bytes, 13 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d89e0 sub_1409c6650
 *   0x1409d8a08 sub_1402eba00
 *   0x1409d8a22 sub_1402e9ce0
 *   0x1409d8ac0 sub_1402e4f10
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d0d7a8 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141d0d7a8 vtable_141d0d7a8 [code]
 * interface:
 *   signature: void class_141d0d7a8__vf79(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d0d7a8; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0xb0_32, f0xf8_64, f0x100_32 */

// 0x1409d89b0 class_141d0d7a8__vf79 (320 bytes)
// likely: that there is no result (heuristic)
void class_141d0d7a8__vf79(struct class_141d0d7a8 *this)
{
    int32_t v1, v4, v5, v6, v8, v9, v10, v13;
    uint32_t v2;
    void *v3, *v12;
    uint64_t v7, v11;
    uint64_t local_38;
    uint32_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = this->f0xb0_32;
    if (v1 >= 1) {
        sub_1409c6650(this->f0xa8_64, (uint32_t)v1);
    }
    v2 = this->f0xb0_32;
    v3 = (void *)this + 184;
    sub_1402eba00(v3, v2);
    if ((uint32_t)sub_1402e9ce0(v3, v2, 1) == 0) {
        v4 = this->f0x100_32;
        if (v4 != 0 && v4 >= 1) {
            v5 = v4;
            v6 = 0;
            do {
                v7 = this->f0xf8_64;
                v8 = v6 + 1;
                *(uint32_u *)(((v7 == 0 ? (uint64_t)this + 240 : 0) | v7) + ((((int64_t)v5 - 1) & v6) << 2)) = 0xffffffff;
                v9 = this->f0x100_32;
                v5 = v9;
                v6 = v8;
            } while (v6 < v5);
        }
    }
    if ((int32_t)this->f0xb0_32 >= 1) {
        v10 = 0;
        v11 = 0;
        do {
            v12 = (void *)this->f0xa8_64;
            local_30 = v10;
            local_38 = *(uint64_u *)(v12 + v11);
            sub_1402e4f10(v3, shadow_0, &local_38, 0);
            v13 = v10 + 1;
            v10 = v13;
            v11 = v11 + 232;
        } while (v10 < (int32_t)this->f0xb0_32);
    }
    return;
}
