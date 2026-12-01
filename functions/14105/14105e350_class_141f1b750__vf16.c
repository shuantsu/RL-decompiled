/* class_141f1b750::vf16 @ 0x14105e350
 * name: class_141f1b750::vf16 (vtable); C name class_141f1b750__vf16
 * 1010 bytes, 37 blocks, 247 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x14105e3fe void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x14105e493 (indirect)
 *   0x14105e4ae (indirect)
 *   0x14105e527 memset (import)
 *   0x14105e580 memset (import)
 *   0x14105e5d2 __chkstk
 *   0x14105e612 sub_140fc7400
 *   0x14105e66e memset (import)
 *   0x14105e6cf void AkMixer::MixNinNChannels(class AkAudioBuffer*, class AkAudioBuffer*, struct AkRamp&, float const*, float const*, float, unsigned int)
 *   0x14105e727 (indirect)
 * structure: 17 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * diagnostics:
 *   warning[likely-withdrawn] at 0x14105e350: likely: the text leaves out a computation its likely facts hide: shl at 0x14105e3fa from mul at 0x14105e3f6 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x14105e3fe
 * class: class_141f1b750 (slot 16, overrides _purecall) [likely]
 * vtable slots:
 *   slot 16 of 0x141f1b750 vtable_141f1b750 [code]
 * interface:
 *   signature: void class_141f1b750__vf16(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1b750::vf15 at 0x14105e76e, through class_141f1b750::vf16 (vf16__purecall)
 * virtual caller (likely): class_141f1b750::vf15 at 0x14105e782, through class_141f1b750::vf16 (vf16__purecall)
 */
struct s_14105e350_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[16];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105e350_1) == 56, "");

struct class_141f1b750; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0xd8_8, f0xda_16, f0xdc_8, f0xe0_64, f0xe8_16, f0xf0_64, f0xf8_8, f0xf8_32, f0xfc_32, f0x100_16, f0x102_16, f0x120_64, f0x128_64, f0x130_8, f0x130_32, … (21 in all) */

struct s_14105e350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105e350_32) == 16, "");

// 0x14105e350 class_141f1b750__vf16 (1010 bytes)
// likely: that there is no result (heuristic)
void class_141f1b750__vf16(struct class_141f1b750 *this, struct s_14105e350_1 *a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint128_t xmm6; // = xmm6 at entry
    uint64_t r9; // = r9 at entry
    uint128_t xmm2; // = xmm2 at entry
    uint128_t xmm3; // = xmm3 at entry
    uint32_t v1, v3, v15, v16, v17, v18, v19, v20, v21, v22, v36;
    uint64_t v2, v8, v23, v24, v25, v26, v27, v28, v29, v34, v35;
    uint16_t v4, v5, v10, v11, v12, v30, v31, v33;
    void *v6, *v7, *v9, *v13;
    uint8_t v14, v32;
    float v37;
    uint8_t local_98[80];
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_2_4; // in the caller's frame: entry sp + 28
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    v1 = a2->f0x30_32;
    shadow_3 = rbx;
    local_48 = xmm6;
    if (v1 == 17) {
        this->f0xd8_8 = 1;
    }
    if (this->f0x102_16 == 0) {
        this->f0x160_32 = 0;
        *(uint128_u *)&this->f0xf0_64 = *(uint128_u *)a2;
        *(uint128_u *)&this->f0x100_16 = *(uint128_u *)((void *)a2 + 16);
        *(uint128_u *)((void *)this + 272) = *(uint128_u *)((void *)a2 + 32);
        this->f0x120_64 = a2->f0x30_64;
        a2->f0x18_64 = 0;
    }
    this->f0xfc_32 = a2->f0x30_32;
    if (this->f0x128_64 == 0) {
        v2 = AK__MemoryMgr__Malign(5, (this->f0x130_8 * (uint64_t)this->f0xe8_16) << 2, 16, r9, xmm2, xmm3);
        if (v2 == 0) {
            a2->f0x30_32 = 2;
            return;
        }
        v3 = this->f0x130_32;
        v4 = this->f0xe8_16;
        this->f0x13a_16 = 0;
        this->f0x138_16 = v4;
        this->f0x128_64 = v2;
        this->f0x130_32 = v3;
    }
    v5 = this->f0xda_16;
    this->f0x164_32 = this->f0x102_16;
    v6 = *(ptr_u *)(this->f0x30_64 + 8);
    if (v5 == 0) {
        if (*(uint16_u *)(v6 == NULL ? 320 : (uint64_t)v6 + 296) == 0) {
            v7 = (void *)this->f0xe0_64;
            v8 = this->f0x160_32;
            this->f0xdc_8 = 0;
            VCALL(v7, 7)(v7, (void *)this + 240, v8, (void *)this + 296) /* likely */;
            this->vt->vf1_DumpTempAllocsToFile(this, a2) /* likely */;
            return;
        }
    }
    if (this->f0xdc_8 == 0) {
        v9 = (void *)this->f0xe0_64;
        VCALL(v9, 2)(v9, (void *)this + 258) /* likely */;
    }
    v10 = this->f0x102_16;
    v11 = this->f0x138_16;
    this->f0xdc_8 = 1;
    v12 = v10 >= v11 ? this->f0x138_16 : v10;
    if (v12 == 0) {
        v13 = (void *)this + 314;
    } else {
        v14 = this->f0x130_8;
        v15 = (uint32_t)((uint64_t)v12 + 15) & 0xfffffff0;
        *(uint32_u *)shadow_0 = v15;
        if (v14 == 0) {
            v16 = v15;
        } else {
            v17 = 0;
            do {
                memset(this->f0x128_64 + ((this->f0x138_16 * (uint64_t)v17) << 2), 0, v15 << 2) /* likely */;
                v18 = v17 + 1;
                v17 = v18;
            } while (v17 < this->f0x130_8);
            v16 = *(uint32_u *)shadow_0;
            a2 = (struct s_14105e350_1 *)shadow_1;
        }
        if (v16 != v12) {
            if (this->f0xf8_8 != 0) {
                v19 = 0;
                do {
                    memset(this->f0xf0_64 + ((this->f0x100_16 * (uint64_t)v19 + v12) << 2), 0, (v16 - v12) << 2) /* likely */;
                    v20 = v19 + 1;
                    v19 = v20;
                } while (v19 < this->f0xf8_8);
            }
        }
        v21 = this->f0x130_32;
        v22 = this->f0xf8_32;
        v23 = ((((uint32_t)(uint8_t)v21 + 7) >> 3) * (uint8_t)v22) << 5;
        v24 = v23 + 15;
        if (v24 <= v23) {
            v24 = 0xffffffffffffff0;
        }
        __chkstk();
        v25 = (uint64_t)local_98 - (v24 & 0xfffffffffffffff0);
        *(uint64_u *)(v25 + 64) = 0;
        v26 = v25 + 80;
        *(uint64_u *)(v25 + 56) = v26;
        v27 = v25 + 48;
        *(uint32_u *)v27 = v21;
        v28 = v25 + 40;
        *(uint32_u *)v28 = v22;
        v29 = v25 + 32;
        *(uint8_t *)v29 = 0;
        shadow_1 = v26;
        sub_140fc7400(0.0, 0.0, 0.0, 1.0f, 0, v22, v21, v26, 0);
        v30 = this->f0x138_16;
        v31 = this->f0x13a_16;
        v32 = this->f0x130_8;
        v33 = v31 >= v30 ? v30 : v31;
        if (v30 != v33 && v32 != 0) {
            v34 = 0;
            v35 = v32;
            do {
                memset(this->f0x128_64 + ((this->f0x138_16 * v34 + v33) << 2), 0, (uint64_t)(v30 - (uint32_t)v33) << 2) /* likely */;
                v34 = v34 + 1;
                v35 = v35 - 1;
            } while (v35 != 0);
            v26 = shadow_1;
        }
        v36 = *(uint16_u *)shadow_0;
        *(uint32_u *)v27 = v36;
        this->f0x13a_16 = v12;
        shadow_2 = 0x3f800000;
        shadow_2_4 = 0x3f800000;
        v37 = 1.0f / (float)(int64_t)(uint64_t)v12;
        *(float_u *)v28 = v37;
        *(uint64_u *)v29 = v26;
        AkMixer__MixNinNChannels((void *)this + 240, (void *)this + 296, &shadow_2, v26, v26, v37, v36);
        v13 = (void *)this + 314;
    }
    this->f0x102_16 = 0;
    if (this->f0xd8_8 == 0) {
        this->f0x134_32 = *(uint16_u *)v13 == this->f0x138_16 ? (uint32_t)45 : 43;
        this->vt->vf1_DumpTempAllocsToFile(this, a2) /* likely */;
        return;
    }
    this->f0x134_32 = 17;
    this->vt->vf1_DumpTempAllocsToFile(this, a2) /* likely */;
    return;
}
