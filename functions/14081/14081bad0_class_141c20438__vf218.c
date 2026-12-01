/* class_141c20438::vf218 @ 0x14081bad0
 * name: class_141c20438::vf218 (vtable); C name class_141c20438__vf218
 * 344 bytes, 20 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14081bb97 sqrt (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * class: class_141c20438 (slot 218, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 218 of 0x141c20438 vtable_141c20438 [code]
 *   slot 218 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 218 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 218 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 218 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 218 of 0x141eda310 vtable_141eda310 [code]
 *   slot 218 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 218 of 0x141edb440 vtable_141edb440 [code]
 *   slot 218 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 218 of 0x141edc570 vtable_141edc570 [code]
 *   slot 218 of 0x141edce08 vtable_141edce08 [code]
 *   slot 218 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141c20438__vf218(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0xc9_8, f0x2a0_64, f0x2c8_32, f0x2f8_32, f0x37c_32, f0x384_32 */

struct s_14081bad0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081bad0_1) == 12, "");

struct s_14081bad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    uint32_t f0x2a0_32;
    uint8_t _pad_0x2a4[40];
    union { uint32_t f0x2cc_32; float f0x2cc_f32; };
    uint8_t _pad_0x2d0[288];
    uint64_t f0x3f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081bad0_32) == 1016, "");

// 0x14081bad0 class_141c20438__vf218 (344 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf218(struct class_141c20438 *this, struct s_14081bad0_1 *a2)
{
    struct s_14081bad0_32 *v1, *v15;
    float v2, v4, v5, v6, v7, v8, v9, v10, v11, v14;
    uint8_t v3;
    uint128_t v12, v13;

    v1 = (struct s_14081bad0_32 *)this->f0x2a0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x2f8_f32;
    if (f32_unordered(v2, 0.0f) || f32_lessgreater(v2, 0.0f)) {
        v3 = this->f0x2c8_32;
        if ((v3 & 0x10) == 0) {
            if ((v3 & 4) == 0) {
                v4 = 2.0f;
            } else {
                v5 = 1.0f / this->f0x37c_f32;
                v4 = f32_max_x86(2.0f, v5);
            }
        } else {
            v6 = 1.0f / this->f0x384_f32;
            v4 = f32_max_x86(2.0f, v6);
        }
        v7 = a2->f0x0_f32;
        v8 = a2->f0x4_f32;
        v9 = a2->f0x8_f32;
        v10 = v9 * v9;
        v11 = v8 * v8 + v7 * v7 + v10;
        v12 = v_fconvert32to64x2((uint64_t)as_u32(v11));
        if (0.0 > as_f64((uint64_t)v12)) {
            v13 = sqrt(v12, v11, v10) /* likely */;
        } else {
            v13 = v_fsqrt64x2(v12);
        }
        v14 = (float)as_f64((uint64_t)v13) * v4 / (v2 * 0.6f * *(float_u *)((void *)this + (this->f0xc9_8 != 4 ? (uint32_t)864 : 868))) + 0.5f;
    } else {
        v14 = 0.5f;
    }
    v1->f0x2cc_f32 = v14;
    v15 = (struct s_14081bad0_32 *)this->f0x2a0_64;
    if ((v15->f0x2a0_32 & 0x400) != 0 && v15->f0x3f0_64 != 0) {
        v15->f0x2cc_f32 = v15->f0x2cc_f32 + 2.0f;
    }
    return;
}
