/* class_1420a6b08::vf1 @ 0x1419adea0
 * name: class_1420a6b08::vf1 (vtable); C name class_1420a6b08__vf1
 * 1069 bytes, 43 blocks, 275 instructions; found by UnwindHint (High confidence); state ok
 * structure: 23 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * class: class_1420a6b08 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x1420a6b08 vtable_1420a6b08 [code]
 * interface:
 *   signature: f32@xmm0 class_1420a6b08__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a6b08; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1419adea0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419adea0_2) == 36, "");

struct s_1419adea0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419adea0_1) == 12, "");

struct s_1419adea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419adea0_32) == 88, "");

struct s_1419adea0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64; /* struct s_1419adea0_34 * */
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[8];
    uint64_t f0x54_64; /* pointer */
    uint64_t f0x5c_64; /* pointer */
    uint64_t f0x64_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419adea0_33) == 108, "");

struct s_1419adea0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419adea0_34) == 32, "");

// 0x1419adea0 class_1420a6b08__vf1 (1069 bytes)
// likely: the result (heuristic)
__regs_t class_1420a6b08__vf1(struct class_1420a6b08 *this, struct s_1419adea0_1 *a2, struct s_1419adea0_2 *a3, void *a4)
{
    float v1, v2, v3, v4, v5, v6, v10, v11, v18, v19, v20, v21, v22, v25, v26, v35, v36, v37, v38, v39,
        v42, v43, v53;
    struct s_1419adea0_33 *v7, *v46;
    struct s_1419adea0_34 *v8;
    uint32_t v9, v12, v14, v16, v23, v27, v28, v31, v33, v40, v44, v48;
    uint128_t v13;
    void *v15, *v24, *v29, *v32, *v41, *v47;
    uint64_t v17, v30, v34, v45, v51, v52;
    uint8_t v49, v50;

    if (a3 == NULL) {
        v1 = a2->f0x0_f32;
        v2 = a2->f0x4_f32;
        v3 = a2->f0x8_f32;
    } else {
        v4 = a2->f0x4_f32;
        v5 = a2->f0x0_f32;
        v6 = a2->f0x8_f32;
        v1 = v4 * a3->f0x4_f32 + v5 * a3->f0x0_f32 + v6 * a3->f0x8_f32;
        v2 = v4 * a3->f0x10_f32 + v5 * a3->f0xc_f32 + v6 * a3->f0x14_f32;
        v3 = v4 * a3->f0x1c_f32 + v5 * a3->f0x18_f32 + v6 * a3->f0x20_f32;
    }
    v7 = *(ptr_u *)*(uint64_u *)(this->f0x8_64 + 80);
    v8 = (struct s_1419adea0_34 *)v7->f0x30_64;
    v9 = v7->f0x2c_32;
    v10 = v1 * v8->f0x14_f32;
    v11 = v2 * v8->f0x18_f32 + v10 + v3 * v8->f0x1c_f32;
    if (v9 < 2) {
        v12 = 0;
        v13 = (uint128_t)as_u32(v10);
    } else {
        if (v9 - 1 < 4) {
            v14 = 1;
            v12 = 0;
            v13 = (uint128_t)as_u32(v10);
        } else {
            v15 = (void *)v8 + 72;
            v16 = 1;
            v17 = 3;
            v12 = 0;
            do {
                v18 = v2 * *(float_u *)(v15 - 4) + v1 * *(float_u *)(v15 - 8) + v3 * *(float_u *)v15;
                if (v18 > v11) {
                    v11 = v18;
                    v12 = v16;
                }
                v19 = v2 * *(float_u *)(v15 + 40) + v1 * *(float_u *)(v15 + 36) + v3 * *(float_u *)(v15 + 44);
                if (v19 > v11) {
                    v11 = v19;
                    v12 = v17 - 1;
                }
                v20 = v2 * *(float_u *)(v15 + 84) + v1 * *(float_u *)(v15 + 80) + v3 * *(float_u *)(v15 + 88);
                if (v20 > v11) {
                    v11 = v20;
                    v12 = v17;
                }
                v21 = v1 * *(float_u *)(v15 + 124);
                v22 = v2 * *(float_u *)(v15 + 128) + v21 + v3 * *(float_u *)(v15 + 132);
                if (v22 > v11) {
                    v11 = v22;
                    v12 = v17 + 1;
                }
                v23 = v16 + 4;
                v15 = v15 + 176;
                v16 = v23;
                v17 = (uint32_t)v17 + 4;
            } while (v16 < v9 - 3);
            v14 = v23;
            v13 = (uint128_t)as_u32(v21);
        }
        if (v14 < v9) {
            v24 = (void *)v8 + 28 + (uint64_t)v14 * 44;
            do {
                v25 = v1 * *(float_u *)(v24 - 8);
                v26 = v2 * *(float_u *)(v24 - 4) + v25 + v3 * *(float_u *)v24;
                if (v26 > v11) {
                    v11 = v26;
                    v12 = v14;
                }
                v27 = v14 + 1;
                v24 = v24 + 44;
                v14 = v27;
            } while (v14 < v9);
            v13 = (uint128_t)as_u32(v25);
        }
    }
    v28 = v7->f0x48_32;
    v29 = (void *)v7->f0x54_64;
    if (v28 < 4) {
        v30 = 0;
        v31 = 0xffffffff;
    } else {
        v32 = v29 + 20;
        v33 = 0;
        v34 = 2;
        v31 = 0xffffffff;
        do {
            v35 = v2 * *(float_u *)(v32 - 16) + v1 * *(float_u *)(v32 - 20) + v3 * *(float_u *)(v32 - 12);
            if (v35 > v11) {
                v11 = v35;
                v31 = v33;
            }
            v36 = v2 * *(float_u *)(v32 - 4) + v1 * *(float_u *)(v32 - 8) + v3 * *(float_u *)v32;
            if (v36 > v11) {
                v11 = v36;
                v31 = v34 - 1;
            }
            v37 = v2 * *(float_u *)(v32 + 8) + v1 * *(float_u *)(v32 + 4) + v3 * *(float_u *)(v32 + 12);
            if (v37 > v11) {
                v11 = v37;
                v31 = v34;
            }
            v38 = v1 * *(float_u *)(v32 + 16);
            v39 = v2 * *(float_u *)(v32 + 20) + v38 + v3 * *(float_u *)(v32 + 24);
            if (v39 > v11) {
                v11 = v39;
                v31 = v34 + 1;
            }
            v40 = v33 + 4;
            v32 = v32 + 48;
            v33 = v40;
            v34 = (uint32_t)v34 + 4;
        } while (v33 < v28 - 3);
        v30 = v40;
        v13 = (uint128_t)as_u32(v38);
    }
    if ((uint32_t)v30 < v28) {
        v41 = v29 + ((v30 + ((v30 + 1) << 1)) << 2);
        do {
            v42 = v1 * *(float_u *)(v41 - 8);
            v43 = v2 * *(float_u *)(v41 - 4) + v42 + v3 * *(float_u *)v41;
            if (v43 > v11) {
                v11 = v43;
                v31 = v30;
            }
            v44 = (uint32_t)v30 + 1;
            v41 = v41 + 12;
            v30 = v44;
        } while (v44 < v28);
        v13 = (uint128_t)as_u32(v42);
    }
    if (v31 == -1) {
        v45 = v12;
        if (a4 != NULL) {
            *(uint32_u *)a4 = 0;
        }
    } else {
        if (a4 != NULL) {
            *(uint32_u *)a4 = 1;
        }
        v46 = *(ptr_u *)*(uint64_u *)(this->f0x8_64 + 80);
        v47 = (void *)v46->f0x64_64;
        v48 = *(uint32_u *)(v46->f0x5c_64 + ((uint64_t)v31 << 3) + 4);
        v49 = *(uint8_t *)(v47 + v48);
        v50 = *(uint8_t *)(v47 + (v48 + 1));
        v51 = (uint64_t)v50 * 44 + (uint64_t)v8;
        v52 = (uint64_t)v49 * 44 + (uint64_t)v8;
        v53 = v1 * *(float_u *)(v52 + 20);
        v45 = v2 * *(float_u *)(v52 + 24) + v53 + v3 * *(float_u *)(v52 + 28) > v2 * *(float_u *)(v51 + 24) + v1 * *(float_u *)(v51 + 20) + v3 * *(float_u *)(v51 + 28) ? (uint32_t)v49 : (uint32_t)v50;
        v13 = (uint128_t)as_u32(v53);
    }
    return __regs(/*rax*/ v45, /*xmm0*/ v13);
}
