/* class_141e668a0::vf80 @ 0x140e2aa40
 * name: class_141e668a0::vf80 (vtable); C name class_141e668a0__vf80
 * 224 bytes, 10 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e2aa8d (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e668a0 (slot 80, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 80 of 0x141e668a0 vtable_141e668a0 [code]
 * interface:
 *   signature: f32@xmm0 class_141e668a0__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e668a0; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32, f0x80_32, f0x88_32, f0x8c_32 */

struct s_140e2aa40_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2aa40_32) == 24, "");

// 0x140e2aa40 class_141e668a0__vf80 (224 bytes)
// likely: the result (heuristic)
__regs_t class_141e668a0__vf80(struct class_141e668a0 *this, void *a2)
{
    float v1, v2, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint64_t v3;
    struct s_140e2aa40_32 *v5;
    uint8_t local_58[8];
    uint8_t local_48[32];

    v1 = this->f0x88_f32;
    v2 = this->f0x78_f32;
    v3 = this->f0x70_64;
    v4 = (this->f0x8c_f32 - v1) * this->f0x80_f32 + v1;
    v5 = (struct s_140e2aa40_32 *)VCALL(a2, 79)(a2, local_48, 0) /* likely */;
    *(uint64_u *)local_58 = v3;
    v6 = v5->f0x0_f32;
    if (v6 > as_f32((uint32_t)v3)) {
        v7 = as_f32((uint32_t)v3) - v6;
        v8 = v7 * v7 + 0.0f;
    } else {
        v9 = v5->f0xc_f32;
        if (!(as_f32((uint32_t)v3) > v9)) {
            v8 = 0.0f;
        } else {
            v10 = as_f32((uint32_t)v3) - v9;
            v8 = v10 * v10 + 0.0f;
        }
    }
    v11 = v5->f0x4_f32;
    v12 = *(float_u *)&local_58[4];
    if (v11 > v12) {
        v13 = v12 - v11;
        v8 = v8 + v13 * v13;
    } else {
        v14 = v5->f0x10_f32;
        if (v12 > v14) {
            v15 = v12 - v14;
            v8 = v8 + v15 * v15;
        }
    }
    v16 = v5->f0x8_f32;
    if (!(v16 > v2)) {
        v16 = v5->f0x14_f32;
        if (!(v2 > v16)) {
            return __regs(/*rax*/ v4 * v4 >= v8, /*xmm0*/ (uint128_t)as_u32(v2));
        }
    }
    v17 = v2 - v16;
    v18 = v17 * v17;
    v8 = v8 + v18;
    return __regs(/*rax*/ v4 * v4 >= v8, /*xmm0*/ (uint128_t)as_u32(v18));
}
