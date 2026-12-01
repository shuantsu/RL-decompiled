/* class_141c95e20::vf98 @ 0x1407785d0
 * name: class_141c95e20::vf98 (vtable); C name class_141c95e20__vf98
 * 658 bytes, 16 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140778768 sub_14038bc00
 *   0x140778831 sqrt (import)
 * tail calls:
 *   class_141b842f8::vf98
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c95e20 (slot 98, overrides class_141b842f8::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141c95e20 vtable_141c95e20 [code]
 * interface:
 *   signature: void class_141c95e20__vf98(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf80 at 0x140535037, through class_141b842f8::vf98
 * virtual caller (likely): class_141b842f8::vf81 at 0x140545af9, through class_141b842f8::vf98
 */
struct class_141c95e20; /* likely: a class, its layout is in types.h; fields used here: f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0xbc_32, f0x258_64, f0x268_64, f0x270_32 */

struct s_1407785d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[40];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407785d0_32) == 184, "");

struct s_1407785d0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407785d0_33) == 24, "");

// 0x1407785d0 class_141c95e20__vf98 (658 bytes)
// likely: that there is no result (heuristic)
void class_141c95e20__vf98(struct class_141c95e20 *this)
{
    struct s_1407785d0_32 *v1;
    int32_t v2, v14, v30;
    void *v3, *v13, *v16, *v17, *v21, *v23, *v25, *v31;
    uint8_t v4;
    float v5, v6, v7, v8, v9, v10, v22, v24, v26, v27, v28, v29, v33, v34, v35, v36, v37;
    uint64_t v11, v12, v15;
    uint32_t v18, v19, v20;
    struct s_1407785d0_33 *v32;
    uint128_t v38;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_4c[8];
    uint32_t local_44;
    uint8_t local_40;
    uint8_t local_38[32];

    v1 = (struct s_1407785d0_32 *)this->f0x258_64;
    if (v1 == NULL) {
        class_141b842f8__vf98((struct class_141b842f8 *)this); return;
    }
    v2 = this->f0x270_32;
    *(uint32_u *)local_4c = 0;
    *(uint32_u *)&local_4c[4] = 0;
    local_44 = 0;
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    local_40 = 0;
    if (v2 >= 1) {
        v3 = (void *)this->f0x268_64;
        v4 = 0;
        v5 = 0.0f;
        v6 = 0.0f;
        v7 = 0.0f;
        v8 = 0.0f;
        v9 = 0.0f;
        v10 = 0.0f;
        v11 = (uint32_t)v2;
        do {
            v12 = ((uint64_t)*(uint16_u *)v3 << 6) + v1->f0x68_64;
            v13 = (void *)(v12 + 54);
            if (*(uint8_t *)v13 == 0) goto continue_b9;
            v14 = 0;
            do {
                v15 = *(int32_u *)(v1->f0x80_64 + (int64_t)(int32_t)(*(uint32_u *)(v12 + 16) + v14) * 24);
                v16 = (void *)v1->f0xb0_64;
                if (v4 == 0) {
                    v17 = v16 + v15 * 12;
                    *(uint64_u *)local_4c = *(uint64_u *)v17;
                    v18 = *(uint32_u *)(v17 + 8);
                    v19 = *(uint32_u *)local_4c;
                    v20 = *(uint32_u *)&local_4c[4];
                    local_58 = v19;
                    local_50 = v18;
                    local_54 = v20;
                    local_44 = v18;
                    local_40 = 1;
                    v4 = 1;
                    v5 = as_f32(v19);
                    v6 = as_f32(v20);
                    v7 = as_f32(v18);
                    v8 = as_f32(v19);
                    v9 = as_f32(v20);
                    v10 = as_f32(v18);
                } else {
                    v21 = v16 + v15 * 12;
                    v22 = f32_min_x86(v5, *(float_u *)v21);
                    local_58 = as_u32(v22);
                    v23 = v21 + 4;
                    v24 = f32_min_x86(v6, *(float_u *)v23);
                    local_54 = as_u32(v24);
                    v25 = v21 + 8;
                    v26 = f32_min_x86(v7, *(float_u *)v25);
                    local_50 = as_u32(v26);
                    v27 = f32_max_x86(v8, *(float_u *)v21);
                    *(float_u *)local_4c = v27;
                    v28 = f32_max_x86(v9, *(float_u *)v23);
                    *(float_u *)&local_4c[4] = v28;
                    v29 = f32_max_x86(v10, *(float_u *)v25);
                    local_44 = as_u32(v29);
                    v5 = v22;
                    v6 = v24;
                    v7 = v26;
                    v8 = v27;
                    v9 = v28;
                    v10 = v29;
                }
                v30 = v14 + 1;
                v14 = v30;
            } while (v14 < *(uint8_t *)v13);
        continue_b9:
            v3 = v3 + 2;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    v31 = (void *)this + 208;
    v32 = (struct s_1407785d0_33 *)sub_14038bc00(&local_58, local_38, v31);
    v33 = v32->f0x4_f32;
    v34 = v32->f0x8_f32;
    v35 = (v32->f0xc_f32 - v32->f0x0_f32) * 0.5f;
    v36 = (v32->f0x10_f32 - v33) * 0.5f;
    v37 = (v32->f0x14_f32 - v34) * 0.5f;
    this->f0xa4_f32 = v35 + v32->f0x0_f32;
    this->f0xa8_f32 = v36 + v33;
    this->f0xac_f32 = v37 + v34;
    this->f0xb0_f32 = v35;
    this->f0xb4_f32 = v36;
    this->f0xb8_f32 = v37;
    v38 = v_fconvert32to64x2((uint64_t)as_u32(v36 * v36 + v35 * v35 + v37 * v37));
    if (0.0 > as_f64((uint64_t)v38)) {
        this->f0xbc_f32 = (float)as_f64((uint64_t)sqrt(&local_58, local_38, v31, v34) /* likely */);
        return;
    }
    this->f0xbc_f32 = (float)as_f64((uint64_t)v_fsqrt64x2(v38));
    return;
}
