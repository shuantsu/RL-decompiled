/* sub_140632c70 @ 0x140632c70
 * 771 bytes, 46 blocks, 208 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140632cf2 sub_14094d1d0
 *   0x140632d05 sub_14094d1d0
 *   0x140632d29 sub_14094ec20
 *   0x140632d92 sqrt (import)
 *   0x140632e0b (indirect)
 * structure: 22 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * globals:
 *   0x1422cf548 g_1422cf548 read 4
 *   0x1422cf54c g_1422cf54c read 4
 *   0x1422d1668 g_1422d1668 read 4
 *   0x1423d18b8 g_1423d18b8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c4b858 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140632c70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140632c70_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[4];
            uint32_t f0x14_32;
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[80];
            union { uint32_t f0x74_32; float f0x74_f32; };
            union { uint32_t f0x78_32; float f0x78_f32; };
            uint32_t f0x7c_32;
            union { uint64_t f0x80_64; double f0x80_f64; };
            union { uint64_t f0x88_64; double f0x88_f64; };
            uint32_t f0x90_32;
            uint8_t _pad_0x94[4];
            uint8_t f0x98_8;
            uint8_t _pad_0x99[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[152];
            uint32_t f0x98_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140632c70_1) == 156, "");

struct class_141c4b858; /* likely: a class, its layout is in types.h; fields used here: f0x1d0_64, f0x1d8_32 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14094ec20_0; /* likely: accessed elsewhere (types.h) */

// 0x140632c70 sub_140632c70 (771 bytes)
// likely: that there is no result (heuristic)
void sub_140632c70(struct class_141c4b858 *this, struct s_140632c70_1 *a2)
{
    uint64_t rax; // = rax at entry
    void *v1, *v20;
    int32_t v2, v3, v19, v21, v22, v26, v28, v29, v32, v33;
    uint32_t v4, v5, v6, v8, v9, v10, v15, v24, v31;
    uint64_t v7, v17, v18;
    struct s_14094d1d0_0 *v11;
    struct s_14094ec20_0 *v12;
    float v13, v16, v25, v27, v30;
    uint128_t v14;
    double v23;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if ((a2->f0x98_8 & 0x20) == 0) {
        v1 = (void *)a2 + 32;
        v2 = 0xffffffff;
    } else {
        v3 = f32_to_i32_trunc(*(float_u *)&g_1422cf548 * a2->f0x18_f32);
        if (v3 != 0) {
            v4 = (uint32_t)(v3 == 0 ? rax : (uint64_t)(31 - clz32((uint32_t)v3))) << 26;
            v5 = (int32_t)(0x7c000000 - v4) >> 31;
            if (v3 != 1) {
                v6 = v3 - 1;
                v7 = v4;
                v8 = 31 - (uint32_t)(v6 == 0 ? v7 : (uint64_t)(31 - clz32(v6)));
            } else {
                v8 = 32;
            }
        } else {
            v9 = v3 - 1;
            v5 = 0xffffffff;
            v8 = 31 - (uint32_t)(v9 == 0 ? rax : (uint64_t)(31 - clz32(v9)));
        }
        v10 = ((32 - v8) & ~v5) + 1;
        if (v10 == a2->f0x20_32) {
            v1 = (void *)a2 + 32;
            v2 = v10;
        } else {
            v11 = *(ptr_u *)&g_1424ffc98;
            if (v11 == NULL) {
                v1 = (void *)a2 + 32;
                v2 = v10;
            } else if (sub_14094d1d0(v11, 0) == 0) {
                v1 = (void *)a2 + 32;
                v2 = v10;
            } else {
                v12 = (struct s_14094ec20_0 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
                *(ptr_u *)shadow_1 = &local_68;
                local_68 = 0;
                local_60 = 0;
                if ((uint32_t)sub_14094ec20(v12, &local_68) == 0) {
                    v1 = (void *)a2 + 32;
                    v2 = v10;
                } else {
                    v1 = (void *)a2 + 32;
                    v2 = a2->f0x20_32;
                }
            }
        }
    }
    if ((a2->f0x98_8 & 0x20) == 0) {
        v13 = 3.4028235e38f;
    } else {
        v14 = v_fconvert32to64x2((uint64_t)a2->f0x7c_32);
        if (0.0 > as_f64((uint64_t)v14)) {
            v13 = (float)as_f64((uint64_t)sqrt(v14) /* likely */);
        } else {
            v13 = (float)as_f64((uint64_t)v_fsqrt64x2(v14));
        }
    }
    v15 = *(uint32_u *)v1;
    if (a2->f0x1c_32 == v15) {
        v16 = v13;
        v2 = v15;
        v17 = v15;
    } else if (*(uint32_u *)&g_1422d1668 == 0) {
        v16 = v13;
        v2 = v15;
        v17 = v15;
    } else {
        if ((int32_t)this->f0x1d8_32 < 1) {
            v17 = v15;
            v16 = v13;
        } else {
            v18 = 0;
            v19 = 0;
            do {
                v20 = *(ptr_u *)(v18 + this->f0x1d0_64);
                *(uint32_u *)shadow_1 = 0x7f7fffff;
                shadow_2 = 0xffffffff;
                v21 = (uint32_t)VCALL(v20, 0)(v20, this, a2, &shadow_2, shadow_1) /* likely */;
                v2 = v2 >= v21 ? v2 : v21;
                v16 = f32_min_x86(v13, *(float_u *)shadow_1);
                v22 = v19 + 1;
                v18 = v18 + 8;
                v13 = v16;
                v19 = v22;
            } while (v19 < (int32_t)this->f0x1d8_32);
            v17 = *(uint32_u *)v1;
        }
        v23 = *(double_u *)&g_1423d18b8;
        if ((int32_t)a2->f0x90_32 > 0) {
            v24 = 1;
        } else if (!(91.0 > v23 - a2->f0x88_f64)) {
            v24 = 0;
        } else {
            v24 = 1;
        }
        if (v2 == -1 || v24 != 0) {
            v25 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(v23 - a2->f0x80_f64)));
            if (!(91.0f > v25)) {
                v26 = 0xffffffff;
                v27 = 3.4028235e38f;
            } else if (!(a2->f0x74_f32 - v25 > -5.0f)) {
                v26 = 0xffffffff;
                v27 = 3.4028235e38f;
            } else {
                v28 = v17 - 1;
                v26 = (int32_t)a2->f0xc_32 <= v28 ? a2->f0xc_32 : (uint32_t)v28;
                a2->f0x98_32 = a2->f0x98_32 | 0x100;
                v27 = 1000.0f;
            }
            v29 = v2 >= v26 ? v2 : v26;
            v16 = f32_min_x86(v16, v27);
            if (v29 == -1 || v24 != 0) {
                v30 = a2->f0x74_f32;
                a2->f0x98_32 = a2->f0x98_32 | 0x40;
                v31 = *(uint32_u *)&g_1422cf54c;
                if (!(45.0f > v30) || v31 == 0) {
                    if (!(90.0f > v30) || v31 == 0) {
                        v16 = f32_min_x86(v16, 10000.0f);
                        v2 = v29 > -1 ? v29 : 0;
                    } else {
                        v32 = v17 - 1;
                        v16 = f32_min_x86(v16, 1000.0f);
                        v2 = v29 >= v32 ? v29 : v32;
                    }
                } else {
                    v16 = f32_min_x86(v16, 0.0f);
                    v2 = v29 >= (int32_t)v17 ? (uint32_t)v29 : (uint32_t)v17;
                }
            } else {
                v2 = v29;
            }
        }
    }
    v33 = a2->f0x1c_32;
    a2->f0x78_f32 = v16;
    if (v2 >= v33) {
        a2->f0x14_32 = v2 < (int32_t)v17 ? (uint32_t)v2 : (uint32_t)v17;
    } else {
        a2->f0x14_32 = v33;
    }
    return;
}
