/* sub_140dd7de0 @ 0x140dd7de0
 * 1310 bytes, 51 blocks, 279 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd806f sqrt (import)
 *   0x140dd8149 ordinal_5 (import)
 *   0x140dd82bf sub_140615760
 * structure: 25 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 10 loads from read-only memory folded
 * globals:
 *   0x1422b1188 g_1422b1188 read 4
 *   0x142385200 g_142385200 arg
 *   0x142385214 g_142385214 read|stored 8
 *   0x142385234 g_142385234 read 4
 *   0x14238524c g_14238524c write|arg 8
 *   0x142385254 g_142385254 write 4
 *   0x142385264 g_142385264 write 8
 *   0x14238526c g_14238526c write 4
 *   0x142385284 g_142385284 arg
 *   0x1423852a4 g_1423852a4 write 4
 *   0x1423852a8 g_1423852a8 write 4
 *   0x1423852ac g_1423852ac write 4
 *   0x1423852bc g_1423852bc write 4
 *   0x1423852c0 g_1423852c0 write 4
 *   0x142385378 g_142385378 read 4
 *   0x142510eb0 g_142510eb0 read 4
 * class: class_141e48388 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: f32@xmm0 sub_140dd7de0(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dd7de0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd7de0_1) == 32, "");

struct class_141e48388; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_32, f0x24_32, f0x28_32, f0x38_64, f0x80_64 */

struct s_140dd7de0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd7de0_32) == 116, "");

struct s_140dd7de0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[16];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[32];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd7de0_33) == 144, "");

struct class_141e483c8; /* likely: a class, its layout is in types.h; fields used here: f0x410_32, f0x414_32, f0x418_32, f0x420_32, f0x424_32, f0x428_32, f0x430_32, f0x434_32, f0x438_32, f0x440_32, f0x444_32, f0x448_32 */

struct s_140dd7de0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd7de0_34) == 8, "");

struct s_140dd7de0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd7de0_35) == 12, "");

struct s_140dd7de0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd7de0_36) == 16, "");

struct s_140dd7de0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd7de0_37) == 20, "");

struct s_140dd7de0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd7de0_38) == 24, "");

// 0x140dd7de0 sub_140dd7de0 (1310 bytes)
// likely: the result (heuristic)
float sub_140dd7de0(struct class_141e48388 *this, struct s_140dd7de0_1 *a2, uint128_t a3)
{
    float v1, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v19, v21, v22, v23, v24, v25, v26, v28, v29,
        v30;
    uint128_t v2, v17;
    struct s_140dd7de0_32 *v3;
    uint32_t v4, v27, v32;
    struct s_140dd7de0_33 *v5, *v20, *v31;
    struct class_141e483c8 *v10;
    double v18;

    v1 = *(float_u *)&g_1422b1188;
    v2 = v_shuffle32x4(a3, a3, 0, 0, 4, 4);
    if (f32_unordered(v1, 0.0f) || f32_lessgreater(v1, 0.0f)) {
        v3 = (struct s_140dd7de0_32 *)this->f0x80_64;
        v4 = v3->f0x70_32;
        if (v4 == 1) {
            v5 = (struct s_140dd7de0_33 *)this->f0x10_64;
            if (v5->f0x44_32 == 0) {
                v6 = 0.0f;
                v7 = 0.0f;
                v8 = 0.0f;
                v9 = 0.0f;
            } else {
                v10 = (struct class_141e483c8 *)this->f0x38_64;
                v11 = v5->f0x80_f32;
                v12 = v5->f0x84_f32;
                v13 = v5->f0x88_f32;
                v14 = v13 * v10->f0x438_f32;
                v9 = v12 * v10->f0x420_f32 + v11 * v10->f0x410_f32 + v13 * v10->f0x430_f32 + v10->f0x440_f32;
                v6 = v12 * v10->f0x428_f32 + v11 * v10->f0x418_f32 + v14 + v10->f0x448_f32;
                v8 = v12 * v10->f0x424_f32 + v11 * v10->f0x414_f32 + v13 * v10->f0x434_f32 + v10->f0x444_f32;
                v15 = v8 * v8 + v9 * v9 + v6 * v6;
                if (f32_unordered(v15, 1.0f) || f32_lessgreater(v15, 1.0f)) {
                    if (!(1e-8f > v15)) {
                        v16 = 1.0f / f32_sqrt(v15);
                        v6 = v6 * v16;
                        v8 = v8 * v16;
                        v9 = v9 * v16;
                    } else {
                        v6 = 0.0f;
                        v8 = 0.0f;
                        v9 = 0.0f;
                    }
                }
                v17 = v_fconvert32to64x2((uint64_t)as_u32(v15));
                if (0.0 > as_f64((uint64_t)v17)) {
                    v18 = as_f64((uint64_t)sqrt(v3, v4 - 1, v15, v14) /* likely */);
                } else {
                    v18 = as_f64((uint64_t)v_fsqrt64x2(v17));
                }
                v19 = (float)v18;
                if (!(v19 > 0.0f)) {
                    v7 = 3.4028235e38f;
                } else {
                    v7 = v5->f0x8c_f32 / v19;
                }
            }
            a2->f0x0_32 = v2;
            a2->f0x4_32 = v2;
            a2->f0x8_32 = v2;
            a2->f0x10_32 = v2;
            a2->f0x14_32 = v2;
            if (this->f0x20_32 != 0) {
                a2->f0x18_32 = v2;
            }
            a2->f0x1c_32 = 0;
            if (*(uint32_u *)&g_142385378 != 0) {
                *(float_u *)&g_1423852a4 = v8;
                *(float_u *)&g_1423852a8 = v9;
                *(float_u *)&g_1423852bc = v7 * v7;
                *(uint32_u *)&g_1423852ac = as_u32(v6) ^ 0x80000000;
                *(uint64_u *)&g_14238524c = 0;
                *(uint32_u *)&g_142385254 = 0x3f800000;
                *(uint64_u *)&g_142385264 = 0;
                *(uint32_u *)&g_14238526c = 0;
                *(uint32_u *)&g_1423852c0 = 0;
                ((fn_t)*(uint64_u *)&g_1423afd98)(&g_142385200, &g_14238524c, &g_142385284, 49, &g_142385214) /* likely */;
                a2->f0x0_f32 = a2->f0x0_f32 * *(float_u *)*(uint64_u *)&g_142385214;
                a2->f0x4_f32 = *(float_u *)(*(uint64_u *)&g_142385214 + 4) * a2->f0x4_f32;
                a2->f0x8_f32 = *(float_u *)(*(uint64_u *)&g_142385214 + 8) * a2->f0x8_f32;
                a2->f0xc_f32 = *(float_u *)(*(uint64_u *)&g_142385214 + 12) * a2->f0xc_f32;
                a2->f0x10_f32 = *(float_u *)(*(uint64_u *)&g_142385214 + 16) * a2->f0x10_f32;
                a2->f0x14_f32 = *(float_u *)(*(uint64_u *)&g_142385214 + 20) * a2->f0x14_f32;
                a2->f0x18_f32 = *(float_u *)&g_142385234 * a2->f0x18_f32;
            }
            v20 = (struct s_140dd7de0_33 *)this->f0x10_64;
            if (v20->f0x30_32 == 0) {
                if (v20->f0x68_32 == 0) {
                    if (*(uint32_u *)&g_142510eb0 == 6) {
                        v21 = a2->f0x8_f32;
                        v22 = a2->f0x0_f32;
                        a2->f0xc_f32 = as_f32((uint32_t)v2) * this->f0x28_f32;
                        if (v21 > v22) {
                            a2->f0x0_f32 = (v22 + v21) * 0.5f;
                        }
                        v23 = a2->f0x4_f32;
                        if (v21 > v23) {
                            a2->f0x4_f32 = (v23 + v21) * 0.5f;
                        }
                    }
                    v24 = as_f32((uint32_t)v2) * *(float_u *)(this->f0x10_64 + 36);
                    if (0.0f > v24) {
                        v25 = 0.0f;
                    } else {
                        v25 = f32_min_x86(v24, 1.0f);
                    }
                    v26 = f32_max_x86(a2->f0x8_f32, v25);
                    a2->f0x8_f32 = v26;
                    v27 = as_u32(v26);
                } else {
                    *(uint128_u *)a2 = 0;
                    *(uint128_u *)&a2->f0x10_32 = 0;
                    v28 = as_f32((uint32_t)v2) * *(float_u *)(this->f0x10_64 + 36);
                    if (0.0f > v28) {
                        v29 = 0.0f;
                    } else {
                        v29 = f32_min_x86(v28, 1.0f);
                    }
                    a2->f0x8_f32 = v29;
                    v27 = 0;
                }
            } else {
                *(uint128_u *)a2 = 0;
                *(uint128_u *)&a2->f0x10_32 = 0;
                a2->f0x1c_32 = *(uint32_u *)(this->f0x10_64 + 40);
                v27 = 0;
            }
        } else if (v4 == 2) {
            a2->f0x0_32 = v2;
            a2->f0x4_32 = v2;
            if (*(uint32_u *)&g_142510eb0 != 6) {
                v27 = as_u32(v1);
            } else {
                a2->f0x10_f32 = as_f32((uint32_t)v2) * this->f0x24_f32;
                a2->f0x14_f32 = as_f32((uint32_t)v2) * this->f0x24_f32;
                v30 = as_f32((uint32_t)v2) * this->f0x28_f32 * 0.5f;
                a2->f0xc_f32 = v30;
                v27 = as_u32(v30);
            }
            if (this->f0x20_32 != 0) {
                a2->f0x18_32 = v2;
            }
            a2->f0x1c_32 = 0;
            v31 = (struct s_140dd7de0_33 *)this->f0x10_64;
            if (v31->f0x30_32 != 0) {
                a2->f0x1c_32 = v31->f0x28_32;
            }
        } else if (v4 == 4) {
            a2->f0x0_32 = v2;
            a2->f0x4_32 = v2;
            a2->f0x10_32 = v2;
            a2->f0x14_32 = v2;
            if (*(uint32_u *)&g_142510eb0 != 6) {
                v27 = as_u32(v1);
            } else {
                a2->f0xc_f32 = as_f32((uint32_t)v2) * this->f0x28_f32 * 0.25f;
                v27 = as_u32(v1);
            }
        } else if (v4 != 6) {
            v27 = as_u32(v1);
        } else {
            a2->f0x10_32 = v2;
            a2->f0x14_32 = v2;
            *(uint128_u *)a2 = v2;
            v27 = as_u32(v1);
        }
        v32 = (uint32_t)sub_140615760(this->f0x38_64);
        if (v32 == 1) {
            a2->f0x18_64 = 0;
        } else if (v32 == 2) {
            a2->f0x0_64 = 0;
            a2->f0x8_64 = 0;
            a2->f0x10_64 = 0;
        }
    } else {
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
        a2->f0x10_64 = 0;
        v27 = as_u32(v1);
    }
    return as_f32(v27);
}
