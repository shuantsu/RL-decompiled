/* class_14203b588::vf11 @ 0x1415bf030
 * name: class_14203b588::vf11 (vtable); C name class_14203b588__vf11
 * 865 bytes, 25 blocks, 204 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415bf0b4 sub_1416257c0
 *   0x1415bf0d3 sub_1416257c0
 *   0x1415bf0f2 sub_141626760
 *   0x1415bf111 sub_1416257c0
 *   0x1415bf133 sub_1416257c0
 *   0x1415bf155 sub_1416257c0
 *   0x1415bf177 sub_1416257c0
 *   0x1415bf199 sub_141625540
 *   0x1415bf1cc sub_1416253e0
 *   0x1415bf1e1 sub_1416253e0
 *   0x1415bf21c cosf (import)
 *   0x1415bf22c sinf (import)
 *   0x1415bf274 cosf (import)
 *   0x1415bf284 sinf (import)
 *   0x1415bf369 sub_141650600
 *   0x1415bf370 sub_141650390
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * class: class_14203b588 (slot 11, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 11 of 0x14203b588 vtable_14203b588 [code]
 * interface:
 *   signature: void class_14203b588__vf11(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416257e0_0; /* likely: accessed elsewhere (types.h) */

struct class_14203b588; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_1415bf030_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t _pad_0x38[4];
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint32_t f0x40_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[55];
            uint8_t f0x37_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bf030_32) == 68, "");

// 0x1415bf030 class_14203b588__vf11 (865 bytes)
// likely: that there is no result (heuristic)
void class_14203b588__vf11(struct class_14203b588 *this, uint32_t a2, struct s_1416257e0_0 *a3)
{
    bool v1, v2;
    uint8_t v3, v4, v18;
    uint128_t v5, v13, v14, v17;
    struct s_1415bf030_32 *v6;
    uint32_t v7, v21;
    float v8, v9, v10, v11, v16;
    uint64_t v12, v15, v19, v20;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = 0;
    local_b0 = 0x4010000000000000;
    local_a8 = 0x4046800000000000;
    local_a0 = 0x3ff0000000000000;
    local_98 = 0x4010000000000000;
    local_90 = 0x4010000000000000;
    local_88 = 0x3ff0000000000000;
    shadow_3 = 0;
    local_b8 = 1;
    if (a2 != 0) {
        if (*(uint8_t *)sub_1416257c0(a3, &shadow_1, &local_b0) == 0) {
            return;
        }
    }
    if (a2 >= 2) {
        if (*(uint8_t *)sub_1416257c0((void *)a3 + 32, &shadow_1, &local_a8) == 0) {
            return;
        }
    }
    if (a2 >= 3) {
        if (*(uint8_t *)sub_141626760((void *)a3 + 64, &shadow_1, &shadow_3) == 0) {
            return;
        }
    }
    if (a2 >= 4) {
        if (*(uint8_t *)sub_1416257c0((void *)a3 + 96, &shadow_1, &local_a0) == 0) {
            return;
        }
    }
    if (a2 >= 5) {
        if (*(uint8_t *)sub_1416257c0((void *)a3 + 128, &shadow_1, &local_98) == 0) {
            return;
        }
    }
    if (a2 >= 6) {
        if (*(uint8_t *)sub_1416257c0((void *)a3 + 160, &shadow_1, &local_90) == 0) {
            return;
        }
    }
    v1 = a2 < 7;
    if (!v1) {
        if (*(uint8_t *)sub_1416257c0((void *)a3 + 192, &shadow_1, &local_88) == 0) {
            return;
        }
    }
    v2 = a2 < 8;
    if (!v2) {
        if (*(uint8_t *)sub_141625540((void *)a3 + 224, &shadow_1, &local_b8) == 0) {
            return;
        }
    }
    if (v1) {
        v3 = 0;
    } else {
        v3 = (uint8_t)sub_1416253e0((void *)a3 + 192);
    }
    if (v2) {
        v4 = 0;
    } else {
        v4 = (uint8_t)sub_1416253e0((void *)a3 + 224);
    }
    v5 = local_b0;
    v6 = (struct s_1415bf030_32 *)this->f0x40_64;
    local_80 = 0;
    local_78 = 0;
    v7 = v6->f0x40_32;
    v8 = as_f32((uint32_t)v_fconvert64to32x2(v5)) * 20.0f;
    v6->f0x40_32 = v7;
    v6->f0x3c_f32 = v8;
    v9 = as_f32((uint32_t)cosf(v7) /* likely */) * v8;
    v10 = as_f32((uint32_t)sinf(v7) /* likely */) * v8;
    v6->f0x28_f32 = v9;
    v6->f0x2c_f32 = v10;
    v11 = v6->f0x3c_f32;
    v12 = v_fconvert64to32x2((uint128_t)local_a8);
    v6->f0x3c_f32 = v11;
    v13 = v_fconvert32to64x2(v12);
    v14 = insert128(v13, as_u64(as_f64((uint64_t)v13) * 3.141592653589793 / 180.0), 0, 64);
    v15 = v_fconvert64to32x2(v14);
    v6->f0x40_32 = v15;
    v16 = as_f32((uint32_t)cosf(v15, v14) /* likely */) * v11;
    v17 = sinf(v15) /* likely */;
    v6->f0x28_f32 = v16;
    v6->f0x2c_f32 = as_f32((uint32_t)v17) * v11;
    v18 = v6->f0x37_8;
    v6->f0x34_32 = shadow_3;
    v6->f0x37_8 = v18;
    *(uint8_t *)(this->f0x40_64 + 55) = f64_to_i64_trunc(as_f64(local_a0) * 255.0);
    *(float_u *)(this->f0x40_64 + 32) = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)local_98)) * 20.0f;
    *(float_u *)(this->f0x40_64 + 36) = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(f64_max_x86(0.0, as_f64(local_90))))) * 20.0f;
    *(uint32_u *)(this->f0x40_64 + 48) = v_fconvert64to32x2((uint128_t)local_88);
    *(uint32_u *)(this->f0x40_64 + 28) = local_b8 < 15 ? local_b8 : 15;
    v19 = this->f0x40_64 + 24;
    *(uint32_u *)v19 = *(uint32_u *)v19 | ((uint32_t)-(int32_t)(v3 != 0) & 0x20);
    v20 = this->f0x40_64 + 24;
    *(uint32_u *)v20 = *(uint32_u *)v20 | ((uint32_t)-(int32_t)(v4 != 0) & 0x10);
    v21 = local_80;
    if ((uint8_t)(v21 & 0x1f) < 10) {
        return;
    }
    if (((uint8_t)(v21 >> 9) & 1) == 0) {
        sub_141650390(&local_80);
        return;
    }
    sub_141650600(&local_80);
    return;
}
