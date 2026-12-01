/* sub_141983350 @ 0x141983350
 * 1026 bytes, 22 blocks, 231 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419833bb sub_141959b90
 *   0x1419836c3 sub_1419596b0
 *   0x1419836d2 sub_141959760
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * class: class_1420a66d0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141983350(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i8 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 33 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141983350_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* struct s_141983350_32 * */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141983350_1) == 32, "");

struct s_141983350_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141983350_3) == 12, "");

struct class_1420a66d0; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x1c_32, f0x28_64, f0x190_64, f0x198_64, f0x1c0_32, f0x1c4_8 */

struct s_141983350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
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
_Static_assert(sizeof(struct s_141983350_32) == 96, "");

struct s_141983350_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[360];
    union { uint32_t f0x168_32; float f0x168_f32; };
    uint8_t _pad_0x16c[5];
    uint8_t f0x171_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141983350_33) == 370, "");

struct s_141983350_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141983350_34) == 16, "");

// 0x141983350 sub_141983350 (1026 bytes)
// likely: that there is no result (heuristic)
void sub_141983350(struct class_1420a66d0 *this, struct s_141983350_1 *a2, uint8_t a3, struct s_141983350_3 *a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint8_t a9)
{
    float v1, v20, v21, v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v34, v35, v36;
    uint8_t v2, v8, v9, v24;
    struct s_141983350_34 *v3;
    uint32_t v4, v5, v6, v11;
    void *v7, *v15, *v18, *v19, *v33;
    bool v10;
    struct s_141983350_32 *v12, *v13, *v14, *v16, *v17;
    uint128_t v37;

    v1 = as_f32(a8);
    v2 = a9;
    v3 = (struct s_141983350_34 *)a7;
    v4 = a5;
    v5 = a6;
    if ((uint64_t)a2->f0x8_32 + 144 >= a2->f0xc_32) {
        sub_141959b90(a2, 144);
    }
    v6 = a2->f0x8_32;
    v7 = (void *)(v6 + a2->f0x18_64);
    a2->f0x8_32 = v6 + 144;
    if (!f32_lessgreater(0.0f, this->f0x18_f32)) {
        v8 = 0;
    } else {
        v8 = 16;
    }
    if (!f32_lessgreater(0.0f, this->f0x1c_f32)) {
        v9 = 0;
    } else {
        v9 = 32;
    }
    v10 = a3 == 0;
    if (v10) {
        v11 = v5 ^ 0x80000000;
    } else {
        v11 = 0;
    }
    v12 = (struct s_141983350_32 *)this->f0x190_64;
    v13 = (struct s_141983350_32 *)a2->f0x10_64;
    v14 = (struct s_141983350_32 *)this->f0x198_64;
    *(uint32_u *)(v7 + 108) = this->f0x1c0_32;
    v15 = v7 + 2;
    *(uint8_t *)v15 = (v8 + v9) | 1;
    *(uint32_u *)(v7 + 136) = v11;
    v16 = v12 != NULL ? v12 : v13;
    *(uint32_u *)(v7 + 132) = v5;
    *(uint32_u *)(v7 + 44) = v4;
    v17 = v14 != NULL ? v14 : v13;
    *(ptr_u *)(v7 + 16) = v17;
    v18 = v7 + 24;
    *(uint64_u *)v18 = 0;
    *(uint16_u *)v7 = 5;
    *(ptr_u *)(v7 + 8) = v16;
    v19 = v7 + 140;
    *(uint32_u *)v19 = 0;
    *(uint64_u *)(v7 + 124) = 0;
    *(uint32_u *)(v7 + 32) = a4->f0x0_32;
    *(uint32_u *)(v7 + 36) = a4->f0x4_32;
    *(uint32_u *)(v7 + 40) = a4->f0x8_32;
    *(uint32_u *)(v7 + 48) = a4->f0x0_32;
    *(uint32_u *)(v7 + 52) = a4->f0x4_32;
    *(uint32_u *)(v7 + 56) = a4->f0x8_32;
    v20 = a4->f0x4_f32;
    v21 = a4->f0x0_f32;
    v22 = a4->f0x8_f32;
    v23 = v22 * v17->f0x5c_f32;
    v24 = *(uint8_t *)v15;
    v25 = v21 * v17->f0x44_f32 + v20 * v17->f0x50_f32;
    v26 = v21 * v17->f0x3c_f32 + v20 * v17->f0x48_f32 + v22 * v17->f0x54_f32;
    v27 = (v21 * v16->f0x40_f32 + v20 * v16->f0x4c_f32 + v22 * v16->f0x58_f32) * v20;
    v28 = (v21 * v16->f0x3c_f32 + v20 * v16->f0x48_f32 + v22 * v16->f0x54_f32) * v21;
    v29 = (v21 * v16->f0x44_f32 + v20 * v16->f0x50_f32 + v22 * v16->f0x5c_f32) * v22;
    v30 = v21 * v17->f0x40_f32 + v20 * v17->f0x4c_f32 + v22 * v17->f0x58_f32;
    *(uint32_u *)(v7 + 92) = 0;
    v31 = (v27 + v28 + v29) * as_f32((uint32_t)v_sitof32x4((uint128_t)((v24 >> 4) & 1))) + (v20 * v30 + v21 * v26 + v22 * (v25 + v23)) * as_f32((uint32_t)v_sitof32x4((uint128_t)((v24 >> 5) & 1)));
    if (!f32_lessgreater(v31, 0.0f)) {
        v32 = 0.0f;
    } else {
        v32 = 1.0f / v31;
    }
    *(float_u *)(v7 + 60) = v32;
    *(float_u *)(v7 + 76) = v32 * 0.7f;
    if (!v10) {
        *(uint8_t *)v15 = v24 | 2;
    }
    *(uint8_t *)(v7 + 1) = v2;
    if (v3 == NULL) {
        v33 = (void *)this + 456;
        *(ptr_u *)v18 = v33;
        return;
    }
    v34 = v3->f0x8_f32;
    if (f32_lessgreater(v34, 0.0f)) {
        v35 = v34 * v1;
        v36 = f32_max_x86(v3->f0xc_f32, 1e-5f) + v35;
        sub_1419596b0(v7, 1.0f / (v36 * v1), v35 / v36, *(uint8_t *)(this->f0x28_64 + 369), this->f0x1c4_8);
    }
    if (!(0.0f >= v3->f0x4_f32)) {
        v37 = sub_141959760(v7);
        v33 = (void *)this + 456;
        if (as_f32((uint32_t)v37) >= *(float_u *)(this->f0x28_64 + 360)) {
            *(ptr_u *)v18 = v33;
            return;
        }
        *(uint32_u *)v19 = insert128(v37, as_u32(as_f32((uint32_t)v37) * v3->f0x4_f32), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        *(ptr_u *)v18 = v33;
        return;
    }
    v33 = (void *)this + 456;
    *(ptr_u *)v18 = v33;
    return;
}
