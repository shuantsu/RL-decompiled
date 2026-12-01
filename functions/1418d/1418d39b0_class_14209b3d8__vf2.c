/* class_14209b3d8::vf2 @ 0x1418d39b0
 * name: class_14209b3d8::vf2 (vtable); C name class_14209b3d8__vf2
 * 800 bytes, 6 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d3a8a sub_1409c4cc0
 *   0x1418d3a95 (indirect)
 *   0x1418d3aa8 (indirect)
 *   0x1418d3ab5 (indirect)
 *   0x1418d3b67 sub_1409c4cc0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_14209b3d8 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x14209b3d8 vtable_14209b3d8 [code]
 * interface:
 *   signature: f32@xmm0 class_14209b3d8__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9); result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209b3d8; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x3c_32, f0x40_32, f0x44_32, f0x48_64, f0xb4_32, f0xb8_32, f0xbc_32 */

struct s_1418d39b0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d39b0_1) == 24, "");

struct s_1418d39b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d39b0_32) == 96, "");

// 0x1418d39b0 class_14209b3d8__vf2 (800 bytes)
// likely: the result (heuristic)
float class_14209b3d8__vf2(struct class_14209b3d8 *this, struct s_1418d39b0_1 *a2)
{
    struct s_1418d39b0_32 *v1, *v14;
    uint128_t v2, v3;
    float v4, v5, v6, v7, v8, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28;
    void *v9, *v15;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;

    v1 = (struct s_1418d39b0_32 *)this->f0x48_64;
    if (v1 == NULL) {
        v2 = *(uint128_u *)((void *)this + 24);
        v3 = *(uint128_u *)((void *)this + 40);
        local_b8 = this->f0x38_32;
        v4 = this->f0x3c_f32;
        v5 = this->f0x40_f32;
        v6 = this->f0x44_f32;
        *(uint128_u *)local_d8 = v2;
        *(uint128_u *)local_c8 = v3;
    } else {
        v7 = this->f0x40_f32;
        v8 = this->f0x3c_f32;
        v9 = (void *)this + 24;
        v10 = this->f0x44_f32;
        v11 = v8 * v1->f0x48_f32 + v7 * v1->f0x4c_f32 + v10 * v1->f0x50_f32;
        v12 = v8 * v1->f0x3c_f32 + v7 * v1->f0x40_f32 + v10 * v1->f0x44_f32;
        local_b4 = as_u32(v7 * v1->f0x34_f32 + v8 * v1->f0x30_f32 + v10 * v1->f0x38_f32 + v1->f0x54_f32);
        v13 = v12 + v1->f0x58_f32;
        local_ac = as_u32(v11 + v1->f0x5c_f32);
        local_b0 = as_u32(v13);
        sub_1409c4cc0(local_d8, (void *)v1 + 48, v9);
        if (VCALL(v1, 4)(v1, (void *)v1 + 48, v9) /* likely */ != 0) {
            v14 = (struct s_1418d39b0_32 *)this->f0x48_64;
            v15 = (void *)VCALL(v14, 4)(v14) /* likely */;
            VCALL(v15, 9)(v15, &local_a0) /* likely */;
            v16 = as_f32(local_ac);
            v17 = as_f32(local_b0);
            v18 = as_f32(local_b4);
            v19 = as_f32(local_74);
            v20 = as_f32(local_84) * v17 + as_f32(local_88) * v18 + as_f32(local_80) * v16;
            v21 = as_f32(local_78) + (as_f32(local_90) * v17 + as_f32(local_94) * v18 + as_f32(local_8c) * v16);
            local_b4 = as_u32(as_f32(local_7c) + (as_f32(local_9c) * v17 + as_f32(local_a0) * v18 + as_f32(local_98) * v16));
            local_b0 = as_u32(v21);
            local_ac = as_u32(v19 + v20);
            sub_1409c4cc0(local_d8, &local_a0, local_d8);
        }
        v4 = as_f32(local_b4);
        v5 = as_f32(local_b0);
        v6 = as_f32(local_ac);
    }
    v22 = this->f0xbc_f32;
    v23 = this->f0xb4_f32;
    v24 = this->f0xb8_f32;
    v25 = as_f32(as_u32(*(float_u *)&local_d8[4] * v24) & 0x7fffffff) + as_f32(as_u32(*(float_u *)local_d8 * v23) & 0x7fffffff) + as_f32(as_u32(*(float_u *)&local_d8[8] * v22) & 0x7fffffff);
    v26 = as_f32(as_u32(*(float_u *)local_c8 * v24) & 0x7fffffff) + as_f32(as_u32(*(float_u *)&local_d8[12] * v23) & 0x7fffffff) + as_f32(as_u32(*(float_u *)&local_c8[4] * v22) & 0x7fffffff);
    v27 = as_f32(as_u32(*(float_u *)&local_c8[8] * v23) & 0x7fffffff) + as_f32(as_u32(*(float_u *)&local_c8[12] * v24) & 0x7fffffff) + as_f32(as_u32(as_f32(local_b8) * v22) & 0x7fffffff);
    a2->f0x0_f32 = v4 - v25;
    v28 = v6 - v27;
    a2->f0x4_f32 = v5 - v26;
    a2->f0x8_f32 = v28;
    a2->f0xc_f32 = v4 + v25;
    a2->f0x10_f32 = v5 + v26;
    a2->f0x14_f32 = v6 + v27;
    return v28;
}
