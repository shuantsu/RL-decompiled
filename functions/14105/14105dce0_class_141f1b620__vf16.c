/* class_141f1b620::vf16 @ 0x14105dce0
 * name: class_141f1b620::vf16 (vtable); C name class_141f1b620__vf16
 * 406 bytes, 17 blocks, 98 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x14105dd58 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x14105dd86 sub_14105db80
 *   0x14105dde9 (indirect)
 *   0x14105ddfb (indirect)
 *   0x14105de3a (indirect)
 *   0x14105de61 (indirect)
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x14105dce0: likely: the text leaves out a computation its likely facts hide: shl at 0x14105dd54 from mul at 0x14105dd50 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x14105dd58
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 *   0x14238fea0 g_14238fea0 arg
 * class: class_141f1b620 (slot 16, overrides _purecall) [likely]
 * vtable slots:
 *   slot 16 of 0x141f1b620 vtable_141f1b620 [code]
 * interface:
 *   signature: void class_141f1b620__vf16(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b620; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x88_64, f0xd8_8, f0xda_16, f0xdc_8, f0xdd_8, f0xe0_64, f0xe8_64 */

struct s_14105dce0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint32_t f0xc_32;
            uint16_t f0x10_16;
            uint16_t f0x12_16;
            uint8_t _pad_0x14[28];
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105dce0_1) == 52, "");

struct s_14105dce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105dce0_32) == 16, "");

// 0x14105dce0 class_141f1b620__vf16 (406 bytes)
// likely: that there is no result (heuristic)
void class_141f1b620__vf16(struct class_141f1b620 *this, struct s_14105dce0_1 *a2)
{
    uint64_t r9; // = r9 at entry
    uint128_t xmm1; // = xmm1 at entry
    uint128_t xmm2; // = xmm2 at entry
    uint128_t xmm3; // = xmm3 at entry
    void *v1, *v6, *v7, *v8, *v9;
    uint64_t v2, v5;
    uint32_t v3, v4;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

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
            if (this->f0xdd_8 == 0) {
                if ((uint32_t)sub_14105db80(this) != 1) {
                    a2->f0x30_32 = 63;
                    return;
                }
                v3 = *(uint32_u *)&g_14238fe74;
                v4 = a2->f0x8_32;
                v5 = this->f0x88_64;
                local_14 = v4;
                local_18 = v3;
                local_10 = ((v4 << 8) & 0xffc0) | (local_10 & 0xfffd0020) | 0x50020;
                v6 = (void *)this->f0xe0_64;
                if ((uint32_t)VCALL(v6, 6)(v6, &g_14238fea0, (void *)this + 16, v5, &local_18) /* likely */ != 1) {
                    a2->f0x30_32 = 2;
                    return;
                }
                v7 = (void *)this->f0xe0_64;
                if ((uint32_t)VCALL(v7, 2)(v7) /* likely */ != 1) {
                    a2->f0x30_32 = 2;
                    return;
                }
            }
            a2->f0xc_32 = a2->f0x30_32;
            v8 = (void *)this->f0xe0_64;
            VCALL(v8, 7)(v8) /* likely */;
            a2->f0x30_32 = a2->f0xc_32;
            return;
        }
    }
    if (this->f0xdc_8 == 0) {
        v9 = (void *)this->f0xe0_64;
        VCALL(v9, 2)(v9) /* likely */;
    }
    this->f0xdc_8 = 1;
    return;
}
