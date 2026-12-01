/* class_141ea9b80::vf212 @ 0x140f2bee0
 * name: class_141ea9b80::vf212 (vtable); C name class_141ea9b80__vf212
 * 725 bytes, 24 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2bf00 sub_140f030d0
 *   0x140f2bf15 sub_140f41750
 *   0x140f2bf3c sub_140f1dc90
 *   0x140f2bfdb sub_140efd200
 *   0x140f2c0b8 sqrt (import)
 *   0x140f2c17a sub_14098acf0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * class: class_141ea9b80 (slot 212, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 212 of 0x141ea9b80 vtable_141ea9b80 [code]
 *   slot 212 of 0x141eaa230 vtable_141eaa230 [code]
 * interface:
 *   signature: void class_141ea9b80__vf212(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea9b80; /* likely: a class, its layout is in types.h; fields used here: f0x288_64 */

struct s_140f2bee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_14098acf0_0 * */
    uint8_t _pad_0x210[1004];
    uint64_t f0x5fc_64;
    uint32_t f0x604_32;
    uint8_t _pad_0x608[528];
    uint8_t f0x818_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2bee0_32) == 2073, "");

struct s_140f2bee0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2bee0_33) == 12, "");

struct s_14098acf0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f2bee0 class_141ea9b80__vf212 (725 bytes)
// likely: that there is no result (heuristic)
void class_141ea9b80__vf212(struct class_141ea9b80 *this)
{
    struct s_140f2bee0_32 *v1, *v3;
    uint64_t v2, v16, v25, v27;
    uint32_t v4, v26;
    float v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v17, v20, v21, v22, v23;
    struct s_140f2bee0_33 *v8;
    uint128_t v18;
    double v19;
    struct s_14098acf0_0 *v24;
    uint8_t local_a8[8];
    uint32_t local_a0;
    uint8_t local_98[8];
    uint32_t local_90;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140f2bee0_32 *)this->f0x288_64;
    if ((v1->f0x818_8 & 1) == 0) {
        v2 = 0;
    } else if ((uint32_t)sub_140f030d0(v1) != 0) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    sub_140f41750(this, v2);
    v3 = (struct s_140f2bee0_32 *)this->f0x288_64;
    v4 = v3->f0x604_32;
    *(uint64_u *)local_a8 = v3->f0x5fc_64;
    local_a0 = v4;
    if ((uint32_t)sub_140f1dc90(this) == 0) {
        return;
    }
    v5 = as_f32(local_a0);
    v6 = *(float_u *)&local_a8[4];
    v7 = *(float_u *)local_a8;
    if (0.0001f > as_f32(as_u32(v7) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v6) & 0x7fffffff)) {
        if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            return;
        }
    }
    v8 = (struct s_140f2bee0_33 *)sub_140efd200(this, local_98);
    v9 = v8->f0x0_f32;
    v10 = v8->f0x4_f32;
    v11 = v8->f0x8_f32;
    v12 = v10 * v10 + v9 * v9 + v11 * v11;
    if (f32_unordered(v12, 1.0f) || f32_lessgreater(v12, 1.0f)) {
        if (!(1e-8f > v12)) {
            v13 = 1.0f / f32_sqrt(v12);
            v14 = v13 * v9;
            v15 = v13 * v10;
            v11 = v13 * v11;
        } else {
            v14 = 0.0f;
            v15 = 0.0f;
            v11 = 0.0f;
        }
    } else {
        v16 = v8->f0x0_64;
        *(uint64_u *)local_98 = v16;
        v14 = *(float_u *)local_98;
        v15 = as_f32((uint32_t)(v16 >> 32));
    }
    v17 = v7 * v7 + v6 * v6 + v5 * v5;
    v18 = v_fconvert32to64x2((uint64_t)as_u32(v17));
    if (0.0 > as_f64((uint64_t)v18)) {
        v19 = as_f64((uint64_t)sqrt(this, local_98, v17) /* likely */);
    } else {
        v19 = as_f64((uint64_t)v_fsqrt64x2(v18));
    }
    v20 = (float)v19;
    v21 = v20 * v14 - v7;
    v22 = v20 * v15 - v6;
    v23 = v20 * v11 - v5;
    if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v21) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v22) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v23) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                return;
            }
        }
    }
    v24 = (struct s_14098acf0_0 *)v3->f0x208_64;
    if (v24 != NULL) {
        v25 = *(uint64_u *)&g_1423e7980;
        v26 = *(uint32_u *)&g_1423e7988;
        shadow_0 = 0;
        v27 = shadow_0;
        *(float_u *)local_a8 = v21;
        *(float_u *)&local_a8[4] = v22;
        local_a0 = as_u32(v23);
        *(uint64_u *)local_98 = v25;
        local_90 = v26;
        sub_14098acf0(v24, local_a8, local_98, v27, 2) /* likely */;
    }
    return;
}
