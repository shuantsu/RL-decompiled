/* class_141f424e8::vf7 @ 0x14111f970
 * name: class_141f424e8::vf7 (vtable); C name class_141f424e8__vf7
 * 362 bytes, 12 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111fa3e (indirect)
 *   0x14111fa52 sub_14111ee00
 *   0x14111fa66 sub_140fd59c0
 *   0x14111fa86 (indirect)
 *   0x14111fa93 (indirect)
 *   0x14111fa9f (indirect)
 *   0x14111fac3 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * globals:
 *   0x142519da8 g_142519da8 read 8
 * class: class_141f424e8 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141f424e8 vtable_141f424e8 [code]
 * interface:
 *   signature: void class_141f424e8__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14111f970_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111f970_1) == 20, "");

struct class_141f424e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_64, f0x20_64, f0x28_32, f0x2c_64, f0x34_32, f0x38_8 */

struct s_14111f970_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111f970_32) == 12, "");

struct s_14111f970_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111f970_33) == 20, "");

// 0x14111f970 class_141f424e8__vf7 (362 bytes)
// likely: that there is no result (heuristic)
void class_141f424e8__vf7(struct class_141f424e8 *this, struct s_14111f970_1 *a2)
{
    uint16_t v1;
    float v2, v5, v7;
    uint128_t v3, v4, v9;
    uint32_t v6;
    void *v8, *v11, *v13, *v15;
    struct s_14111f970_33 *v10;
    uint64_t v12, v14, v16;
    uint8_t local_28[16];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (*(uint64_u *)&g_142519da8 == 0) {
        return;
    }
    v1 = a2->f0x12_16;
    v2 = *(float_u *)(this->f0x8_64 + 8) * 0.05f;
    if (!(v2 >= -37.0f) || v2 > 37.0f) {
        v3 = (uint128_t)as_u32(v2);
        v4 = 0;
    } else if (f32_lessgreater(v2, 0.0f)) {
        v5 = v2 * 27866352.0f + 1065353200.0f;
        v6 = f32_to_i64_trunc(v5);
        shadow_3 = v6 & 0xff800000;
        shadow_2 = (v6 & 0x7fffff) + 0x3f800000;
        v7 = as_f32(shadow_2);
        v3 = (uint128_t)as_u32(v5);
        v4 = (uint128_t)as_u32(((v7 * 0.32518977f + 0.020805772f) * v7 + 0.65304345f) * as_f32(shadow_3));
    } else {
        v3 = (uint128_t)as_u32(v2);
        v4 = 0x3f800000;
    }
    if (this->f0x38_8 != 0) {
        v8 = (void *)this->f0x18_64;
        v9 = VCALL(v8, 9)(v8, v3) /* likely */;
        v4 = insert128(v9, as_u32(as_f32((uint32_t)v9) * as_f32((uint32_t)v4)), 0, 32);
    }
    sub_14111ee00(this, this->f0x20_64, a2);
    sub_140fd59c0(this->f0x20_64, this->f0x28_32, v4, 1);
    v10 = (struct s_14111f970_33 *)this->f0x20_64;
    this->f0x28_32 = v4;
    v10->f0x12_16 = v1;
    v11 = (void *)this->f0x18_64;
    v12 = *(uint64_u *)&g_142519da8;
    v13 = (void *)VCALL(v11, 2)(v11) /* likely */;
    v14 = VCALL(v13, 1)(v13) /* likely */;
    v15 = (void *)this->f0x18_64;
    v16 = VCALL(v15, 12)(v15) /* likely */;
    ((fn_t)v12)(this->f0x20_64, local_28, (uint32_t)v16, v14, this->f0x2c_64, this->f0x34_32) /* likely */;
    return;
}
