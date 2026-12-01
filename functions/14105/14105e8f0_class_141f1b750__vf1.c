/* class_141f1b750::vf1 @ 0x14105e8f0
 * name: class_141f1b750::vf1 (vtable); C name class_141f1b750__vf1
 * 549 bytes, 14 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105e971 sub_14100a470
 *   0x14105ea7b (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * class: class_141f1b750 (slot 1, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 1 of 0x141f1b750 vtable_141f1b750 [code]
 * interface:
 *   signature: void class_141f1b750__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1b750::vf16 at 0x14105e727, through class_141f1b750::vf1 (vf1_DumpTempAllocsToFile)
 */
struct class_141f1b750; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x30_64, f0xf0_64, f0xfc_64, f0x102_16, f0x108_64, f0x110_32, f0x114_32, f0x118_32, f0x11c_32, f0x134_32, f0x13a_16, f0x140_64, f0x160_32, f0x164_32, f0x168_32, … (18 in all) */

struct s_14105e8f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[10];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105e8f0_1) == 52, "");

struct s_14105e8f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[232];
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105e8f0_32) == 260, "");

// 0x14105e8f0 class_141f1b750__vf1 (549 bytes)
// likely: that there is no result (heuristic)
void class_141f1b750__vf1(struct class_141f1b750 *this, struct s_14105e8f0_1 *a2)
{
    uint32_t v1, v3, v4, v7, v8, v9, v14, v16;
    struct s_14105e8f0_32 *v2;
    void *v5, *v6, *v13, *v15;
    float v10, v12;
    uint16_t v11;
    uint8_t local_28[16];

    v1 = this->f0x164_32 - this->f0x102_16;
    v2 = (struct s_14105e8f0_32 *)this->f0x30_64;
    v3 = v2->f0x100_32;
    if (v3 != 0) {
        *(uint64_u *)local_28 = v2->f0xf8_64;
    } else {
        *(uint64_u *)local_28 = 0;
    }
    v4 = this->f0x160_32;
    v5 = (void *)this + 296;
    *(uint32_u *)&local_28[8] = v3;
    *(uint128_u *)local_28 = *(uint128_u *)local_28;
    sub_14100a470(local_28, (void *)this + 240, v5, v4, v1);
    v6 = *(ptr_u *)(this->f0x30_64 + 8);
    if ((*(uint32_u *)(v6 == NULL ? 8 : (uint64_t)v6 - 16) & 0x100000) != 0) {
        v7 = this->f0x134_32;
        v8 = this->f0x170_32 + v1;
        this->f0x170_32 = v8;
        if (v7 == 45 || v7 == 17) {
            v9 = this->f0x110_32;
            v10 = this->f0x168_f32 * 0.875f;
            this->f0x170_32 = 0;
            v11 = this->f0x13a_16;
            v12 = this->f0x16c_f32 * 0.875f;
            this->f0x168_f32 = (float)(int64_t)(uint64_t)v8 * 0.125f + v10;
            this->f0x16c_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)v11)) * 0.125f + v12;
            if (v9 != -1) {
                a2->f0x2c_32 = this->f0x11c_32;
                a2->f0x20_32 = this->f0x160_32 + this->f0x110_32;
                a2->f0x28_32 = this->f0x118_32;
                a2->f0x24_f32 = this->f0x168_f32 / this->f0x16c_f32;
            }
        }
    }
    this->f0x160_32 = this->f0x160_32 + v1;
    if (this->f0x102_16 == 0) {
        v13 = (void *)this->f0x8_64;
        VCALL(v13, 2)(v13, 8, __noarg, v4) /* likely */;
        this->f0xf0_64 = 0;
        this->f0xfc_64 = 43;
        this->f0x108_64 = 0;
        this->f0x110_32 = 0xffffffff;
        this->f0x114_32 = 0x3f800000;
        this->f0x118_32 = 0xffffffff;
        this->f0x11c_32 = 1;
        a2->f0x0_64 = 0;
        a2->f0x12_16 = 0;
    }
    v14 = this->f0x134_32;
    if (v14 == 45 || v14 == 17) {
        v15 = (void *)this + 328;
        *(uint128_u *)v15 = *(uint128_u *)&a2->f0x20_32;
        *(uint128_u *)a2 = *(uint128_u *)v5;
        *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)((void *)this + 312);
        *(uint128_u *)&a2->f0x20_32 = *(uint128_u *)v15;
        this->f0x140_64 = 0;
        v16 = this->f0x134_32;
    } else {
        v16 = v14;
    }
    a2->f0x30_32 = v16;
    return;
}
