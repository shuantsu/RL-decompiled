/* class_141c52c00::vf83 @ 0x140658ed0
 * name: class_141c52c00::vf83 (vtable); C name class_141c52c00__vf83
 * 648 bytes, 43 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140658f28 (indirect)
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c52c00 (slot 83, overrides class_141c528a8::vf83; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 83 of 0x141c52c00 vtable_141c52c00 [code]
 *   slot 83 of 0x141d47740 vtable_141d47740 [code]
 * interface:
 *   signature: i64@rax class_141c52c00__vf83(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused, likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8acf0::vf82 at 0x1402f1992, through class_141a8acf0::vf83
 */
struct class_141c52c00; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_32, f0x90_8, f0x98_64, f0xa0_32, f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0xbc_32, f0xc0_32, f0xc4_32, f0xc8_32, f0xcc_32, … (19 in all) */

struct s_140658ed0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140658ed0_1) == 12, "");

// 0x140658ed0 class_141c52c00__vf83 (648 bytes)
// likely: the result; parameter a3, a4 (heuristic)
struct s_140658ed0_1 *class_141c52c00__vf83(struct class_141c52c00 *this, struct s_140658ed0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3, v5, v7, v22;
    uint128_t v4, v6, v17, v18, v20;
    float v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v21;
    uint8_t local_78[8];
    uint32_t local_70;

    v1 = this->f0x98_64;
    *(uint64_u *)local_78 = 0;
    local_70 = 0;
    if ((uint32_t)this->vt->vf86_Bytes(this, a4, v1, local_78) /* likely */ == 0) {
        v2 = this->f0x88_32;
        *(uint64_u *)local_78 = this->f0x80_64;
        local_70 = v2;
    }
    v3 = this->f0xd0_8;
    v4 = *(uint32_u *)local_78;
    if (v3 == 1) {
        v4 = v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    }
    v5 = this->f0xd1_8;
    v6 = *(uint32_u *)&local_78[4];
    if (v5 == 1) {
        v6 = v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    }
    v7 = this->f0xd2_8;
    v8 = as_f32(local_70);
    if (v7 == 1) {
        v8 = as_f32(as_u32(v8) & 0x7fffffff);
    }
    v9 = this->f0xa0_f32;
    v10 = this->f0xac_f32;
    if (!(v9 >= v10)) {
        v11 = (this->f0xc4_f32 - this->f0xb8_f32) / (v10 - v9);
    } else {
        v11 = 0.0f;
    }
    v12 = this->f0xa4_f32;
    v13 = this->f0xb0_f32;
    if (!(v12 >= v13)) {
        v14 = (this->f0xc8_f32 - this->f0xbc_f32) / (v13 - v12);
    } else {
        v14 = 0.0f;
    }
    v15 = this->f0xa8_f32;
    if (v15 >= this->f0xb4_f32) {
        v16 = 0.0f;
    } else {
        v16 = (this->f0xcc_f32 - this->f0xc0_f32) / (this->f0xb4_f32 - v15);
    }
    if (!(v9 > as_f32((uint32_t)v4))) {
        v17 = insert128(v4, as_u32(f32_min_x86(as_f32((uint32_t)v4), v10)), 0, 32);
    } else {
        v17 = (uint128_t)as_u32(v9);
    }
    if (!(v12 > as_f32((uint32_t)v6))) {
        v18 = insert128(v6, as_u32(f32_min_x86(as_f32((uint32_t)v6), v13)), 0, 32);
    } else {
        v18 = (uint128_t)as_u32(v12);
    }
    if (!(v15 > v8)) {
        v19 = f32_min_x86(v8, this->f0xb4_f32);
    } else {
        v19 = v15;
    }
    v20 = insert128(v18, as_u32((as_f32((uint32_t)v18) - v12) * v14 + this->f0xbc_f32), 0, 32);
    v21 = (v19 - v15) * v16 + this->f0xc0_f32;
    if (v3 != 2) {
        v4 = insert128(v17, as_u32((as_f32((uint32_t)v17) - v9) * v11 + this->f0xb8_f32), 0, 32);
    }
    if (v5 == 2) {
        v20 = v6;
    }
    if (v7 == 2) {
        v21 = v8;
    }
    v22 = this->f0x90_8;
    if (v22 != 0) {
        if (v22 == 1) {
            a2->f0x0_32 = v4;
            a2->f0x4_32 = v4;
            a2->f0x8_f32 = v21;
            return a2;
        }
        if (v22 == 2) {
            a2->f0x0_32 = v4;
            a2->f0x4_32 = v20;
            a2->f0x8_32 = v4;
            return a2;
        }
        if (v22 == 3) {
            a2->f0x0_32 = v4;
            a2->f0x4_32 = v20;
            a2->f0x8_32 = v20;
            return a2;
        }
        if (v22 == 4) {
            a2->f0x0_32 = v4;
            a2->f0x4_32 = v4;
            a2->f0x8_32 = v4;
            return a2;
        }
    }
    a2->f0x0_64 = v_shuffle32x4(v4, v20, 0, 4, 1, 5);
    a2->f0x8_f32 = v21;
    return a2;
}
