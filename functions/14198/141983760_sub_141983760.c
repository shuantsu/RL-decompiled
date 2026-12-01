/* sub_141983760 @ 0x141983760
 * 1363 bytes, 22 blocks, 298 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419837d1 sub_141959b90
 *   0x141983c1e sub_1419596b0
 *   0x141983c2d sub_141959760
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * class: class_1420a66d0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141983760(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48, i32 a9@stack+0x50, i8 a10@stack+0x58)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 49 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141983760_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* struct s_141983760_32 * */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141983760_1) == 32, "");

struct s_141983760_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141983760_3) == 12, "");

struct class_1420a66d0; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x1c_32, f0x28_64, f0x190_64, f0x198_64, f0x1c0_32, f0x1c4_8 */

struct s_141983760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[12];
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
_Static_assert(sizeof(struct s_141983760_32) == 96, "");

struct s_141983760_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[360];
    union { uint32_t f0x168_32; float f0x168_f32; };
    uint8_t _pad_0x16c[5];
    uint8_t f0x171_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141983760_33) == 370, "");

struct s_141983760_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141983760_34) == 12, "");

struct s_141983760_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141983760_35) == 12, "");

struct s_141983760_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141983760_36) == 16, "");

// 0x141983760 sub_141983760 (1363 bytes)
// likely: that there is no result (heuristic)
void sub_141983760(struct class_1420a66d0 *this, struct s_141983760_1 *a2, uint8_t a3, struct s_141983760_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint8_t a11)
{
    float v1, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v51, v52, v54, v55, v56;
    struct s_141983760_36 *v2;
    uint8_t v3, v10, v11, v35, v50;
    struct s_141983760_35 *v4;
    uint32_t v5, v7, v8, v13, v17;
    struct s_141983760_34 *v6;
    void *v9, *v18, *v19, *v22, *v53;
    bool v12;
    struct s_141983760_32 *v14, *v15, *v16, *v20, *v21;
    uint128_t v57;

    v1 = as_f32(a10);
    v2 = (struct s_141983760_36 *)a9;
    v3 = a11;
    v4 = (struct s_141983760_35 *)a5;
    v5 = a7;
    v6 = (struct s_141983760_34 *)a6;
    v7 = a8;
    if ((uint64_t)a2->f0x8_32 + 144 >= a2->f0xc_32) {
        sub_141959b90(a2, 144);
    }
    v8 = a2->f0x8_32;
    v9 = (void *)(v8 + a2->f0x18_64);
    a2->f0x8_32 = v8 + 144;
    if (!f32_lessgreater(0.0f, this->f0x18_f32)) {
        v10 = 0;
    } else {
        v10 = 16;
    }
    if (!f32_lessgreater(0.0f, this->f0x1c_f32)) {
        v11 = 0;
    } else {
        v11 = 32;
    }
    v12 = a3 == 0;
    if (v12) {
        v13 = v7 ^ 0x80000000;
    } else {
        v13 = 0;
    }
    v14 = (struct s_141983760_32 *)this->f0x190_64;
    v15 = (struct s_141983760_32 *)this->f0x198_64;
    v16 = (struct s_141983760_32 *)a2->f0x10_64;
    v17 = this->f0x1c0_32;
    v18 = v9 + 2;
    *(uint8_t *)v18 = (v10 + v11) | 1;
    v19 = v9 + 24;
    *(uint64_u *)v19 = 0;
    v20 = v14 != NULL ? v14 : v16;
    *(uint16_u *)v9 = 4;
    *(ptr_u *)(v9 + 8) = v20;
    v21 = v15 != NULL ? v15 : v16;
    *(ptr_u *)(v9 + 16) = v21;
    *(uint32_u *)(v9 + 32) = v6->f0x0_32;
    *(uint32_u *)(v9 + 36) = v6->f0x4_32;
    *(uint32_u *)(v9 + 40) = v6->f0x8_32;
    *(uint32_u *)(v9 + 48) = v6->f0x0_32;
    *(uint32_u *)(v9 + 52) = v6->f0x4_32;
    *(uint32_u *)(v9 + 56) = v6->f0x8_32;
    *(uint32_u *)(v9 + 108) = v17;
    *(uint32_u *)(v9 + 44) = v5;
    *(uint32_u *)(v9 + 136) = v13;
    *(uint32_u *)(v9 + 132) = v7;
    v22 = v9 + 140;
    *(uint32_u *)v22 = 0;
    *(uint64_u *)(v9 + 124) = 0;
    v23 = a4->f0x8_f32;
    v24 = a4->f0x0_f32;
    v25 = a4->f0x4_f32;
    v26 = v6->f0x8_f32;
    v27 = v6->f0x4_f32;
    v28 = v6->f0x0_f32;
    v29 = v25 * v26 - v23 * v27;
    v30 = v24 * v27 - v25 * v28;
    v31 = v23 * v28 - v24 * v26;
    v32 = v29 * v20->f0x3c_f32 + v31 * v20->f0x48_f32 + v30 * v20->f0x54_f32;
    v33 = v29 * v20->f0x40_f32 + v31 * v20->f0x4c_f32 + v30 * v20->f0x58_f32;
    v34 = v29 * v20->f0x44_f32 + v31 * v20->f0x50_f32 + v30 * v20->f0x5c_f32;
    v35 = (*(uint8_t *)v18 >> 4) & 1;
    v36 = (v27 * v27 + v28 * v28 + v26 * v26) * v20->f0x2c_f32;
    *(float_u *)(v9 + 64) = v29;
    *(float_u *)(v9 + 68) = v31;
    *(float_u *)(v9 + 72) = v30;
    *(float_u *)(v9 + 96) = v32;
    *(float_u *)(v9 + 100) = v33;
    *(float_u *)(v9 + 104) = v34;
    v37 = v6->f0x8_f32;
    v38 = v6->f0x4_f32;
    v39 = v6->f0x0_f32;
    v40 = v4->f0x0_f32;
    v41 = v4->f0x4_f32;
    v42 = v4->f0x8_f32;
    v43 = v41 * v37 - v42 * v38;
    v44 = v40 * v38 - v41 * v39;
    v45 = v42 * v39 - v40 * v37;
    v46 = (v38 * v38 + v39 * v39 + v37 * v37) * v21->f0x2c_f32;
    v47 = v43 * v21->f0x3c_f32 + v45 * v21->f0x48_f32 + v44 * v21->f0x54_f32;
    v48 = v43 * v21->f0x40_f32 + v45 * v21->f0x4c_f32 + v44 * v21->f0x58_f32;
    v49 = v43 * v21->f0x44_f32 + v45 * v21->f0x50_f32 + v44 * v21->f0x5c_f32;
    v50 = *(uint8_t *)v18;
    *(float_u *)(v9 + 80) = v43;
    *(float_u *)(v9 + 84) = v45;
    *(float_u *)(v9 + 88) = v44;
    *(float_u *)(v9 + 112) = v47;
    *(float_u *)(v9 + 116) = v48;
    *(float_u *)(v9 + 120) = v49;
    *(uint32_u *)(v9 + 92) = 0;
    v51 = (v36 + (v33 * v31 + v32 * v29 + v34 * v30)) * as_f32((uint32_t)v_sitof32x4((uint128_t)v35)) + (v46 + (v48 * v45 + v47 * v43 + v49 * v44)) * as_f32((uint32_t)v_sitof32x4((uint128_t)((v50 >> 5) & 1)));
    if (!f32_lessgreater(v51, 0.0f)) {
        v52 = 0.0f;
    } else {
        v52 = 1.0f / v51;
    }
    *(float_u *)(v9 + 60) = v52;
    *(uint8_t *)(v9 + 1) = v3;
    *(float_u *)(v9 + 76) = v52 * 0.7f;
    if (!v12) {
        *(uint8_t *)v18 = *(uint8_t *)v18 | 2;
    }
    if (v2 == NULL) {
        v53 = (void *)this + 456;
        *(ptr_u *)v19 = v53;
        return;
    }
    v54 = v2->f0x8_f32;
    if (f32_lessgreater(v54, 0.0f)) {
        v55 = v54 * v1;
        v56 = f32_max_x86(v2->f0xc_f32, 1e-5f) + v55;
        sub_1419596b0(v9, 1.0f / (v56 * v1), v55 / v56, *(uint8_t *)(this->f0x28_64 + 369), this->f0x1c4_8);
    }
    if (!(0.0f >= v2->f0x4_f32)) {
        v57 = sub_141959760(v9);
        v53 = (void *)this + 456;
        if (as_f32((uint32_t)v57) >= *(float_u *)(this->f0x28_64 + 360)) {
            *(ptr_u *)v19 = v53;
            return;
        }
        *(uint32_u *)v22 = insert128(v57, as_u32(as_f32((uint32_t)v57) * v2->f0x4_f32), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        *(ptr_u *)v19 = v53;
        return;
    }
    v53 = (void *)this + 456;
    *(ptr_u *)v19 = v53;
    return;
}
