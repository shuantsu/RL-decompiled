/* sub_141428bd0 @ 0x141428bd0
 * 1062 bytes, 51 blocks, 264 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141428c0a sub_1414202c0
 *   0x141428c34 sub_141421a20
 *   0x141428c6b sub_14141d5c0
 *   0x141428d6c sub_141427720
 *   0x141428da1 sub_141385ce0
 *   0x141428db1 memset (import)
 *   0x141428dd3 memcpy (import)
 *   0x141428e33 sub_14141e890
 *   0x141428efb sub_1414291e0
 *   0x141428f18 sub_14142ab40
 *   0x141428f2d sub_141429ad0
 *   0x141428f3f sub_14142c330
 * structure: 28 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_141428bd0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_141428bd0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint8_t _pad_0x20[32];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[12];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[16];
            uint64_t f0x68_64; /* pointer */
            uint8_t _pad_0x70[8];
            uint64_t f0x78_64;
            uint8_t _pad_0x80[16];
            uint64_t f0x90_64; /* pointer */
            uint8_t _pad_0x98[56];
            uint64_t f0xd0_64;
            uint8_t _pad_0xd8[16];
            uint64_t f0xe8_64; /* pointer */
            uint64_t f0xf0_64; /* struct s_141385ce0_0 * */
            uint64_t f0xf8_64;
            uint64_t f0x100_64; /* pointer */
            uint8_t _pad_0x108[8];
            uint32_t f0x110_32;
            uint8_t _pad_0x114[4];
            uint64_t f0x118_64;
            uint8_t _pad_0x120[8];
            uint64_t f0x128_64; /* pointer */
            uint8_t _pad_0x130[8];
            uint64_t f0x138_64;
            uint8_t _pad_0x140[16];
            uint64_t f0x150_64; /* pointer */
            uint8_t _pad_0x158[128];
            uint64_t f0x1d8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[272];
            uint64_t f0x110_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141428bd0_0) == 480, "");

struct s_141385ce0_0; /* likely: accessed elsewhere (types.h) */

struct s_141428bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141428bd0_32) == 12, "");

struct s_141428bd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[22];
    uint8_t f0x16_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141428bd0_33) == 23, "");

// 0x141428bd0 sub_141428bd0 (1062 bytes)
// likely: that there is no result (heuristic)
void sub_141428bd0(struct s_141428bd0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v8, v10, v11, v12, v13, v14, v15, v16, v19, v22, v26, v29, v30, v31;
    float v5, v9;
    void *v6, *v28, *v32;
    uint32_t v7, v17, v20, v21, v24, v25, v27;
    uint128_t v18, v23;
    struct s_141428bd0_33 *v33;

    if (a1->f0x78_64 == 0) {
        return;
    }
    sub_1414202c0((void *)a1 + 504, a1->f0x40_32 + 1);
    if (a1->f0x78_64 != 0) {
        v1 = 0;
        do {
            v2 = a1->f0x110_64 >> 4;
            if (v2 >= a1->f0x118_64) {
                sub_141421a20((void *)a1 + 264, v2);
            }
            *(uint32_u *)(*(uint64_u *)(a1->f0x128_64 + (v2 << 3)) + ((uint64_t)(a1->f0x110_32 & 0xf) << 2)) = v1;
            v1 = v1 + 1;
            a1->f0x110_64 = a1->f0x110_64 + 1;
        } while (v1 < a1->f0x78_64);
    }
    sub_14141d5c0((void *)a1 + 264, 0, a1->f0x110_64, (void *)a1 + 112);
    if (a1->f0x110_64 == 0) {
        v3 = 0;
    } else {
        v4 = 0;
        v5 = -1e30f;
        v3 = 0;
        do {
            v6 = (void *)a1->f0x128_64;
            v7 = *(uint32_u *)(*(uint64_u *)(v6 + (v4 >> 4 << 3)) + ((uint64_t)((uint32_t)v4 & 0xf) << 2));
            v8 = *(uint64_u *)(a1->f0x90_64 + ((uint64_t)v7 >> 4 << 3)) + ((uint64_t)(v7 & 0xf) << 3) + 4;
            v9 = *(float_u *)v8;
            if (!(v9 - v5 > as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v9)) & 0x7fffffffffffffff)) * a1->f0x1c_f32)) {
                *(float_u *)v8 = v5;
            } else {
                *(uint32_u *)(*(uint64_u *)(v6 + (v3 >> 4 << 3)) + ((uint64_t)((uint32_t)v3 & 0xf) << 2)) = v7;
                v5 = *(float_u *)v8;
                v3 = v3 + 1;
            }
            v4 = v4 + 1;
        } while (v4 < a1->f0x110_64);
    }
    if (v3 < a1->f0x110_64) {
        a1->f0x110_64 = v3;
    }
    if (a1->f0x50_64 != 0) {
        v10 = 0;
        do {
            sub_141427720(a1, ((uint64_t)((uint32_t)v10 & 0xf) << 4) + *(uint64_u *)(a1->f0x68_64 + (v10 >> 4 << 3)));
            v10 = v10 + 1;
        } while (v10 < a1->f0x50_64);
    }
    v11 = a1->f0xd0_64;
    if (v11 > a1->f0xf8_64) {
        v12 = v11 << 3;
        v13 = sub_141385ce0(a1->f0xf0_64, v12);
        memset(v13, 0, v12) /* likely */;
        v14 = a1->f0x100_64;
        if (v14 != 0) {
            v15 = a1->f0xf8_64;
            if (v15 != 0) {
                memcpy(v13, v14, v15 << 3) /* likely */;
            }
        }
        a1->f0x100_64 = v13;
    }
    a1->f0xf8_64 = v11;
    if (a1->f0xd0_64 != 0) {
        v16 = 0;
        do {
            *(uint64_u *)(a1->f0x100_64 + (v16 << 3)) = (uint64_t)((uint32_t)v16 & 0xf) * 44 + *(uint64_u *)(a1->f0xe8_64 + (v16 >> 4 << 3));
            v16 = v16 + 1;
        } while (v16 < a1->f0xd0_64);
    }
    sub_14141e890((void *)a1 + 240, 0, a1->f0xf8_64, sub_1414225a0);
    v17 = *(uint32_u *)*(uint64_u *)a1->f0x128_64;
    v18 = *(uint32_u *)(*(uint64_u *)(a1->f0x90_64 + ((uint64_t)v17 >> 4 << 3)) + ((uint64_t)(v17 & 0xf) << 3) + 4);
    v19 = a1->f0x110_64;
    if (v19 == 0) {
        return;
    }
    v20 = 0;
    v21 = 0;
    v22 = 0;
    v23 = v18;
    do {
        v24 = v20 + 1;
        if (v24 < v19) {
            v25 = *(uint32_u *)(*(uint64_u *)(a1->f0x128_64 + ((uint64_t)v24 >> 4 << 3)) + ((uint64_t)(v24 & 0xf) << 2));
            v23 = *(uint32_u *)(*(uint64_u *)(a1->f0x90_64 + ((uint64_t)v25 >> 4 << 3)) + ((uint64_t)(v25 & 0xf) << 3) + 4);
        }
        v26 = a1->f0xf8_64;
        if (v22 >= v26) {
            v27 = v21;
        } else {
            v28 = (void *)a1->f0x100_64;
            v27 = v21;
            while (as_f32((uint32_t)v18) >= *(float_u *)(*(uint64_u *)(v28 + (v22 << 3)) + 8)) {
                v22 = v27 + 1;
                if (v22 >= v26) {
                    v27 = v22;
                    break;
                }
                v27 = v22;
            }
        }
        v29 = sub_1414291e0(a1, v18, v23, v21, v27 - v21);
        if (a1->f0x1d8_64 == 0) {
            if ((uint32_t)v29 != 0) {
                sub_141429ad0(a1, (void *)a1 + 304);
            }
            sub_14142c330(a1, (void *)a1 + 304, v18);
        } else {
            sub_14142ab40(a1, v18, v23, (uint32_t)v29);
        }
        if (((uint8_t)v29 & 2) == 0) goto continue_b46;
        if (a1->f0x138_64 == 0) {
            v30 = 0;
        } else {
            v31 = 0;
            v30 = 0;
            do {
                v32 = (void *)a1->f0x150_64;
                v33 = *(ptr_u *)(*(uint64_u *)(v32 + (v31 >> 4 << 3)) + ((uint64_t)((uint32_t)v31 & 0xf) << 3));
                if ((v33->f0x16_8 & 2) == 0) {
                    *(ptr_u *)(*(uint64_u *)(v32 + (v30 >> 4 << 3)) + ((uint64_t)((uint32_t)v30 & 0xf) << 3)) = v33;
                    v30 = v30 + 1;
                }
                v31 = v31 + 1;
            } while (v31 < a1->f0x138_64);
        }
        if (v30 < a1->f0x138_64) {
            a1->f0x138_64 = v30;
        }
    continue_b46:
        v19 = a1->f0x110_64;
        v20 = v24;
        v21 = v27;
        v18 = v23;
    } while (v20 < v19);
    return;
}
