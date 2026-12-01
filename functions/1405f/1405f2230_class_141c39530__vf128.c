/* class_141c39530::vf128 @ 0x1405f2230
 * name: class_141c39530::vf128 (vtable); C name class_141c39530__vf128
 * 176 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f22b7 sqrt (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c39530 (slot 128, overrides sub_1405f2220) [likely]
 * vtable slots:
 *   slot 128 of 0x141c39530 vtable_141c39530 [code]
 * interface:
 *   signature: f32@xmm0 class_141c39530__vf128(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c39128::vf92 at 0x140603946, through class_141c39128::vf128
 */
struct class_141c39530; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x148_32, f0x150_32 */

struct s_1405f2230_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1405f2230_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f2230_32) == 152, "");

struct s_1405f2230_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    union { uint32_t f0x1a8_32; float f0x1a8_f32; };
    union { uint32_t f0x1ac_32; float f0x1ac_f32; };
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f2230_33) == 436, "");

// 0x1405f2230 class_141c39530__vf128 (176 bytes)
// likely: the result (heuristic)
float class_141c39530__vf128(struct class_141c39530 *this)
{
    struct s_1405f2230_32 *v1;
    struct s_1405f2230_33 *v2;
    float v3, v4, v5, v6, v7, v9;
    uint128_t v8;

    v1 = (struct s_1405f2230_32 *)this->f0x88_64;
    if (v1 == NULL) {
        return as_f32(this->f0x148_32);
    }
    v2 = (struct s_1405f2230_33 *)v1->f0x90_64;
    if (v2 == NULL) {
        return as_f32(this->f0x148_32);
    }
    v3 = this->f0x150_f32;
    if (v3 > 0.0001f) {
        v4 = v2->f0x1a8_f32;
        v5 = v2->f0x1ac_f32;
        v6 = v2->f0x1b0_f32;
        v7 = v6 * v6;
        v8 = v_fconvert32to64x2((uint64_t)as_u32(v5 * v5 + v4 * v4 + v7));
        if (0.0 > as_f64((uint64_t)v8)) {
            v9 = (float)as_f64((uint64_t)sqrt(v8, v2, v7) /* likely */) / v3;
            return v9;
        }
        return (float)as_f64((uint64_t)v_fsqrt64x2(v8)) / v3;
    }
    return as_f32(this->f0x148_32);
}
