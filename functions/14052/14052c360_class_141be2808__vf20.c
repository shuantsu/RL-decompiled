/* class_141be2808::vf20 @ 0x14052c360
 * name: class_141be2808::vf20 (vtable); C name class_141be2808__vf20
 * 880 bytes, 11 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14052c3e6 sqrt (import)
 *   0x14052c56f sub_140521750
 *   0x14052c634 sub_140521750
 *   0x14052c679 (indirect)
 *   0x14052c6c8 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141be2808 (slot 20, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 20 of 0x141be2808 vtable_141be2808 [code]
 *   slot 20 of 0x141be2980 vtable_141be2980 [code]
 *   slot 20 of 0x141be3310 vtable_141be3310 [code]
 *   slot 20 of 0x141c022d8 vtable_141c022d8 [code]
 *   slot 20 of 0x141c023d0 vtable_141c023d0 [code]
 * interface:
 *   signature: void class_141be2808__vf20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14052c360_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[16];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[4];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[4];
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    uint8_t _pad_0xcc[4];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[740];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052c360_1) == 972, "");

struct class_141be2808; /* likely: a class, its layout is in types.h; fields used here: f0xb0_32, f0xb4_32, f0xb8_32, f0x368_32 */

// 0x14052c360 class_141be2808__vf20 (880 bytes)
// likely: that there is no result (heuristic)
void class_141be2808__vf20(struct class_141be2808 *this, struct s_14052c360_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v13, v14, v16, v17, v18, v20, v23, v24;
    uint128_t v8, v9, v15, v19;
    void *v10, *v25;
    uint32_t v11, v12, v21, v22;
    uint8_t local_88[12];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = this->f0xb4_f32;
    v2 = v1 - a2->f0x3c4_f32;
    v3 = this->f0xb0_f32;
    v4 = v3 - a2->f0x3c0_f32;
    v5 = this->f0xb8_f32;
    v6 = v5 - a2->f0x3c8_f32;
    v7 = v2 * v2 + v4 * v4 + v6 * v6;
    v8 = v_fconvert32to64x2((uint64_t)as_u32(v7));
    if (0.0 > as_f64((uint64_t)v8)) {
        v9 = sqrt(v8, v8, v7) /* likely */;
    } else {
        v9 = v_fsqrt64x2(v8);
    }
    if (!((float)as_f64((uint64_t)v9) > this->f0x368_f32)) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 94)(v10, 0, 0, 0, 0, 0) /* likely */;
    } else {
        v11 = a2->f0x80_32;
        v12 = a2->f0x88_32;
        v13 = v3 * a2->f0xa4_f32;
        *(uint64_u *)local_88 = 0x3f800000;
        v14 = v5 * a2->f0xc4_f32;
        *(uint32_u *)&local_88[8] = 0;
        v15 = this->f0x368_32;
        v16 = v1 * a2->f0xb4_f32 + v13 + v14 + a2->f0xd4_f32;
        v17 = as_f32((uint32_t)v_sitof32x4((uint128_t)v11));
        v18 = v1 * a2->f0xb0_f32 + v3 * a2->f0xa0_f32 + v5 * a2->f0xc0_f32 + a2->f0xd0_f32;
        v19 = (uint128_t)as_u32(v1 * a2->f0xb8_f32 + v3 * a2->f0xa8_f32 + v5 * a2->f0xc8_f32 + a2->f0xd8_f32);
        shadow_3 = (int32_t)f32_to_i32_nearest(v17 + v17 - 0.5f) >> 1;
        v20 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v12 + v11)));
        shadow_1 = -((int32_t)f32_to_i32_nearest(-0.5f - (v20 + v20)) >> 1);
        if ((uint8_t)sub_140521750(v18, v19, v15, local_88, 0x3f800000, a2, v17, (uint32_t)v_sitof32x4((uint128_t)v12), &shadow_3, &shadow_1) != 0) {
            v21 = a2->f0x84_32;
            v22 = a2->f0x8c_32;
            *(uint32_u *)local_88 = 0;
            *(uint64_u *)&local_88[4] = 0x3f800000;
            v23 = as_f32((uint32_t)v_sitof32x4((uint128_t)v21));
            shadow_2 = (int32_t)f32_to_i32_nearest(v23 + v23 - 0.5f) >> 1;
            v24 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v22 + v21)));
            shadow_0 = -((int32_t)f32_to_i32_nearest(-0.5f - (v24 + v24)) >> 1);
            if ((uint8_t)sub_140521750(v16, v19, this->f0x368_32, local_88, 0xbf800000, a2, v23, (uint32_t)v_sitof32x4((uint128_t)v22), &shadow_2, &shadow_0) != 0) {
                v25 = *(ptr_u *)&g_1424f43b0;
                VCALL(v25, 94)(v25, 1, shadow_3, shadow_2, shadow_1, shadow_0) /* likely */;
            }
        }
    }
    return;
}
