/* class_141c468e8::vf83 @ 0x14061f850
 * name: class_141c468e8::vf83 (vtable); C name class_141c468e8__vf83
 * 983 bytes, 26 blocks, 200 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14061f88b sub_140520bc0
 *   0x14061f8a4 sub_1402e6280
 *   0x14061f8cc sub_14060cf80
 *   0x14061fa31 sqrt (import)
 *   0x14061fa68 sub_14060e1e0
 *   0x14061fba2 (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423b0cec g_1423b0cec read|write 4
 * class: class_141c468e8 (slot 83, overrides class_141c45fe0::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141c468e8 vtable_141c468e8 [code]
 * interface:
 *   signature: void class_141c468e8__vf83(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c468e8; /* likely: a class, its layout is in types.h; fields used here: f0x78_8, f0x78_32, f0x7c_32, f0x80_8, f0x84_32, f0x88_32, f0x8c_32, f0x90_32, f0x94_32, f0x98_32, f0x9c_32, f0xa0_32, f0xa8_64, f0xb0_32 */

struct s_14061f850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[168];
    uint64_t f0x190_64; /* struct s_14061f850_34 * */
    uint8_t _pad_0x198[120];
    uint64_t f0x210_64; /* struct class_1096 * */
    union { uint32_t f0x218_32; float f0x218_f32; };
    union { uint32_t f0x21c_32; float f0x21c_f32; };
    union { uint32_t f0x220_32; float f0x220_f32; };
    uint8_t _pad_0x224[24];
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
    union { uint32_t f0x244_32; float f0x244_f32; };
    uint32_t f0x248_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061f850_32) == 588, "");

struct s_14061f850_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061f850_33) == 8, "");

struct s_14061f850_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061f850_34) == 20, "");

struct s_14061f850_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061f850_35) == 12, "");

struct s_14061f850_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061f850_36) == 56, "");

// 0x14061f850 class_141c468e8__vf83 (983 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_141c468e8__vf83(struct class_141c468e8 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_14061f850_32 *v1;
    void *v2, *v5, *v34;
    uint64_t v3, v28, v30, v35;
    int32_t v4, v7, v33, v36, v37, v38;
    struct s_14061f850_33 *v6;
    uint32_t v8, v12, v29;
    float v9, v10, v11, v13, v14, v15, v17, v18, v19, v22, v24, v25, v26, v31, v32;
    struct s_14061f850_34 *v16;
    uint128_t v20, v23;
    double v21;
    struct s_14061f850_35 *v27;
    uint64_t local_48;
    uint32_t local_40;

    v1 = (struct s_14061f850_32 *)a5;
    v2 = (void *)v1 + 240;
    v3 = sub_140520bc0(v2, this);
    if (v3 != 0) {
        v4 = *(uint32_u *)v3;
        v5 = (void *)(v4 + v1->f0xe0_64);
        v6 = (struct s_14061f850_33 *)(v4 + 4 + v1->f0xe0_64);
        if (*(uint32_u *)v5 == 0) goto L_b4;
    } else {
        v7 = (uint32_t)sub_1402e6280((void *)v1 + 224, 12);
        local_40 = v7;
        local_48 = (uint64_t)this;
        sub_14060cf80(v2, &a5, &local_48, 0);
        v5 = (void *)(v7 + v1->f0xe0_64);
        *(uint32_u *)v5 = 1;
        v6 = (struct s_14061f850_33 *)(v7 + 4 + v1->f0xe0_64);
    }
    v8 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
    *(uint32_u *)&g_1423b0cec = v8;
    v9 = this->f0xa0_f32;
    v10 = this->f0x9c_f32;
    *(uint32_u *)&a5 = (v8 & 0x7fffff) | 0x3f800000;
    v11 = as_f32((uint32_t)a5);
    v6->f0x0_f32 = (v11 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v11)))) * (v10 - v9) + v9;
    v12 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
    *(uint32_u *)&g_1423b0cec = v12;
    v13 = this->f0x98_f32;
    v14 = this->f0x94_f32;
    *(uint32_u *)&a5 = (v12 & 0x7fffff) | 0x3f800000;
    v15 = as_f32((uint32_t)a5);
    v6->f0x4_f32 = (v15 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v15)))) * (v14 - v13) + v13;
    *(uint32_u *)v5 = 0;
L_b4:
    v16 = (struct s_14061f850_34 *)v1->f0x190_64;
    v17 = v16->f0xc_f32 - v1->f0x21c_f32;
    v18 = v16->f0x8_f32 - v1->f0x218_f32;
    v19 = v16->f0x10_f32 - v1->f0x220_f32;
    v20 = v_fconvert32to64x2((uint64_t)as_u32(v17 * v17 + v18 * v18 + v19 * v19));
    if (0.0 > as_f64((uint64_t)v20)) {
        v21 = as_f64((uint64_t)sqrt(v20, v20, v5) /* likely */);
    } else {
        v21 = as_f64((uint64_t)v_fsqrt64x2(v20));
    }
    v22 = (float)v21;
    if ((this->f0x78_8 & 1) != 0) {
        v23 = sub_14060e1e0(this->f0x80_8, v22, this->f0x84_32, this->f0x88_32, this->f0x7c_32);
        v1->f0x23c_f32 = as_f32((uint32_t)v23) * v1->f0x23c_f32;
    }
    if ((this->f0x78_8 & 4) != 0) {
        v24 = this->f0x90_f32;
        v25 = this->f0x8c_f32;
        if (!(v22 >= v24)) {
            if (!(v22 > v25)) {
                v1->f0x244_32 = 0x3f800000;
            } else {
                v1->f0x244_f32 = 1.0f - (v22 - v25) / (v24 - v25);
            }
        } else {
            v1->f0x244_32 = 0;
        }
    }
    v1->f0x248_32 = v1->f0x248_32 | ((this->f0x78_32 >> 1) & 1);
    v1->f0x23c_f32 = v6->f0x0_f32 * v1->f0x23c_f32;
    v26 = v6->f0x4_f32 * v1->f0x240_f32;
    v1->f0x210_64 = (uint64_t)this;
    v1->f0x240_f32 = v26;
    if ((int32_t)this->f0xb0_32 < 1) {
        return;
    }
    v27 = (struct s_14061f850_35 *)a6;
    v28 = 0;
    v29 = 0;
    do {
        v30 = v28 + this->f0xa8_64;
        if (*(uint64_u *)v30 == 0) goto continue_b22;
        v31 = v1->f0x23c_f32;
        v32 = v1->f0x240_f32;
        v1->f0x23c_f32 = v31 * *(float_u *)(v30 + 12);
        v1->f0x240_f32 = v32 * *(float_u *)(v28 + this->f0xa8_64 + 8);
        v33 = v27->f0x8_32;
        v34 = *(ptr_u *)(v28 + this->f0xa8_64);
        VCALL(v34, 83)(v34, a2, this, v29, v1, v27) /* likely */;
        v35 = (int64_t)v33 << 3;
        v36 = v33;
        while (v36 < (int32_t)v27->f0x8_32) {
            v35 = v35 + 8;
            v37 = v36 + 1;
            *(uint32_u *)(*(uint64_u *)(v35 + v27->f0x0_64 - 8) + 52) = 2;
            v36 = v37;
        }
        v1->f0x23c_f32 = v31;
        v1->f0x240_f32 = v32;
    continue_b22:
        v38 = v29 + 1;
        v28 = v28 + 24;
        v29 = v38;
    } while ((int32_t)v29 < (int32_t)this->f0xb0_32);
    return;
}
