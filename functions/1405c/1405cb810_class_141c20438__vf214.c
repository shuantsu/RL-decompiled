/* class_141c20438::vf214 @ 0x1405cb810
 * name: class_141c20438::vf214 (vtable); C name class_141c20438__vf214
 * 357 bytes, 13 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405cb89f sqrt (import)
 *   0x1405cb954 sub_140830250
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * class: class_141c20438 (slot 214, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 214 of 0x141c20438 vtable_141c20438 [code]
 *   slot 214 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 214 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 214 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 214 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 214 of 0x141eda310 vtable_141eda310 [code]
 *   slot 214 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 214 of 0x141edb440 vtable_141edb440 [code]
 *   slot 214 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 214 of 0x141edc570 vtable_141edc570 [code]
 *   slot 214 of 0x141edce08 vtable_141edce08 [code]
 *   slot 214 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141c20438__vf214(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c20438::vf99 at 0x1405c3c8c, through class_141c20438::vf214
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0x2c8_32, f0x440_64 */

struct s_1405cb810_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cb810_1) == 12, "");

struct s_1405cb810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[604];
    union { uint32_t f0x25c_32; float f0x25c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cb810_32) == 608, "");

// 0x1405cb810 class_141c20438__vf214 (357 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf214(struct class_141c20438 *this, struct s_1405cb810_1 *a2)
{
    float v1, v2, v3, v4, v7, v8, v9;
    uint128_t v5, v6;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;

    if ((this->f0x2c8_32 & 0x400000) != 0) {
        return;
    }
    v1 = a2->f0x4_f32 - this->f0x94_f32;
    v2 = a2->f0x8_f32 - this->f0x98_f32;
    v3 = a2->f0x0_f32 - this->f0x90_f32;
    v4 = v1 * v1 + v3 * v3 + v2 * v2;
    v5 = v_fconvert32to64x2((uint64_t)as_u32(v4));
    if (0.0 > as_f64((uint64_t)v5)) {
        v6 = sqrt(v5) /* likely */;
    } else {
        v6 = v_fsqrt64x2(v5);
    }
    v7 = (float)as_f64((uint64_t)v6);
    if (!(v7 > 4.0f)) {
        return;
    }
    if (f32_unordered(v4, 1.0f) || f32_lessgreater(v4, 1.0f)) {
        if (!(1e-8f > v4)) {
            v8 = 1.0f / f32_sqrt(v4);
            v3 = v8 * v3;
            v1 = v8 * v1;
            v2 = v8 * v2;
        } else {
            v3 = 0.0f;
            v1 = 0.0f;
            v2 = 0.0f;
        }
    }
    v9 = f32_min_x86(v7 * 0.75f, *(float_u *)(this->f0x440_64 + 604));
    local_58 = as_u32(v9 * v3);
    local_54 = as_u32(v9 * v1);
    local_50 = as_u32(v9 * v2);
    sub_140830250(this, &local_58);
    return;
}
