/* sub_140f587c0 @ 0x140f587c0
 * 663 bytes, 7 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f587ef sub_140efca70
 *   0x140f587fa sub_140f41f30
 *   0x140f5882f sub_140eb97c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1425164e0 g_1425164e0 read 16
 *   0x1425166e0 g_1425166e0 read 16
 *   0x142516770 g_142516770 read 16
 * interface:
 *   signature: void sub_140f587c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140efca70_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140f587c0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[320];
            union { uint32_t f0x140_32; float f0x140_f32; };
            uint8_t _pad_0x144[1080];
            uint8_t f0x57c_8;
            uint8_t _pad_0x57d[51];
            union { uint32_t f0x5b0_32; float f0x5b0_f32; };
            union { uint32_t f0x5b4_32; float f0x5b4_f32; };
            union { uint32_t f0x5b8_32; float f0x5b8_f32; };
            union { uint32_t f0x5bc_32; float f0x5bc_f32; };
            union { uint32_t f0x5c0_32; float f0x5c0_f32; };
            union { uint32_t f0x5c4_32; float f0x5c4_f32; };
            union { uint32_t f0x5c8_32; float f0x5c8_f32; };
            union { uint32_t f0x5cc_32; float f0x5cc_f32; };
            union { uint32_t f0x5d0_32; float f0x5d0_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1404];
            uint32_t f0x57c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f587c0_0) == 1492, "");

struct s_140f587c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f587c0_1) == 52, "");

// 0x140f587c0 sub_140f587c0 (663 bytes)
// likely: that there is no result (heuristic)
void sub_140f587c0(struct s_140f587c0_0 *a1, struct s_140f587c0_1 *a2)
{
    uint32_t v1, v3;
    uint128_t v2, v10, v11, v12, v13, v15, v16, v17, v18;
    float v4, v5, v6, v7, v8, v9;
    void *v14;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;

    if ((a1->f0x57c_8 & 0x10) != 0) {
        return;
    }
    sub_140efca70(a1, &local_68);
    sub_140f41f30(a1, a2);
    if (a1->f0x140_f32 > 0.0f) {
        v1 = a1->f0x57c_32;
        if (((uint8_t)v1 & 0x40) == 0) {
            sub_140eb97c0(a1, &local_68, a2);
        } else {
            a1->f0x57c_32 = v1 & 0xffffffbf;
        }
    }
    v2 = local_68;
    v3 = local_5c;
    v4 = a2->f0x10_f32 - as_f32(local_58) + a1->f0x5b0_f32;
    v5 = a2->f0x18_f32 - as_f32(local_50) + a1->f0x5b8_f32;
    a1->f0x5b4_f32 = a2->f0x14_f32 - as_f32(local_54) + a1->f0x5b4_f32;
    a1->f0x5b0_f32 = v4;
    a1->f0x5b8_f32 = v5;
    v6 = a2->f0x1c_f32 - as_f32(local_4c) + a1->f0x5bc_f32;
    v7 = a2->f0x24_f32 - as_f32(local_44) + a1->f0x5c4_f32;
    a1->f0x5c0_f32 = a2->f0x20_f32 - as_f32(local_48) + a1->f0x5c0_f32;
    a1->f0x5bc_f32 = v6;
    a1->f0x5c4_f32 = v7;
    v8 = a2->f0x2c_f32 - as_f32(local_3c) + a1->f0x5cc_f32;
    v9 = a2->f0x30_f32 - as_f32(local_38) + a1->f0x5d0_f32;
    a1->f0x5c8_f32 = a2->f0x28_f32 - as_f32(local_40) + a1->f0x5c8_f32;
    v10 = v2 ^ 0x80000000;
    a1->f0x5cc_f32 = v8;
    v11 = insert128(v_shuffle32x4(v10, v10, 1, 0, 6, 7), local_64 ^ 0x80000000, 0, 32);
    a1->f0x5d0_f32 = v9;
    v12 = *(uint128_u *)a2;
    v13 = insert128(v_shuffle32x4(v11, v11, 2, 1, 4, 7), local_60 ^ 0x80000000, 0, 32);
    v14 = (void *)a1 + 1440;
    v15 = *(uint128_u *)v14;
    v16 = insert128(v_shuffle32x4(v13, v13, 3, 1, 6, 4), v3, 0, 32);
    v17 = v_shuffle32x4(v16, v16, 1, 2, 7, 4);
    v18 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 3, 2, 5, 4), v_shuffle32x4(v12, v12, 0, 0, 4, 4)), *(uint128_u *)&g_1425164e0), v_fmul32x4(v_shuffle32x4(v12, v12, 3, 3, 7, 7), v17)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 2, 3, 4, 5), v_shuffle32x4(v12, v12, 1, 1, 5, 5)), *(uint128_u *)&g_142516770)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 1, 0, 7, 6), v_shuffle32x4(v12, v12, 2, 2, 6, 6)), *(uint128_u *)&g_1425166e0));
    *(uint128_u *)v14 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 4, 4), v_shuffle32x4(v15, v15, 3, 2, 5, 4)), *(uint128_u *)&g_1425164e0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v15)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v15, v15, 2, 3, 4, 5)), *(uint128_u *)&g_142516770)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v15, v15, 1, 0, 7, 6)), *(uint128_u *)&g_1425166e0));
    return;
}
