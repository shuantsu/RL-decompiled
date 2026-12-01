/* class_141f20d68::vf36 @ 0x141081410
 * name: class_141f20d68::vf36 (vtable); C name class_141f20d68__vf36
 * 623 bytes, 21 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141081478 sub_140fa33c0
 *   0x14108150a sub_141086a00
 *   0x1410815b2 (indirect)
 *   0x141081644 (indirect)
 *   0x141081654 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141f20d68 (slot 36, overrides _purecall) [likely]
 * vtable slots:
 *   slot 36 of 0x141f20d68 vtable_141f20d68 [code]
 * interface:
 *   signature: i64@rax class_141f20d68__vf36(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f21100::vf40 at 0x1410864f6, through class_141f21100::vf36 (vf36__purecall)
 */
struct class_141f20d68; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x28_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x54_16, f0x58_64, f0x68_32, f0x74_32, f0x78_32, f0x80_32, f0x9a_16, f0x9c_16 */

struct s_140fa33c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141081410_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint16_t f0xc_16;
    uint8_t _pad_0xe[6];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141081410_32) == 24, "");

struct s_141081410_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
    uint32_t f0x2a0_32;
    uint8_t _pad_0x2a4[100];
    union { uint32_t f0x308_32; float f0x308_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141081410_33) == 780, "");

// 0x141081410 class_141f20d68__vf36 (623 bytes)
// likely: the result (heuristic)
uint64_t class_141f20d68__vf36(struct class_141f20d68 *this, struct s_140fa33c0_0 *a2)
{
    uint32_t v1, v5, v7, v9, v10, v11, v12, v15, v16, v18, v19, v20;
    uint64_t v2, v13, v14;
    struct s_141081410_32 *v3;
    uint16_t v4, v8, v21;
    struct s_141081410_33 *v6;
    void *v17, *v23, *v24;
    float v22;
    uint8_t local_58[8];
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint8_t local_3b;
    uint32_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint64_t local_20;

    v1 = this->f0x68_32;
    local_38 = 0;
    local_30 = 0;
    v2 = sub_140fa33c0(a2, v1, local_28, (void *)this + 64, (void *)this + 56, (void *)this + 60, (void *)this + 48, (void *)this + 52, &local_38, 0, 0);
    if ((uint32_t)v2 != 1) {
        return v2;
    }
    v3 = (struct s_141081410_32 *)local_20;
    v4 = v3->f0x0_16;
    this->f0x9c_16 = v4;
    if (v4 != 2 && v4 != 0x8311) {
        return 7;
    }
    v5 = v3->f0x2_16;
    *(uint32_u *)local_58 = v3->f0x4_32;
    *(uint32_u *)&local_58[4] = v3->f0x14_32;
    v6 = (struct s_141081410_33 *)this->f0x18_64;
    v7 = ((v5 << 7) & 0xffc0) | (local_50 & 0xfff80010) | 0x10;
    v6->f0x298_64 = *(uint64_u *)local_58;
    v6->f0x2a0_32 = v7;
    if (local_38 != 0) {
        sub_141086a00(this, &local_38);
    }
    v8 = v3->f0xc_16;
    this->f0x80_32 = v8;
    this->f0x9a_16 = 64;
    v9 = this->f0x30_32;
    v10 = this->f0x34_32;
    v11 = this->f0x3c_32;
    v12 = v10 + v9;
    this->f0x28_32 = (v9 << 6) / v3->f0xc_16;
    if (v11 == 0 || this->f0x54_16 == 1) {
        this->f0x78_32 = v12;
        this->f0x74_32 = v10;
        this->f0x3c_32 = ((v9 / v8) << 6) - 1;
        v13 = v9;
        v14 = v8;
    } else {
        v15 = (this->f0x38_32 >> 6) * v8 + v10;
        this->f0x74_32 = v15;
        v16 = v8 * ((v11 + 1) >> 6) + v10;
        this->f0x78_32 = v16;
        if (v11 < this->f0x38_32 || v15 > v12 || v16 > v12) {
            return 7;
        }
        v13 = v15;
        v14 = v16;
    }
    v17 = (void *)this->f0x58_64;
    VCALL(v17, 4)(v17, &local_48, v13, v14) /* likely */;
    v18 = this->f0x38_32;
    v19 = this->f0x3c_32;
    if (v19 <= v18) {
        return 2;
    }
    v20 = this->f0x28_32;
    if (v18 <= v20 && v19 < v20) {
        v21 = this->f0x54_16;
        v22 = (float)(int64_t)(uint64_t)v3->f0x4_32 * as_f32((uint32_t)v_sitof32x4((uint128_t)v3->f0xc_16)) * (0.001f / as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0x9a_16)));
        local_48 = as_u32(v22);
        if (v21 != 1) {
            local_44 = this->f0x74_32;
            local_40 = this->f0x78_32;
        }
        local_3b = f32_to_i32_trunc(*(float_u *)(this->f0x18_64 + 776));
        v23 = (void *)this->f0x58_64;
        VCALL(v23, 5)(v23, &local_48, v22) /* likely */;
        v24 = (void *)this->f0x58_64;
        v2 = VCALL(v24, 6)(v24, this->f0x80_32) /* likely */;
        return v2;
    }
    return 2;
}
