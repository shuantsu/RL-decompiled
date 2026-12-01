/* sub_141882390 @ 0x141882390
 * 679 bytes, 49 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418824f8 sub_1418604e0
 *   0x141882532 sub_141860760
 *   0x14188255a sub_141860760
 *   0x141882592 sub_141860760
 *   0x1418825b3 sub_141860760
 * structure: 24 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: void sub_141882390(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters at least these (code the analysis does not follow may also read r9); result likely]
 *   summary: reads {rax, rcx, r9, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141882390_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[376];
            uint64_t f0x178_64; /* struct s_141882390_32 * */
            uint8_t _pad_0x180[248];
            union { uint32_t f0x278_32; float f0x278_f32; };
            uint8_t _pad_0x27c[24];
            union { uint32_t f0x294_32; float f0x294_f32; };
            union { uint32_t f0x298_32; float f0x298_f32; };
            union { uint32_t f0x29c_32; float f0x29c_f32; };
            uint8_t _pad_0x2a0[4];
            union { uint32_t f0x2a4_32; float f0x2a4_f32; };
            uint8_t _pad_0x2a8[152];
            union { uint32_t f0x340_32; float f0x340_f32; };
            uint8_t _pad_0x344[44];
            union { uint32_t f0x370_32; float f0x370_f32; };
            uint8_t _pad_0x374[36];
            union { uint32_t f0x398_32; float f0x398_f32; };
            uint8_t f0x39c_8;
            uint8_t _pad_0x39d[3];
            union { uint32_t f0x3a0_32; float f0x3a0_f32; };
            union { uint32_t f0x3a4_32; float f0x3a4_f32; };
            uint8_t _pad_0x3a8[16];
            union { uint32_t f0x3b8_32; float f0x3b8_f32; };
            union { uint32_t f0x3bc_32; float f0x3bc_f32; };
            uint8_t _pad_0x3c0[24];
            uint32_t f0x3d8_32;
            uint32_t f0x3dc_32;
            uint32_t f0x3e0_32;
            uint32_t f0x3e4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[924];
            uint32_t f0x39c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141882390_0) == 1000, "");

struct s_141882390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141882390_32) == 121, "");

// 0x141882390 sub_141882390 (679 bytes)
// likely: that there is no result (heuristic)
void sub_141882390(struct s_141882390_0 *a1, uint128_t a2, float a3)
{
    uint8_t v1;
    struct s_141882390_32 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v22, v25, v27, v28, v29, v30, v31;
    void *v14;
    uint64_t v15;
    uint32_t v16, v17, v19, v21, v24;
    uint128_t v18, v20, v23, v26;

    v1 = a1->f0x39c_32;
    if ((v1 & 0x10) == 0) {
        v2 = (struct s_141882390_32 *)a1->f0x178_64;
        if (v2 != NULL && v2->f0x78_8 == 0) {
            a1->f0x29c_32 = 0;
            return;
        }
        if (f32_lessgreater(3.4028235e38f, a1->f0x2a4_f32) && (f32_lessgreater(0.0f, a1->f0x370_f32) || (v1 & 0x40) != 0)) {
            a1->f0x29c_f32 = a1->f0x3bc_f32 / a1->f0x340_f32;
        }
        v3 = a1->f0x398_f32;
        v4 = as_f32((uint32_t)a2) * a1->f0x3a4_f32 * v3;
        v5 = as_f32((uint32_t)a2) * a1->f0x3a0_f32 * v3 + a1->f0x29c_f32;
        a1->f0x29c_f32 = v5;
        if (!(v5 > 0.0f)) {
            v6 = v5 + v4;
            a1->f0x29c_f32 = v6;
            if (v6 > 0.0f) {
                a1->f0x29c_32 = 0;
            }
        } else {
            v7 = v5 - v4;
            a1->f0x29c_f32 = v7;
            if (!(v7 >= 0.0f)) {
                a1->f0x29c_32 = 0;
            }
        }
    }
    v8 = as_f32((uint32_t)a2) * a1->f0x29c_f32 + a1->f0x3b8_f32;
    a1->f0x3b8_f32 = v8;
    if (v8 > 6.2831855f) {
        v9 = v8;
        do {
            v10 = v9 + -6.2831855f;
            v9 = v10;
        } while (v9 > 6.2831855f);
        a1->f0x3b8_f32 = v10;
    }
    v11 = a1->f0x3b8_f32;
    if (!(v11 >= -6.2831855f)) {
        v12 = v11;
        do {
            v13 = v12 + 6.2831855f;
            v12 = v13;
        } while (!(v12 >= -6.2831855f));
        a1->f0x3b8_f32 = v13;
    }
    if (!f32_lessgreater(3.4028235e38f, a1->f0x2a4_f32)) {
        v14 = (void *)a1 + 984;
        v15 = 4;
        do {
            v16 = *(uint32_u *)v14;
            if (v16 != 0) {
                sub_1418604e0(v16);
                *(uint32_u *)v14 = 0;
            }
            v14 = v14 + 4;
            v15 = v15 - 1;
        } while (v15 != 0);
    }
    a1->f0x2a4_32 = 0x7f7fffff;
    a1->f0x278_32 = 0;
    v17 = a1->f0x3d8_32;
    if (v17 != 0) {
        sub_141860760(v17, 8, /*out xmm0*/ &v18);
        a1->f0x278_f32 = as_f32((uint32_t)v18) * a3 + a1->f0x278_f32;
    }
    v19 = a1->f0x3dc_32;
    if (v19 != 0) {
        sub_141860760(v19, 8, /*out xmm0*/ &v20);
        a1->f0x278_f32 = as_f32((uint32_t)v20) * a3 + a1->f0x278_f32;
    }
    if ((a1->f0x39c_8 & 0x20) == 0) {
        return;
    }
    v21 = a1->f0x3e0_32;
    if (v21 == 0) {
        v22 = 0.0f;
    } else {
        sub_141860760(v21, 8, /*out xmm0*/ &v23);
        v22 = as_f32((uint32_t)v23 & 0x7fffffff);
    }
    v24 = a1->f0x3e4_32;
    if (v24 == 0) {
        v25 = 0.0f;
    } else {
        sub_141860760(v24, 8, /*out xmm0*/ &v26);
        v25 = as_f32((uint32_t)v26 & 0x7fffffff);
    }
    v27 = a1->f0x298_f32;
    if (!(v27 > 0.0f) || !(v22 >= v27)) {
        if (!(v27 >= 0.0f)) {
            v28 = as_f32(as_u32(v27) ^ 0x80000000);
            if (!(v22 >= v28)) {
                a1->f0x298_f32 = v28;
            }
        }
    } else {
        v29 = as_f32(as_u32(v27) ^ 0x80000000);
        a1->f0x298_f32 = v29;
    }
    v30 = a1->f0x294_f32;
    if (!(v30 > 0.0f) || !(v25 >= v30)) {
        if (v30 >= 0.0f) {
            return;
        }
        v31 = as_f32((uint32_t)((uint128_t)as_u32(v30) ^ 0x80000000));
        if (v25 >= v31) {
            return;
        }
    } else {
        v31 = as_f32((uint32_t)((uint128_t)as_u32(v30) ^ 0x80000000));
    }
    a1->f0x294_f32 = v31;
    return;
}
