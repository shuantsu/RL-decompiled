/* class_141c494f8::vf83 @ 0x140621c20
 * name: class_141c494f8::vf83 (vtable); C name class_141c494f8__vf83
 * 745 bytes, 9 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140621c5a sub_140520bc0
 *   0x140621c70 sub_1402e6280
 *   0x140621c98 sub_14060cf80
 *   0x140621e93 sinf (import)
 * tail calls:
 *   class_141c45fe0::vf83
 * structure: 4 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423b0cec g_1423b0cec read|write 4
 * class: class_141c494f8 (slot 83, overrides class_141c45fe0::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141c494f8 vtable_141c494f8 [code]
 * interface:
 *   signature: void class_141c494f8__vf83(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i8 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30 (unused))  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c494f8; /* likely: a class, its layout is in types.h; fields used here: f0x78_8, f0x7c_32, f0x80_32, f0x84_32, f0x88_32, f0x8c_32, f0x90_32, f0x94_32, f0x98_32 */

struct s_140621c20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[176];
    union { uint32_t f0x198_32; float f0x198_f32; };
    uint8_t _pad_0x19c[160];
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140621c20_32) == 580, "");

struct s_140621c20_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140621c20_33) == 8, "");

// 0x140621c20 class_141c494f8__vf83 (745 bytes)
// likely: that there is no result (heuristic)
void class_141c494f8__vf83(struct class_141c494f8 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140621c20_32 *v1;
    void *v2, *v5, *v7;
    uint64_t v3, v6, v9;
    int32_t v4, v10;
    struct s_140621c20_33 *v8;
    uint32_t v11, v15, v19, v23;
    float v12, v13, v14, v16, v17, v18, v20, v21, v22, v24, v25, v26, v28;
    uint128_t v27;
    uint64_t local_38;
    uint32_t local_30;

    v1 = (struct s_140621c20_32 *)a5;
    v2 = (void *)v1 + 240;
    v3 = sub_140520bc0(v2, this);
    if (v3 != 0) {
        v4 = *(uint32_u *)v3;
        v5 = (void *)(v4 + v1->f0xe0_64);
        v6 = v4 + 4 + v1->f0xe0_64;
        v7 = (void *)(v6 + 4);
        v8 = (struct s_140621c20_33 *)(v6 + 8);
        if (*(uint32_u *)v5 == 0) {
            v9 = v4;
            goto L_b4;
        }
        v9 = v4;
    } else {
        v10 = (uint32_t)sub_1402e6280((void *)v1 + 224, 20);
        local_30 = v10;
        local_38 = (uint64_t)this;
        sub_14060cf80(v2, &a5, &local_38, 0);
        v5 = (void *)(v10 + v1->f0xe0_64);
        *(uint32_u *)v5 = 1;
        v6 = v10 + 4 + v1->f0xe0_64;
        v7 = (void *)(v6 + 4);
        v8 = (struct s_140621c20_33 *)(v6 + 8);
        v9 = __clobbered_rdx;
    }
    v11 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
    *(uint32_u *)&g_1423b0cec = v11;
    v12 = this->f0x80_f32;
    v13 = this->f0x7c_f32;
    *(uint32_u *)&a5 = (v11 & 0x7fffff) | 0x3f800000;
    v14 = as_f32((uint32_t)a5);
    *(float_u *)v6 = (v14 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v14)))) * (v13 - v12) + v12;
    v15 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
    *(uint32_u *)&g_1423b0cec = v15;
    v16 = this->f0x88_f32;
    v17 = this->f0x84_f32;
    *(uint32_u *)&a5 = (v15 & 0x7fffff) | 0x3f800000;
    v18 = as_f32((uint32_t)a5);
    *(float_u *)v7 = (v18 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v18)))) * (v17 - v16) + v16;
    v19 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
    *(uint32_u *)&g_1423b0cec = v19;
    v20 = this->f0x90_f32;
    v21 = this->f0x8c_f32;
    *(uint32_u *)&a5 = (v19 & 0x7fffff) | 0x3f800000;
    v22 = as_f32((uint32_t)a5);
    v8->f0x0_f32 = (v22 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v22)))) * (v21 - v20) + v20;
    v23 = *(uint32_u *)&g_1423b0cec * 0xbb38435 + 0x3619636b;
    *(uint32_u *)&g_1423b0cec = v23;
    v24 = this->f0x98_f32;
    v25 = this->f0x94_f32;
    *(uint32_u *)&a5 = (v23 & 0x7fffff) | 0x3f800000;
    v26 = as_f32((uint32_t)a5);
    v8->f0x4_f32 = (v26 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v26)))) * (v25 - v24) + v24;
    *(uint32_u *)v5 = 0;
L_b4:
    v27 = sinf(v7, v9, v5) /* likely */;
    v28 = as_f32((uint32_t)v27) * *(float_u *)v6 + v8->f0x4_f32;
    if ((this->f0x78_8 & 1) != 0) {
        v1->f0x23c_f32 = v28 * v1->f0x23c_f32;
    }
    if ((this->f0x78_8 & 2) != 0) {
        v1->f0x240_f32 = v28 * v1->f0x240_f32;
    }
    class_141c45fe0__vf83((struct class_141c45fe0 *)this, a2, a3, (uint32_t)a4, v1, a6) /* likely */; return;
}
