/* sub_1410afda0 @ 0x1410afda0
 * 685 bytes, 43 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410afe1f powf (import)
 *   0x1410afe53 powf (import)
 *   0x1410afe90 powf (import)
 *   0x1410afed1 powf (import)
 *   0x1410aff3c powf (import)
 *   0x1410aff72 powf (import)
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410afda0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410ae2b0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1410afda0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint32_t f0x48_32;
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[24];
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint32_t f0x7c_32;
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    uint32_t f0x88_32;
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    uint8_t _pad_0x94[4];
    uint32_t f0x98_32;
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint32_t f0xa4_32;
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    uint32_t f0xb0_32;
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410afda0_0) == 188, "");

struct s_1410afda0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[12];
    uint32_t f0x30_32;
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[8];
    uint32_t f0x44_32;
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410afda0_1) == 80, "");

// 0x1410afda0 sub_1410afda0 (685 bytes)
// likely: that there is no result (heuristic)
void sub_1410afda0(struct s_1410afda0_0 *a1, struct s_1410afda0_1 *a2)
{
    float v1, v3, v4, v6, v7, v9, v10, v12, v16, v20, v21, v22, v23, v24;
    uint128_t v2, v5, v8, v11, v15, v19;
    int32_t v13, v17;
    uint32_t v14, v18;
    void *v25;
    uint64_t v26;

    a1->f0x2c_32 = 0;
    a1->f0x6c_32 = 0;
    if (a2 != NULL) {
        v1 = a2->f0x34_f32;
        if (v1 >= -96.0f) {
            v2 = (uint128_t)as_u32(f32_min_x86(v1, 24.0f));
        } else {
            v2 = 0xc2c00000;
        }
        v3 = as_f32((uint32_t)powf(10.0f, insert128(v2, as_u32(as_f32((uint32_t)v2) * 0.05f), 0, 32)) /* likely */);
        if (f32_lessgreater(v3, a1->f0x40_f32)) {
            a1->f0x40_f32 = v3;
            a1->f0x44_f32 = v3;
            a1->f0x3c_32 = 0;
        }
        v4 = a2->f0x48_f32;
        if (v4 >= -96.0f) {
            v5 = (uint128_t)as_u32(f32_min_x86(v4, 24.0f));
        } else {
            v5 = 0xc2c00000;
        }
        v6 = as_f32((uint32_t)powf(10.0f, insert128(v5, as_u32(as_f32((uint32_t)v5) * 0.05f), 0, 32)) /* likely */);
        if (f32_lessgreater(v6, a1->f0x80_f32)) {
            a1->f0x80_f32 = v6;
            a1->f0x84_f32 = v6;
            a1->f0x7c_32 = 0;
        }
        v7 = a2->f0x1c_f32;
        if (v7 >= -96.0f) {
            v8 = (uint128_t)as_u32(f32_min_x86(v7, 24.0f));
        } else {
            v8 = 0xc2c00000;
        }
        v9 = as_f32((uint32_t)powf(10.0f, insert128(v8, as_u32(as_f32((uint32_t)v8) * 0.05f), 0, 32)) /* likely */);
        if (f32_lessgreater(v9, a1->f0x9c_f32)) {
            a1->f0x9c_f32 = v9;
            a1->f0xa0_f32 = v9;
            a1->f0x98_32 = 0;
        }
        v10 = a2->f0x14_f32;
        if (!(v10 >= -96.0f)) {
            v11 = 0xc2c00000;
        } else {
            v11 = (uint128_t)as_u32(f32_min_x86(v10, 24.0f));
        }
        v12 = as_f32((uint32_t)powf(10.0f, insert128(v11, as_u32(as_f32((uint32_t)v11) * 0.05f), 0, 32)) /* likely */);
        if (f32_lessgreater(v12, a1->f0xa8_f32)) {
            a1->f0xa8_f32 = v12;
            a1->f0xac_f32 = v12;
            a1->f0xa4_32 = 0;
        }
        v13 = a2->f0x30_32;
        if (v13 > -3601) {
            v14 = v13 > 3600 ? 3600 : v13;
        } else {
            v14 = 0xfffff1f0;
        }
        v15 = v_sitof32x4((uint128_t)v14);
        v16 = as_f32((uint32_t)powf(2.0f, insert128(v15, as_u32(as_f32((uint32_t)v15) * 0.00083333335f), 0, 32)) /* likely */);
        if (f32_lessgreater(v16, a1->f0x34_f32)) {
            a1->f0x34_f32 = v16;
            a1->f0x38_f32 = v16;
            a1->f0x30_32 = 0;
        }
        v17 = a2->f0x44_32;
        if (v17 < -3600) {
            v18 = 0xfffff1f0;
        } else {
            v18 = v17 > 3600 ? 3600 : v17;
        }
        v19 = v_sitof32x4((uint128_t)v18);
        v20 = as_f32((uint32_t)powf(2.0f, insert128(v19, as_u32(as_f32((uint32_t)v19) * 0.00083333335f), 0, 32)) /* likely */);
        if (f32_lessgreater(v20, a1->f0x74_f32)) {
            a1->f0x74_f32 = v20;
            a1->f0x78_f32 = v20;
            a1->f0x70_32 = 0;
        }
        v21 = a2->f0x38_f32;
        if (f32_lessgreater(v21, a1->f0x4c_f32)) {
            a1->f0x4c_f32 = v21;
            a1->f0x50_f32 = v21;
            a1->f0x48_32 = 0;
        }
        v22 = a2->f0x4c_f32;
        if (f32_lessgreater(v22, a1->f0x8c_f32)) {
            a1->f0x8c_f32 = v22;
            a1->f0x90_f32 = v22;
            a1->f0x88_32 = 0;
        }
        v23 = a2->f0x20_f32;
        if (!(v23 >= 0.0f)) {
            v24 = 0.0f;
        } else {
            v24 = f32_min_x86(v23, 100.0f);
        }
        if (f32_lessgreater(v24, a1->f0xb4_f32)) {
            a1->f0xb4_f32 = v24;
            a1->f0xb8_f32 = v24;
            a1->f0xb0_32 = 0;
        }
    }
    v25 = (void *)a1 + 192;
    v26 = 3;
    do {
        *(uint128_u *)v25 = 0;
        v25 = v25 + 144;
        v26 = v26 - 1;
    } while (v26 != 0);
    return;
}
