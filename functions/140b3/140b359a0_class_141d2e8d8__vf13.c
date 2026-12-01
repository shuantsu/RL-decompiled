/* class_141d2e8d8::vf13 @ 0x140b359a0
 * name: class_141d2e8d8::vf13 (vtable); C name class_141d2e8d8__vf13
 * 1109 bytes, 12 blocks, 239 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b35a07 (indirect)
 *   0x140b35a46 sub_140375a70
 *   0x140b35ccc (indirect)
 *   0x140b35d64 (indirect)
 *   0x140b35d82 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 addr
 * class: class_141d2e8d8 (slot 13, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 13 of 0x141d2e8d8 vtable_141d2e8d8 [code]
 *   slot 13 of 0x141d301d8 vtable_141d301d8 [code]
 *   slot 13 of 0x141d30260 vtable_141d30260 [code]
 *   slot 13 of 0x141d302f0 vtable_141d302f0 [code]
 * interface:
 *   signature: void class_141d2e8d8__vf13(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d301d8::vf5 at 0x140b33a83, through class_141d301d8::vf13
 */
struct class_141d2e8d8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_140b359a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[24];
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[36];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b359a0_32) == 120, "");

struct s_140b359a0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b359a0_33) == 60, "");

// 0x140b359a0 class_141d2e8d8__vf13 (1109 bytes)
// likely: that there is no result (heuristic)
void class_141d2e8d8__vf13(struct class_141d2e8d8 *this, void *a2, void *a3, uint8_t a4, uint32_t a5)
{
    struct s_140b359a0_32 *v1;
    struct s_140b359a0_33 *v2;
    uint128_t v3;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v19, v20, v21, v22, v23, v24, v25, v26, v28,
        v29, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40;
    uint32_t v15;
    uint64_t v16, v18;
    int32_t v17, v41;
    void *v27, *v36;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint128_t local_f0;

    v1 = (struct s_140b359a0_32 *)this->vt->vf8__purecall(this) /* likely */;
    if (v1->f0x74_32 == 0) {
        v2 = (struct s_140b359a0_33 *)&g_1422b4bf0;
    } else {
        v2 = (struct s_140b359a0_33 *)(this->f0x10_64 + 32);
    }
    v3 = sub_140375a70(0, *(uint128_u *)(a3 + 176), *(uint128_u *)(a3 + 192), *(uint128_u *)(a3 + 208));
    v4 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) * 0.0f;
    v5 = as_f32((uint32_t)__clobbered_xmm2) * 0.0f;
    v6 = as_f32((uint32_t)__clobbered_xmm1);
    v7 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6));
    v8 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 2, 2, 6, 6));
    v9 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5));
    v10 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) * 0.0f;
    v11 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 5, 5));
    v12 = as_f32((uint32_t)__clobbered_xmm3) * 0.0f;
    v13 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5)) * 0.0f;
    v14 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6)) * 0.0f;
    local_f0 = u128(0x3f80000000000000, 0x3f8000003f800000);
    local_128 = as_u32(v7 * 0.0f + v8 + v4 + v14);
    if ((int32_t)v1->f0xc_32 < 1) {
        return;
    }
    v15 = a5;
    v16 = 0;
    v17 = 0;
    do {
        v18 = (int32_t)(*(uint16_u *)(v16 + v1->f0x28_64) * v1->f0x10_32) + v1->f0x18_64;
        v19 = *(float_u *)(v18 + 16);
        v20 = *(float_u *)(v18 + 20);
        v21 = *(float_u *)(v18 + 24);
        v22 = v20 * v2->f0x10_f32 + v19 * v2->f0x0_f32 + v21 * v2->f0x20_f32 + v2->f0x30_f32;
        v23 = v20 * v2->f0x18_f32 + v19 * v2->f0x8_f32 + v21 * v2->f0x28_f32;
        v24 = v19 * v2->f0x4_f32 + v20 * v2->f0x14_f32 + v21 * v2->f0x24_f32;
        local_138 = as_u32(v22);
        v25 = v23 + v2->f0x38_f32;
        v26 = v24 + v2->f0x34_f32;
        local_130 = as_u32(v25);
        local_134 = as_u32(v26);
        if (v15 == 0) {
            VCALL(a2, 7)(a2, &local_138, &local_f0, 2.0f, a4) /* likely */;
        } else {
            v27 = *(ptr_u *)a2;
            v28 = *(float_u *)(v18 + 84) * v1->f0x4c_f32;
            v29 = *(float_u *)(v18 + 80) * v1->f0x48_f32 * 0.5f;
            v30 = v29 * as_f32(local_128);
            v31 = v29 * (v6 * 0.0f + as_f32((uint32_t)v3) + v5 + v12);
            v32 = v29 * (v9 * 0.0f + v11 + v10 + v13);
            local_124 = as_u32(v31 + v22);
            local_118 = as_u32(v22 - v31);
            local_120 = as_u32(v32 + v26);
            local_114 = as_u32(v26 - v32);
            local_11c = as_u32(v30 + v25);
            local_110 = as_u32(v25 - v30);
            VTCALL(v27, 6)(a2, &local_118, &local_124, &local_f0, a4, 0) /* likely */;
            v33 = as_f32(local_138);
            v34 = as_f32(local_134);
            v35 = as_f32(local_130);
            v36 = *(ptr_u *)a2;
            v37 = v28 * 0.5f;
            v38 = (as_f32((uint32_t)v3) * 0.0f + v6 + v5 + v12) * v37;
            v39 = (v11 * 0.0f + v9 + v10 + v13) * v37;
            v40 = (v8 * 0.0f + v7 + v4 + v14) * v37;
            local_10c = as_u32(v38 + v33);
            local_100 = as_u32(v33 - v38);
            local_108 = as_u32(v39 + v34);
            local_fc = as_u32(v34 - v39);
            local_104 = as_u32(v40 + v35);
            local_f8 = as_u32(v35 - v40);
            VTCALL(v36, 6)(a2, &local_100, &local_10c, &local_f0, a4, 0) /* likely */;
        }
        v41 = v17 + 1;
        v16 = v16 + 2;
        v17 = v41;
    } while (v17 < (int32_t)v1->f0xc_32);
    return;
}
