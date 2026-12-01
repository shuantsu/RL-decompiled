/* sub_14147c3b0 @ 0x14147c3b0
 * 821 bytes, 26 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147c3e9 sub_1413b4b70
 *   0x14147c3fb sub_1413b4b70
 *   0x14147c417 sub_1413b3f00
 *   0x14147c499 sub_1413b3f00
 *   0x14147c51d sub_1413b3f00
 *   0x14147c58f sub_1413b3f00
 *   0x14147c607 sub_1413b3f00
 *   0x14147c657 sub_1413b3ef0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_14147c3b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d32a0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_14147c3b0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[8];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147c3b0_1) == 28, "");

struct s_14147c3b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147c3b0_0) == 104, "");

// 0x14147c3b0 sub_14147c3b0 (821 bytes)
// likely: that there is no result (heuristic)
void sub_14147c3b0(struct s_14147c3b0_0 *a1, struct s_14147c3b0_1 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v5, v9, v13, v17, v21, v23, v25, v27, v28, v29, v30, v31;
    uint8_t v3, v26;
    int32_t v4, v8, v12, v16, v20, v24;
    void *v6, *v10, *v14, *v18, *v22;
    int64_t v7, v11, v15, v19;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    if ((v3 & 1) != 0) {
        sub_1413b4b70(a1, (void *)a2 + 28);
        if ((v3 & 2) != 0) {
            sub_1413b4b70(a1, (void *)a2 + 32);
        }
    }
    v4 = a1->f0x50_32 - a1->f0x4c_32;
    a1->f0x29_8 = 0;
    if (v4 <= 3) {
        sub_1413b3f00(a1, 4);
    }
    v5 = a1->f0x4c_32;
    v6 = (void *)a1->f0x60_64;
    v7 = ((((((uint32_t)*(uint8_t *)(v6 + (v5 + 3)) << 8) | *(uint8_t *)(v6 + (v5 + 2))) << 8) | *(uint8_t *)(v6 + (v5 + 1))) << 8) | *(uint8_t *)(v6 + v5);
    a1->f0x4c_32 = v5 + 4;
    a2->f0x8_f32 = (float)v7 * 1.5258789e-5f * 20.0f;
    v8 = a1->f0x50_32 - a1->f0x4c_32;
    a1->f0x29_8 = 0;
    if (v8 <= 3) {
        sub_1413b3f00(a1, 4);
    }
    v9 = a1->f0x4c_32;
    v10 = (void *)a1->f0x60_64;
    v11 = ((((((uint32_t)*(uint8_t *)(v10 + (v9 + 3)) << 8) | *(uint8_t *)(v10 + (v9 + 2))) << 8) | *(uint8_t *)(v10 + (v9 + 1))) << 8) | *(uint8_t *)(v10 + v9);
    a1->f0x4c_32 = v9 + 4;
    a2->f0xc_f32 = (float)v11 * 1.5258789e-5f * 20.0f;
    if ((v3 & 4) != 0) {
        v12 = a1->f0x50_32 - a1->f0x4c_32;
        a1->f0x29_8 = 0;
        if (v12 <= 3) {
            sub_1413b3f00(a1, 4);
        }
        v13 = a1->f0x4c_32;
        v14 = (void *)a1->f0x60_64;
        v15 = ((((((uint32_t)*(uint8_t *)(v14 + (v13 + 3)) << 8) | *(uint8_t *)(v14 + (v13 + 2))) << 8) | *(uint8_t *)(v14 + (v13 + 1))) << 8) | *(uint8_t *)(v14 + v13);
        a1->f0x4c_32 = v13 + 4;
        *(float_u *)a3 = (float)v15 * 1.5258789e-5f;
        v16 = a1->f0x50_32 - a1->f0x4c_32;
        a1->f0x29_8 = 0;
        if (v16 <= 3) {
            sub_1413b3f00(a1, 4);
        }
        v17 = a1->f0x4c_32;
        v18 = (void *)a1->f0x60_64;
        v19 = ((((((uint32_t)*(uint8_t *)(v18 + (v17 + 3)) << 8) | *(uint8_t *)(v18 + (v17 + 2))) << 8) | *(uint8_t *)(v18 + (v17 + 1))) << 8) | *(uint8_t *)(v18 + v17);
        a1->f0x4c_32 = v17 + 4;
        *(float_u *)a4 = (float)v19 * 1.5258789e-5f;
    }
    if ((v3 & 8) != 0) {
        v20 = a1->f0x50_32 - a1->f0x4c_32;
        a1->f0x29_8 = 0;
        if (v20 <= 1) {
            sub_1413b3f00(a1, 2);
        }
        v21 = a1->f0x4c_32;
        v22 = (void *)a1->f0x60_64;
        v23 = ((uint32_t)*(uint8_t *)(v22 + (v21 + 1)) << 8) | *(uint8_t *)(v22 + v21);
        a1->f0x4c_32 = v21 + 2;
        a2->f0x18_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)v23)) * 0.00390625f;
    }
    v24 = a1->f0x50_32 - a1->f0x4c_32;
    a1->f0x29_8 = 0;
    if (v24 <= 0) {
        sub_1413b3ef0(a1);
    }
    v25 = a1->f0x4c_32;
    v26 = *(uint8_t *)(v25 + a1->f0x60_64);
    a1->f0x4c_32 = v25 + 1;
    if (v2 != 248) {
        v27 = ((uint32_t)v26 >> 2) & 0x20;
        v28 = (v26 & 0x40) == 0 ? v27 : v27 | 0x10;
        v29 = (v26 & 0x20) != 0 ? v28 : v28 | 0x40;
        if (v2 > 15 || (v26 & 0x10) == 0) {
            v30 = v29;
        } else {
            v30 = v29 | 0x80;
        }
        v31 = v26 & v2;
    } else {
        v30 = 0;
        v31 = (uint32_t)v26 >> 3;
    }
    a2->f0x0_32 = v30 | v1;
    a2->f0x4_32 = v31;
    return;
}
