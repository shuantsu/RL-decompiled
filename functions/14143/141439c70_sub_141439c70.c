/* sub_141439c70 @ 0x141439c70
 * 1316 bytes, 54 blocks, 308 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141439cd4 sub_141421a20
 *   0x141439d0b sub_14141d5c0
 *   0x141439e0c sub_14143a1c0
 *   0x141439e85 sub_141385ce0
 *   0x141439ea2 memcpy (import)
 *   0x141439ed1 sub_141385ce0
 *   0x141439ee9 sub_141385ce0
 *   0x141439f43 sub_141437c00
 *   0x141439f5c sub_1414372b0
 *   0x14143a0a8 sub_14143aea0
 *   0x14143a0c0 sub_14143ba00
 *   0x14143a0d1 sub_14143bb20
 * structure: 30 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_141439c70(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141438fa0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141439c70_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t _pad_0x14[20];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[16];
            uint64_t f0x40_64; /* pointer */
            uint8_t _pad_0x48[8];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[16];
            uint64_t f0x68_64; /* pointer */
            uint8_t _pad_0x70[136];
            uint64_t f0xf8_64;
            uint8_t _pad_0x100[16];
            uint64_t f0x110_64; /* pointer */
            uint64_t f0x118_64; /* struct s_141385ce0_0 * */
            uint32_t f0x120_32;
            uint8_t _pad_0x124[4];
            uint64_t f0x128_64;
            uint64_t f0x130_64;
            uint64_t f0x138_64; /* pointer */
            uint8_t _pad_0x140[8];
            uint32_t f0x148_32;
            uint8_t _pad_0x14c[4];
            uint64_t f0x150_64;
            uint8_t _pad_0x158[8];
            uint64_t f0x160_64; /* pointer */
            uint8_t _pad_0x168[8];
            uint64_t f0x170_64;
            uint8_t _pad_0x178[16];
            uint64_t f0x188_64; /* pointer */
            uint32_t f0x190_32;
            uint32_t f0x194_32;
            uint32_t f0x198_32;
            uint32_t f0x19c_32;
            uint8_t _pad_0x1a0[24];
            uint64_t f0x1b8_64;
            uint8_t _pad_0x1c0[16];
            uint64_t f0x1d0_64; /* pointer */
            uint8_t _pad_0x1d8[88];
            uint64_t f0x230_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[288];
            uint64_t f0x120_64;
            uint8_t _pad1_0x128[32];
            uint64_t f0x148_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141439c70_0) == 568, "");

struct s_141385ce0_0; /* likely: accessed elsewhere (types.h) */

struct s_141439c70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141439c70_32) == 12, "");

struct s_141439c70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141439c70_33) == 21, "");

// 0x141439c70 sub_141439c70 (1316 bytes)
// likely: that there is no result (heuristic)
void sub_141439c70(struct s_141439c70_0 *a1)
{
    bool v1;
    uint64_t v2, v3, v4, v5, v9, v11, v12, v13, v14, v15, v17, v18, v19, v24, v26, v30, v33, v35, v37,
        v41;
    float v6, v10;
    void *v7, *v32, *v34, *v39;
    uint32_t v8, v20, v22, v23, v25, v28, v29, v31, v36, v38;
    struct s_141385ce0_0 *v16;
    uint128_t v21, v27;
    struct s_141439c70_33 *v40;

    v1 = a1->f0x50_64 == 0;
    if (v1) {
        return;
    }
    if (!v1) {
        v2 = 0;
        do {
            v3 = a1->f0x148_64 >> 4;
            if (v3 >= a1->f0x150_64) {
                sub_141421a20((void *)a1 + 320, v3);
            }
            *(uint32_u *)(*(uint64_u *)(a1->f0x160_64 + (v3 << 3)) + ((uint64_t)(a1->f0x148_32 & 0xf) << 2)) = v2;
            v2 = v2 + 1;
            a1->f0x148_64 = a1->f0x148_64 + 1;
        } while (v2 < a1->f0x50_64);
    }
    sub_14141d5c0((void *)a1 + 320, 0, a1->f0x148_64, (void *)a1 + 72);
    if (a1->f0x148_64 == 0) {
        v4 = 0;
    } else {
        v5 = 0;
        v6 = -1e30f;
        v4 = 0;
        do {
            v7 = (void *)a1->f0x160_64;
            v8 = *(uint32_u *)(*(uint64_u *)(v7 + (v5 >> 4 << 3)) + ((uint64_t)((uint32_t)v5 & 0xf) << 2));
            v9 = *(uint64_u *)(a1->f0x68_64 + ((uint64_t)v8 >> 4 << 3)) + ((uint64_t)(v8 & 0xf) << 3) + 4;
            v10 = *(float_u *)v9;
            if (!(v10 - v6 > as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v10)) & 0x7fffffffffffffff)) * a1->f0x10_f32)) {
                *(float_u *)v9 = v6;
            } else {
                *(uint32_u *)(*(uint64_u *)(v7 + (v4 >> 4 << 3)) + ((uint64_t)((uint32_t)v4 & 0xf) << 2)) = v8;
                v6 = *(float_u *)v9;
                v4 = v4 + 1;
            }
            v5 = v5 + 1;
        } while (v5 < a1->f0x148_64);
    }
    if (v4 < a1->f0x148_64) {
        a1->f0x148_64 = v4;
    }
    if (a1->f0x28_64 != 0) {
        v11 = 0;
        do {
            sub_14143a1c0(a1, *(uint64_u *)(a1->f0x40_64 + (v11 >> 4 << 3)) + ((uint64_t)((uint32_t)v11 & 0xf) << 3));
            v11 = v11 + 1;
        } while (v11 < a1->f0x28_64);
    }
    if (a1->f0xf8_64 != 0) {
        v12 = 0;
        do {
            v13 = a1->f0x120_64 >> 4;
            v14 = ((uint64_t)((uint32_t)v12 & 0xf) << 5) + *(uint64_u *)(a1->f0x110_64 + (v12 >> 4 << 3));
            if (v13 < a1->f0x128_64) goto continue_b25;
            v15 = a1->f0x130_64;
            if (v13 >= v15) {
                v16 = (struct s_141385ce0_0 *)a1->f0x118_64;
                if (a1->f0x138_64 == 0) {
                    a1->f0x130_64 = 8;
                    a1->f0x138_64 = sub_141385ce0(v16, 64);
                } else {
                    v17 = sub_141385ce0(v16, v15 << 4);
                    memcpy(v17, a1->f0x138_64, a1->f0x128_64 << 3) /* likely */;
                    v18 = a1->f0x130_64 << 1;
                    a1->f0x138_64 = v17;
                    a1->f0x130_64 = v18;
                }
            }
            v19 = sub_141385ce0(a1->f0x118_64, 128);
            *(uint64_u *)(a1->f0x138_64 + (v13 << 3)) = v19;
            a1->f0x128_64 = a1->f0x128_64 + 1;
        continue_b25:
            v12 = v12 + 1;
            *(uint64_u *)(*(uint64_u *)(a1->f0x138_64 + (v13 << 3)) + ((uint64_t)(a1->f0x120_32 & 0xf) << 3)) = v14;
            a1->f0x120_64 = a1->f0x120_64 + 1;
        } while (v12 < a1->f0xf8_64);
    }
    sub_141437c00((void *)a1 + 360, 0, a1->f0x170_64, sub_141422590);
    sub_1414372b0((void *)a1 + 280, 0, a1->f0x120_64, sub_1414225a0);
    v20 = *(uint32_u *)*(uint64_u *)a1->f0x160_64;
    v21 = *(uint32_u *)(*(uint64_u *)(a1->f0x68_64 + ((uint64_t)v20 >> 4 << 3)) + ((uint64_t)(v20 & 0xf) << 3) + 4);
    a1->f0x198_32 = 0xf149f2ca;
    a1->f0x19c_32 = 0xf149f2ca;
    if (a1->f0x148_64 == 0) {
        return;
    }
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    v27 = v21;
    do {
        v28 = v22 + 1;
        if (v28 < a1->f0x148_64) {
            v29 = *(uint32_u *)(*(uint64_u *)(a1->f0x160_64 + ((uint64_t)v28 >> 4 << 3)) + ((uint64_t)(v28 & 0xf) << 2));
            v27 = *(uint32_u *)(*(uint64_u *)(a1->f0x68_64 + ((uint64_t)v29 >> 4 << 3)) + ((uint64_t)(v29 & 0xf) << 3) + 4);
        }
        v30 = a1->f0x120_64;
        if (v24 >= v30) {
            v31 = v23;
        } else {
            v32 = (void *)a1->f0x138_64;
            v31 = v23;
            while (as_f32((uint32_t)v21) >= *(float_u *)(*(uint64_u *)(*(uint64_u *)(v32 + (v24 >> 4 << 3)) + ((uint64_t)((uint32_t)v24 & 0xf) << 3)) + 8)) {
                v24 = v31 + 1;
                if (v24 >= v30) {
                    v31 = v24;
                    break;
                }
                v31 = v24;
            }
        }
        v33 = a1->f0x170_64;
        a1->f0x190_32 = v25;
        if (v26 < v33) {
            v34 = (void *)a1->f0x188_64;
            while (as_f32((uint32_t)v21) >= *(float_u *)(*(uint64_u *)(v34 + (v26 >> 2 << 3)) + (uint64_t)((uint32_t)v26 & 3) * 20 + 8)) {
                v26 = v25 + 1;
                if (v26 >= v33) {
                    v25 = v26;
                    break;
                }
                v25 = v26;
            }
        }
        a1->f0x194_32 = v25 - a1->f0x190_32;
        v35 = sub_14143aea0(a1, v21, v27, v23, v31 - v23);
        if (a1->f0x230_64 == 0) {
            sub_14143bb20(a1, (void *)a1 + 432, v21);
        } else {
            sub_14143ba00(a1, v21);
        }
        if (((uint8_t)v35 & 2) == 0) goto continue_b49;
        if (a1->f0x1b8_64 == 0) {
            v36 = 0;
        } else {
            v37 = 0;
            v36 = 0;
            v38 = 0;
            do {
                v39 = (void *)a1->f0x1d0_64;
                v40 = *(ptr_u *)(*(uint64_u *)(v39 + (v37 >> 4 << 3)) + ((uint64_t)((uint32_t)v37 & 0xf) << 3));
                if ((v40->f0x14_8 & 1) == 0) {
                    *(ptr_u *)(*(uint64_u *)(v39 + ((uint64_t)v36 >> 4 << 3)) + ((uint64_t)(v36 & 0xf) << 3)) = v40;
                    v36 = v36 + 1;
                }
                v37 = v38 + 1;
                v38 = v37;
            } while (v37 < a1->f0x1b8_64);
        }
        v41 = v36;
        if (v41 < a1->f0x1b8_64) {
            a1->f0x1b8_64 = v41;
        }
    continue_b49:
        v22 = v28;
        v23 = v31;
        v21 = v27;
    } while (v22 < a1->f0x148_64);
    return;
}
