/* class_141c46bd8::vf83 @ 0x14061fc30
 * name: class_141c46bd8::vf83 (vtable); C name class_141c46bd8__vf83
 * 1168 bytes, 25 blocks, 236 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14061fc67 sub_140520bc0
 *   0x14061fc7d sub_1402e6280
 *   0x14061fca5 sub_14060cf80
 *   0x14061fe2e sub_1406228e0
 *   0x14061fe9c sqrt (import)
 *   0x14061fed3 sub_14060e1e0
 *   0x1406200a7 sub_1406228e0
 * tail calls:
 *   (through a pointer)
 * structure: 11 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423b0cec g_1423b0cec read|write 4
 * class: class_141c46bd8 (slot 83, overrides class_141c468e8::vf83; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 83 of 0x141c46bd8 vtable_141c46bd8 [code]
 *   slot 83 of 0x141c46ec8 vtable_141c46ec8 [code]
 * interface:
 *   signature: void class_141c46bd8__vf83(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c46bd8; /* likely: a class, its layout is in types.h; fields used here: f0x78_8, f0x78_32, f0x7c_32, f0x80_8, f0x84_32, f0x88_32, f0x8c_32, f0x90_32, f0x94_32, f0x98_32, f0x9c_32, f0xa0_32, f0xa8_64, f0xb0_32, f0xb8_32, f0xbc_32 */

struct s_14061fc30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[28];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[168];
    uint64_t f0x190_64; /* struct s_14061fc30_34 * */
    union { uint32_t f0x198_32; float f0x198_f32; };
    uint8_t _pad_0x19c[116];
    uint64_t f0x210_64; /* struct class_1097 * */
    union { uint32_t f0x218_32; float f0x218_f32; };
    union { uint32_t f0x21c_32; float f0x21c_f32; };
    union { uint32_t f0x220_32; float f0x220_f32; };
    uint8_t _pad_0x224[24];
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
    union { uint32_t f0x244_32; float f0x244_f32; };
    uint32_t f0x248_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061fc30_32) == 588, "");

struct s_14061fc30_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061fc30_33) == 8, "");

struct s_14061fc30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061fc30_34) == 20, "");

// 0x14061fc30 class_141c46bd8__vf83 (1168 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_141c46bd8__vf83(struct class_141c46bd8 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_14061fc30_32 *v1;
    void *v2, *v7, *v38;
    uint64_t v3, v5, v6, v39;
    int32_t v4, v9, v35, v37;
    struct s_14061fc30_33 *v8;
    uint32_t v10, v14, v18, v40;
    float v11, v12, v13, v15, v16, v17, v19, v20, v21, v23, v24, v25, v26, v29, v31, v32, v33, v34, v36,
        v41, v42, v43;
    struct s_14061fc30_34 *v22;
    uint128_t v27, v30;
    double v28;
    uint64_t local_38;
    uint32_t local_30;

    v1 = (struct s_14061fc30_32 *)a5;
    v2 = (void *)v1 + 240;
    v3 = sub_140520bc0(v2, this);
    if (v3 != 0) {
        v4 = *(uint32_u *)v3;
        v5 = v4 + v1->f0xe0_64;
        v6 = v4 + 4 + v1->f0xe0_64;
        v7 = (void *)(v6 + 4);
        v8 = (struct s_14061fc30_33 *)(v6 + 8);
        if (*(uint32_u *)v5 == 0) goto L_b4;
    } else {
        v9 = (uint32_t)sub_1402e6280((void *)v1 + 224, 20);
        local_30 = v9;
        local_38 = (uint64_t)this;
        sub_14060cf80(v2, &a5, &local_38, 0);
        v5 = v9 + v1->f0xe0_64;
        *(uint32_u *)v5 = 1;
        v6 = v9 + 4 + v1->f0xe0_64;
        v7 = (void *)(v6 + 4);
        v8 = (struct s_14061fc30_33 *)(v6 + 8);
    }
    v10 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
    *(uint32_u *)&g_1423b0cec = v10;
    v11 = this->f0xa0_f32;
    v12 = this->f0x9c_f32;
    *(uint32_u *)&a5 = (v10 & 0x7fffff) | 0x3f800000;
    v13 = as_f32((uint32_t)a5);
    *(float_u *)v6 = (v13 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v13)))) * (v12 - v11) + v11;
    v14 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
    *(uint32_u *)&g_1423b0cec = v14;
    v15 = this->f0x98_f32;
    v16 = this->f0x94_f32;
    *(uint32_u *)&a5 = (v14 & 0x7fffff) | 0x3f800000;
    v17 = as_f32((uint32_t)a5);
    *(float_u *)v7 = (v17 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v17)))) * (v16 - v15) + v15;
    v18 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
    *(uint32_u *)&g_1423b0cec = v18;
    v19 = this->f0xbc_f32;
    v20 = this->f0xb8_f32;
    *(uint32_u *)&a5 = (v18 & 0x7fffff) | 0x3f800000;
    v21 = as_f32((uint32_t)a5);
    v8->f0x0_f32 = (v21 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v21)))) * (v20 - v19) + (v19 + v1->f0x198_f32);
    v8->f0x4_32 = (uint32_t)sub_1406228e0(this);
    *(uint32_u *)v5 = 0;
L_b4:
    v22 = (struct s_14061fc30_34 *)v1->f0x190_64;
    v23 = v22->f0xc_f32 - v1->f0x21c_f32;
    v24 = v22->f0x8_f32 - v1->f0x218_f32;
    v25 = v22->f0x10_f32 - v1->f0x220_f32;
    v26 = v23 * v23 + v24 * v24 + v25 * v25;
    v27 = v_fconvert32to64x2((uint64_t)as_u32(v26));
    if (0.0 > as_f64((uint64_t)v27)) {
        v28 = as_f64((uint64_t)sqrt(v27, v27, v26) /* likely */);
    } else {
        v28 = as_f64((uint64_t)v_fsqrt64x2(v27));
    }
    v29 = (float)v28;
    if ((this->f0x78_8 & 1) != 0) {
        v30 = sub_14060e1e0(this->f0x80_8, v29, this->f0x84_32, this->f0x88_32, this->f0x7c_32);
        v1->f0x23c_f32 = as_f32((uint32_t)v30) * v1->f0x23c_f32;
    }
    if ((this->f0x78_8 & 4) != 0) {
        v31 = this->f0x90_f32;
        v32 = this->f0x8c_f32;
        if (!(v29 >= v31)) {
            if (!(v29 > v32)) {
                v1->f0x244_32 = 0x3f800000;
            } else {
                v1->f0x244_f32 = 1.0f - (v29 - v32) / (v31 - v32);
            }
        } else {
            v1->f0x244_32 = 0;
        }
    }
    v1->f0x248_32 = v1->f0x248_32 | ((this->f0x78_32 >> 1) & 1);
    v33 = *(float_u *)v6 * v1->f0x23c_f32;
    v1->f0x23c_f32 = v33;
    v34 = *(float_u *)v7 * v1->f0x240_f32;
    v1->f0x240_f32 = v34;
    v35 = v8->f0x4_32;
    if (v35 < (int32_t)this->f0xb0_32) {
        v1->f0x23c_f32 = v33 * *(float_u *)(this->f0xa8_64 + (int64_t)v35 * 24 + 12);
        v1->f0x240_f32 = v34 * *(float_u *)(this->f0xa8_64 + (int64_t)(int32_t)v8->f0x4_32 * 24 + 8);
    }
    v1->f0xc0_32 = v1->f0xc0_32 & 0xfffffdff;
    v36 = v1->f0x198_f32;
    v1->f0x210_64 = (uint64_t)this;
    if (!(v36 >= v8->f0x0_f32)) {
        return;
    }
    v37 = v8->f0x4_32;
    if (v37 < (int32_t)this->f0xb0_32) {
        v38 = *(ptr_u *)(this->f0xa8_64 + (int64_t)v37 * 24);
        if (v38 != NULL) {
            v39 = *(uint64_u *)(*(uint64_u *)v38 + 664);
            a5 = (uint64_t)v1;
            ((fn_t)v39)(v38, a2, this, (int64_t)v37) /* likely */; return;
        }
        v40 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
        *(uint32_u *)&g_1423b0cec = v40;
        v41 = this->f0xbc_f32;
        v42 = this->f0xb8_f32;
        *(uint32_u *)&a5 = (v40 & 0x7fffff) | 0x3f800000;
        v43 = as_f32((uint32_t)a5);
        v8->f0x0_f32 = (v43 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v43)))) * (v42 - v41) + (v41 + v1->f0x198_f32);
        v8->f0x4_32 = (uint32_t)sub_1406228e0(this);
    }
    return;
}
