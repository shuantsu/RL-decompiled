/* sub_1409a97c0 @ 0x1409a97c0
 * 1074 bytes, 37 blocks, 249 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a984d sub_14050c860
 *   0x1409a98d6 (indirect)
 *   0x1409a9957 (indirect)
 *   0x1409a9a6e (indirect)
 *   0x1409a9ad1 (indirect)
 *   0x1409a9b18 (indirect)
 *   0x1409a9b65 (indirect)
 *   0x1409a9b82 sub_140324820
 *   0x1409a9b9f sub_140324820
 *   0x1409a9bbc sub_140324820
 * structure: 20 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422dc4dc g_1422dc4dc read 4
 *   0x1423d18b8 g_1423d18b8 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fef44 g_1424fef44 read 4
 * interface:
 *   signature: i64@rax sub_1409a97c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140430130_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1409a97c0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1409a97c0_32 * */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a97c0_3) == 40, "");

struct s_1409a97c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a97c0_2) == 44, "");

struct s_1409a97c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint8_t _pad_0x18[12];
    uint16_t f0x24_16;
    uint16_t f0x26_16;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[54];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a97c0_0) == 140, "");

struct s_1409a97c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a97c0_32) == 12, "");

struct s_1409a97c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a97c0_33) == 84, "");

// 0x1409a97c0 sub_1409a97c0 (1074 bytes)
// likely: the result (heuristic)
uint64_t sub_1409a97c0(struct s_1409a97c0_0 *a1, uint64_t a2, struct s_1409a97c0_2 *a3, struct s_1409a97c0_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v5, v7, v12, v14, v16, v21, v23, v30, v34, v38, v41, v43, v44, v45;
    int32_t v4, v6, v11, v13, v15, v20, v22, v24, v29;
    uint16_t v8, v17, v31, v35, v39;
    uint32_t v9, v18, v27, v32, v36, v40;
    void *v10, *v19, *v28, *v33, *v37, *v42;
    struct s_1409a97c0_33 *v25;
    float v26;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;

    local_98 = 0xffffffff;
    local_90 = 0;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    if (a4->f0x20_32 == 0) {
        v1 = (uint64_t)&local_98;
        v2 = 1;
    } else {
        v1 = a5;
        v2 = *(uint32_u *)(a4->f0x0_64 + 8) == 0;
    }
    sub_14050c860(v1, a3, a4, v2);
    if ((int32_t)a1->f0x68_32 >= 1) {
        v3 = 0;
        v4 = 0;
        do {
            v5 = a1->f0x60_64 + v3;
            v6 = *(uint32_u *)v5;
            if (v6 >= (int32_t)(a3->f0x18_32 + 3) / 4) goto continue_b8;
            v7 = ((int64_t)v6 << 4) + *(uint64_u *)(v1 + 8);
            v8 = *(uint16_u *)(v5 + 8);
            v9 = v8 > 15 ? 16 : (uint32_t)v8;
            if (v9 != 0) {
                v10 = *(ptr_u *)&g_1424f43b0;
                VCALL(v10, 141)(v10, a2, *(uint16_u *)(v5 + 4), *(uint16_u *)(v5 + 6), v9, v7, 0xffffffff) /* likely */;
            }
        continue_b8:
            v11 = v4 + 1;
            v3 = v3 + 12;
            v4 = v11;
        } while (v4 < (int32_t)a1->f0x68_32);
    }
    if ((int32_t)a1->f0x78_32 >= 1) {
        v12 = 0;
        v13 = 0;
        do {
            v14 = v12 + a1->f0x70_64;
            v15 = *(uint32_u *)v14;
            if (v15 >= (int32_t)a3->f0x8_32) goto continue_b14;
            v16 = ((int64_t)v15 << 4) + *(uint64_u *)(v1 + 24);
            v17 = *(uint16_u *)(v14 + 8);
            v18 = v17 > 15 ? 16 : (uint32_t)v17;
            if (v18 != 0) {
                v19 = *(ptr_u *)&g_1424f43b0;
                VCALL(v19, 141)(v19, a2, *(uint16_u *)(v14 + 4), *(uint16_u *)(v14 + 6), v18, v16, 0xffffffff) /* likely */;
            }
        continue_b14:
            v20 = v13 + 1;
            v12 = v12 + 12;
            v13 = v20;
        } while (v13 < (int32_t)a1->f0x78_32);
    }
    if ((int32_t)a1->f0x88_32 >= 1) {
        v21 = 0;
        v22 = 0;
        do {
            v23 = a1->f0x80_64 + v21;
            v24 = *(uint32_u *)v23;
            if (v24 >= (int32_t)a3->f0x28_32) goto continue_b22;
            v25 = *(ptr_u *)(*(uint64_u *)(v1 + 40) + ((int64_t)v24 << 3));
            if (*(float_u *)&g_1422dc4dc >= 0.0f) {
                v26 = v25->f0x50_f32 - f32_min_x86((*(float_u *)&g_1424fef44 - v25->f0x48_f32) * v25->f0x4c_f32, 1.0f) * v25->f0x44_f32;
            } else {
                v26 = 0.0f;
            }
            v27 = a4->f0x24_32;
            if (*(uint16_u *)(v23 + 6) != 0) {
                v25->f0x38_64 = *(uint64_u *)&g_1423d18b8;
                v28 = *(ptr_u *)&g_1424f43b0;
                VCALL(v28, 106)(v28, a2, *(uint16_u *)(v23 + 4), *(uint16_u *)(v23 + 8), v25->f0x30_64, v25->f0x28_64, v26, 0xbf800000, (uint32_t)v_sitof32x4((uint128_t)(v27 != 0 ? (uint32_t)3 : 0xffffffff)), v27) /* likely */;
            }
        continue_b22:
            v29 = v22 + 1;
            v21 = v21 + 12;
            v22 = v29;
        } while (v22 < (int32_t)a1->f0x88_32);
    }
    v30 = a4->f0x18_64 + 160;
    v31 = a1->f0x10_16;
    v32 = v31 > 63 ? 64 : (uint32_t)v31;
    if (v32 != 0) {
        v33 = *(ptr_u *)&g_1424f43b0;
        VCALL(v33, 141)(v33, a2, a1->f0xc_16, a1->f0xe_16, v32, v30, 0xffffffff) /* likely */;
    }
    v34 = a4->f0x18_64 + 832;
    v35 = a1->f0x16_16;
    v36 = v35 > 63 ? 64 : (uint32_t)v35;
    if (v36 != 0) {
        v37 = *(ptr_u *)&g_1424f43b0;
        VCALL(v37, 141)(v37, a2, a1->f0x12_16, a1->f0x14_16, v36, v34, 0xffffffff) /* likely */;
    }
    v38 = a4->f0x18_64 + 960;
    v39 = a1->f0x28_16;
    v40 = v39 > 15 ? 16 : (uint32_t)v39;
    if (v40 == 0) {
        v41 = 16;
    } else {
        v42 = *(ptr_u *)&g_1424f43b0;
        v41 = VCALL(v42, 141)(v42, a2, a1->f0x24_16, a1->f0x26_16, v40, v38, 0xffffffff) /* likely */;
    }
    local_68 = 0;
    v43 = local_70;
    if (v43 != 0) {
        v41 = sub_140324820(v43) /* likely */;
        local_70 = 0;
    }
    local_78 = 0;
    v44 = local_80;
    if (v44 != 0) {
        v41 = sub_140324820(v44) /* likely */;
        local_80 = 0;
    }
    local_88 = 0;
    v45 = local_90;
    if (v45 != 0) {
        v41 = sub_140324820(v45) /* likely */;
    }
    return v41;
}
