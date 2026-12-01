/* sub_14198ba50 @ 0x14198ba50
 * 743 bytes, 26 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14198bb5b sub_14198c6b0
 * structure: 12 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14198ba50(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141988fa0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14198ba50_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint32_t f0xc_32;
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint32_t f0x1c_32;
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[12];
            uint32_t f0x3c_32;
            union { uint32_t f0x40_32; float f0x40_f32; };
            union { uint32_t f0x44_32; float f0x44_f32; };
            union { uint32_t f0x48_32; float f0x48_f32; };
            uint32_t f0x4c_32;
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            union { uint32_t f0x58_32; float f0x58_f32; };
            uint8_t _pad_0x5c[4];
            union { uint32_t f0x60_32; float f0x60_f32; };
            union { uint32_t f0x64_32; float f0x64_f32; };
            union { uint32_t f0x68_32; float f0x68_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
            uint8_t _pad1_0xc[8];
            uint64_t f0x14_64;
            uint8_t _pad1_0x1c[8];
            uint64_t f0x24_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198ba50_1) == 108, "");

struct s_14198ba50_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[60];
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198ba50_0) == 85, "");

// 0x14198ba50 sub_14198ba50 (743 bytes)
// likely: that there is no result (heuristic)
void sub_14198ba50(struct s_14198ba50_0 *a1, struct s_14198ba50_1 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v17, v18;
    float v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31;
    bool v5;
    struct s_14198ba50_0 *v16;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;

    v1 = a2->f0xc_32;
    if (((uint8_t)v1 & 2) == 0) {
        if ((v1 & 1) == 0) {
            return;
        }
        v2 = 1.0f / (float)(int64_t)(uint64_t)a2->f0x1c_32;
        v3 = v2 * a2->f0x14_f32;
        v4 = v2 * a2->f0x18_f32;
        a2->f0x40_f32 = v2 * a2->f0x10_f32;
        a2->f0x44_f32 = v3;
        a2->f0x48_f32 = v4;
        v5 = a3 == 0;
        if (!v5) {
            v6 = v2 * a2->f0x24_f32;
            v7 = v2 * a2->f0x28_f32;
            a2->f0x20_f32 = v2 * a2->f0x20_f32;
            a2->f0x24_f32 = v6;
            a2->f0x28_f32 = v7;
        }
        v8 = a2->f0x4_f32;
        v9 = a2->f0x0_f32;
        v10 = a2->f0x8_f32;
        v11 = v9 * v9 + v8 * v8 + v10 * v10;
        if (!(v11 > 0.0f)) {
            v12 = 0.0f;
            v13 = 0.0f;
            v14 = 0.0f;
        } else {
            v15 = 1.0f / f32_sqrt(v11);
            v12 = v9 * v15;
            v13 = v8 * v15;
            v14 = v10 * v15;
        }
        a2->f0x0_f32 = v12;
        a2->f0x4_f32 = v13;
        a2->f0x8_f32 = v14;
        a2->f0x1c_32 = 0;
        if (v5) {
            v16 = a1;
            v17 = a1->f0x8_32;
            v18 = a1->f0x4_32;
        } else {
            v16 = (void *)a1 + 12;
            v17 = a1->f0x14_32;
            v18 = a1->f0x10_32;
        }
    } else {
        a2->f0x40_32 = a2->f0x10_32;
        a2->f0x44_32 = a2->f0x14_32;
        a2->f0x48_32 = a2->f0x18_32;
        if (a3 != 0) {
            v16 = (void *)a1 + 12;
            v17 = a1->f0x14_32;
            v18 = a1->f0x10_32;
        } else {
            v19 = a2->f0x4_f32;
            v20 = a2->f0x0_f32;
            v21 = a2->f0x8_f32;
            v22 = v20 * v20 + v19 * v19 + v21 * v21;
            if (!(v22 > 0.0f)) {
                v23 = 0.0f;
                v24 = 0.0f;
                v25 = 0.0f;
            } else {
                v26 = 1.0f / f32_sqrt(v22);
                v23 = v20 * v26;
                v24 = v19 * v26;
                v25 = v21 * v26;
            }
            a2->f0x0_f32 = v23;
            a2->f0x4_f32 = v24;
            a2->f0x8_f32 = v25;
            v16 = a1;
            v17 = a1->f0x8_32;
            v18 = a1->f0x4_32;
        }
    }
    sub_14198c6b0(__noarg, &local_38, (void *)a2 + 80, (void *)a2 + 80, a2, (void *)a2 + 32, v18, v17, v16->f0x0_32);
    v27 = as_f32(local_30);
    v28 = as_f32(local_34);
    v29 = as_f32(local_38);
    if (a3 == 0) {
        if (a2->f0x3c_32 != 0) goto L_b21;
        a2->f0x3c_32 = a2->f0x4c_32;
        if ((a1->f0x54_8 & 1) != 0) goto L_b21;
    } else {
        a2->f0x3c_32 = a2->f0x4c_32;
        if ((a1->f0x54_8 & 1) != 0) {
            v30 = a2->f0x54_f32 - v28;
            v31 = a2->f0x58_f32 - v27;
            a2->f0x60_f32 = a2->f0x50_f32 - v29;
            a2->f0x64_f32 = v30;
            a2->f0x68_f32 = v31;
            goto L_b21;
        }
    }
    a2->f0x60_32 = a2->f0x0_32;
    a2->f0x64_32 = a2->f0x4_32;
    a2->f0x68_32 = a2->f0x8_32;
L_b21:
    a2->f0x50_f32 = v29;
    a2->f0x54_f32 = v28;
    a2->f0x58_f32 = v27;
    if (a4 != 0) {
        a2->f0xc_32 = a2->f0xc_32 & 0xfffffffc;
        a2->f0x4_64 = 0;
        a2->f0x0_32 = 0;
        a2->f0x14_64 = 0;
        a2->f0x10_32 = 0;
        a2->f0x24_64 = 0;
        a2->f0x20_32 = 0;
        a2->f0x2c_32 = 0x3f800000;
    }
    return;
}
