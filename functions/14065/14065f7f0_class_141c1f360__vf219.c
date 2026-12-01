/* class_141c1f360::vf219 @ 0x14065f7f0
 * name: class_141c1f360::vf219 (vtable); C name class_141c1f360__vf219
 * 903 bytes, 27 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065f842 virtual unsigned char* AK::WriteBytesCount::Bytes(void) const
 *   0x14065f8e1 sqrt (import)
 *   0x14065f8fc rand (import)
 *   0x14065f9ca sub_14038ce70
 *   0x14065fa20 rand (import)
 *   0x14065fae5 rand (import)
 *   0x14065fb1b (indirect)
 *   0x14065fb3a (indirect)
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * class: class_141c1f360 (slot 219, introduced; also inherited by 7 classes)
 * vtable slots:
 *   slot 219 of 0x141c1f360 vtable_141c1f360 [code]
 *   slot 219 of 0x141c1fbb0 vtable_141c1fbb0 [code]
 *   slot 219 of 0x141c2a9e0 vtable_141c2a9e0 [code]
 *   slot 219 of 0x141e70d08 vtable_141e70d08 [code]
 *   slot 219 of 0x141e99f10 vtable_141e99f10 [code]
 *   slot 219 of 0x141e9a760 vtable_141e9a760 [code]
 *   slot 219 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 *   slot 219 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: i64@rax class_141c1f360__vf219(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14065f7f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065f7f0_1) == 156, "");

struct class_141c1f360; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x2a0_8, f0x2a0_32, f0x440_64 */

struct s_14065f7f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[620];
    union { uint32_t f0x308_32; float f0x308_f32; };
    union { uint32_t f0x30c_32; float f0x30c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14065f7f0_32) == 784, "");

// 0x14065f7f0 class_141c1f360__vf219 (903 bytes)
// likely: the result (heuristic)
uint64_t class_141c1f360__vf219(struct class_141c1f360 *this, struct s_14065f7f0_1 *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_14065f7f0_32 *v2, *v13, *v33;
    float v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v18, v22, v23, v24, v25, v26, v27, v28, v29,
        v32, v34, v35;
    uint128_t v8, v9, v19, v20, v21, v30, v31;
    bool v12;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;

    if (a2 == NULL) {
        return 0;
    }
    if (this->f0x280_64 == 0) {
        return 0;
    }
    if ((uint32_t)AK__WriteBytesCount__Bytes() != 0) {
        return 0;
    }
    if ((uint64_t)a2 == this->f0x440_64) {
        v1 = this->vt->vf220(this, a2, 0, 0, 0) /* likely */;
        return v1;
    }
    this->f0x2a0_32 = this->f0x2a0_32 ^ 0x1000;
    v2 = (struct s_14065f7f0_32 *)this->f0x280_64;
    v3 = a2->f0x94_f32 - v2->f0x94_f32;
    v4 = a2->f0x98_f32 - v2->f0x98_f32;
    v5 = v2->f0x308_f32;
    v6 = a2->f0x90_f32 - v2->f0x90_f32;
    v7 = v3 * v3 + v6 * v6 + v4 * v4;
    if (v7 > v5 * v5) {
        return 0;
    }
    v8 = v_fconvert32to64x2((uint64_t)as_u32(v7));
    if (0.0 > as_f64((uint64_t)v8)) {
        v9 = sqrt(a2, v8, v7) /* likely */;
    } else {
        v9 = v_fsqrt64x2(v8);
    }
    v10 = v5 * 0.1f;
    v11 = (float)as_f64((uint64_t)v9);
    v12 = a3 == 0;
    if (!v12) {
        if (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)rand() /* likely */)) / 32767.0f * v11 > v10) {
            return 0;
        }
    }
    v13 = (struct s_14065f7f0_32 *)this->f0x280_64;
    v14 = a2->f0x90_f32 - v13->f0x90_f32;
    v15 = a2->f0x94_f32 - v13->f0x94_f32;
    v16 = a2->f0x98_f32 - v13->f0x98_f32;
    v17 = v15 * v15 + v14 * v14 + v16 * v16;
    if (f32_unordered(v17, 1.0f) || f32_lessgreater(v17, 1.0f)) {
        if (!(1e-8f > v17)) {
            v18 = 1.0f / f32_sqrt(v17);
            v19 = (uint128_t)as_u32(v15 * v18);
            v20 = (uint128_t)as_u32(v14 * v18);
            v21 = (uint128_t)as_u32(v16 * v18);
        } else {
            v19 = 0;
            v20 = 0;
            v21 = 0;
        }
    } else {
        v19 = (uint128_t)as_u32(v15);
        v20 = (uint128_t)as_u32(v14);
        v21 = (uint128_t)as_u32(v16);
    }
    sub_14038ce70((void *)this + 156, &local_78);
    v22 = as_f32((uint32_t)v21) * as_f32(local_70);
    v23 = *(float_u *)(this->f0x280_64 + 780);
    v24 = as_f32((uint32_t)v20) * as_f32(local_78) + as_f32((uint32_t)v19) * as_f32(local_74) + v22;
    if (v23 > v24) {
        return 0;
    }
    if (!v12 && (this->f0x2a0_8 & 8) != 0) {
        if (as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)rand(v23, insert128(v21, as_u32(v22), 0, 32), insert128(v20, as_u32(v24), 0, 32)) /* likely */)) / 32767.0f * v11 > v10) {
            v25 = as_f32((uint32_t)v21) + as_f32((uint32_t)v21);
            v26 = v25 * v25;
            v27 = as_f32((uint32_t)v19) * as_f32((uint32_t)v19) + as_f32((uint32_t)v20) * as_f32((uint32_t)v20) + v26;
            if (!(v27 > 1e-8f)) {
                v28 = as_f32((uint32_t)v20);
                v29 = as_f32((uint32_t)v19);
                v30 = insert128(v21, as_u32(v26), 0, 32);
                v31 = insert128(v19, as_u32(v27), 0, 32);
            } else {
                v32 = 1.0f / f32_sqrt(v27);
                v29 = v32 * as_f32((uint32_t)v19);
                v28 = v32 * as_f32((uint32_t)v20);
                v25 = v32 * v25;
                v30 = insert128(0x3f800000, as_u32(v29), 0, 32);
                v31 = insert128(0x3f800000, as_u32(v28), 0, 32);
            }
            v33 = (struct s_14065f7f0_32 *)this->f0x280_64;
            v34 = v33->f0x30c_f32;
            if (v34 > v28 * as_f32(local_78) + v29 * as_f32(local_74) + v25 * as_f32(local_70)) {
                return 0;
            }
            v35 = a2->f0x98_f32 - v33->f0x98_f32;
            if (as_f32(as_u32(v35) & 0x7fffffff) > as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)rand(v34, v30, v31) /* likely */)) / 32767.0f * v11) {
                return 0;
            }
        }
    }
    v1 = this->vt->vf220(this, a2, a3, 0, 0) /* likely */;
    return v1;
}
