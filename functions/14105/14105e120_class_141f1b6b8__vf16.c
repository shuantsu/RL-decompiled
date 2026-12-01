/* class_141f1b6b8::vf16 @ 0x14105e120
 * name: class_141f1b6b8::vf16 (vtable); C name class_141f1b6b8__vf16
 * 524 bytes, 21 blocks, 125 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x14105e1ae void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x14105e27b (indirect)
 *   0x14105e2a7 void AkMixer::ApplyGain(class AkAudioBuffer*, class AkAudioBuffer*, struct AkRamp, bool)
 *   0x14105e2c5 (indirect)
 *   0x14105e2e5 (indirect)
 *   0x14105e317 (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * diagnostics:
 *   warning[likely-withdrawn] at 0x14105e120: likely: the text leaves out a computation its likely facts hide: shl at 0x14105e1aa from mul at 0x14105e1a6 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x14105e1ae
 * class: class_141f1b6b8 (slot 16, overrides _purecall) [likely]
 * vtable slots:
 *   slot 16 of 0x141f1b6b8 vtable_141f1b6b8 [code]
 * interface:
 *   signature: void class_141f1b6b8__vf16(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b6b8; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0xd8_8, f0xda_16, f0xdc_8, f0xe0_64, f0xe8_64 */

struct s_14105e120_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[28];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105e120_1) == 52, "");

struct s_14105e120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105e120_32) == 16, "");

// 0x14105e120 class_141f1b6b8__vf16 (524 bytes)
// likely: that there is no result (heuristic)
void class_141f1b6b8__vf16(struct class_141f1b6b8 *this, struct s_14105e120_1 *a2)
{
    uint64_t r9; // = r9 at entry
    uint128_t xmm1; // = xmm1 at entry
    uint128_t xmm2; // = xmm2 at entry
    uint128_t xmm3; // = xmm3 at entry
    void *v1, *v3, *v5, *v7, *v8;
    uint64_t v2, v4, v6;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint16_t local_7c;
    uint8_t local_7a;
    uint8_t local_78[12];
    uint8_t local_6c;
    uint8_t local_68[16];
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)(this->f0x30_64 + 8);
    if (this->f0xda_16 == 0) {
        if (*(uint16_u *)(v1 == NULL ? 320 : (uint64_t)v1 + 296) == 0) {
            this->f0xdc_8 = 0;
            if (a2->f0x30_32 == 17) {
                this->f0xd8_8 = 1;
            }
            if (a2->f0x0_64 == 0) {
                v2 = AK__MemoryMgr__Malign(5, (a2->f0x8_8 * (uint64_t)a2->f0x10_16) << 2, 16, r9, xmm1, xmm2, xmm3);
                this->f0xe8_64 = v2;
                if (v2 == 0) {
                    a2->f0x30_32 = 2;
                    return;
                }
                a2->f0x0_64 = v2;
                a2->f0x12_16 = 0;
            }
            a2->f0xc_32 = a2->f0x30_32;
            v3 = (void *)this->f0xe0_64;
            shadow_2 = (uint64_t)&local_c8;
            local_30 = (uint64_t)&shadow_0;
            local_b8 = u128(0x3f800000, 0x3f800000);
            local_28 = (uint64_t)&shadow_2;
            local_c8 = 0xffffffffffffffff;
            local_9c = 0x3f800000;
            local_98 = 0x3f800000;
            local_94 = 0xffffffff;
            local_a8 = 0;
            local_a0 = 0;
            local_c0 = 0;
            local_90 = 0x3f800000;
            local_88 = 0;
            local_80 = 0x3f800000;
            local_7c = 0;
            local_7a = 1;
            *(uint32_u *)local_78 = 0x3f800000;
            *(uint64_u *)&local_78[4] = 0x3f800000;
            local_6c = 50;
            *(uint128_u *)local_68 = 0;
            *(uint64_u *)local_58 = 0;
            local_50 = 0;
            local_48 = 0;
            local_40 = 0;
            shadow_0 = (uint64_t)a2;
            local_38 = 1;
            VCALL(v3, 7)(v3, &local_38) /* likely */;
            if (f32_lessgreater(*(float_u *)local_78, 1.0f)) {
                AkMixer__ApplyGain(a2, a2, *(uint64_u *)local_78, 0);
            } else if (f32_lessgreater(*(float_u *)&local_78[4], 1.0f)) {
                AkMixer__ApplyGain(a2, a2, *(uint64_u *)local_78, 0);
            }
            v4 = *(uint64_u *)&local_68[8];
            a2->f0x30_32 = a2->f0xc_32;
            if (v4 != 0) {
                v5 = *(ptr_u *)local_68;
                *(uint32_u *)local_58 = 0;
                VCALL(v5, 2)(v5, v4) /* likely */;
                *(uint64_u *)&local_68[8] = 0;
                *(uint32_u *)&local_58[4] = 0;
            }
            v6 = local_48;
            if (v6 == 0 || local_40 == 0) {
                return;
            }
            v7 = (void *)local_50;
            VCALL(v7, 2)(v7, v6) /* likely */;
            return;
        }
    }
    if (this->f0xdc_8 == 0) {
        v8 = (void *)this->f0xe0_64;
        VCALL(v8, 2)(v8) /* likely */;
    }
    this->f0xdc_8 = 1;
    return;
}
