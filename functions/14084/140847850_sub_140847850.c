/* sub_140847850 @ 0x140847850
 * 474 bytes, 10 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14084788f sub_1403ada40
 *   0x1408478bd sub_1403b9410
 *   0x140847914 (indirect)
 *   0x140847988 sqrt (import)
 *   0x1408479d2 sub_1402d7bd0
 *   0x1408479fa sub_140324c10
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: void sub_140847850(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140847850_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1403b9410_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140847850_0) == 72, "");

struct s_140847850_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140847850_2) == 156, "");

struct s_140847850_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[532];
    uint64_t f0x2b0_64; /* pointer */
    uint32_t f0x2b8_32;
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140847850_1) == 704, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_140847850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint64_t f0x78_64; /* struct s_140847850_1 * */
    uint64_t f0x80_64; /* struct s_140847850_2 * */
    uint8_t _pad_0x88[16];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[1];
    uint8_t f0xa9_8;
    uint8_t _pad_0xaa[2];
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140847850_32) == 176, "");

struct s_140847850_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403b9410_0 * */
    uint8_t _pad_0x58[72];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[1];
    uint8_t f0xa9_8;
    uint8_t _pad_0xaa[2];
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140847850_33) == 176, "");

// 0x140847850 sub_140847850 (474 bytes)
// likely: that there is no result (heuristic)
void sub_140847850(struct s_140847850_0 *a1, struct s_140847850_1 *a2, struct s_140847850_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v6, v7, v8;
    struct s_140847850_33 *v2;
    struct s_1403b9410_1 *v3;
    struct s_1403b9410_0 *v4;
    struct s_140847850_32 *v5;
    uint64_t v9, v21, v22;
    struct s_140847850_1 *v10;
    struct s_140847850_2 *v11;
    float v12, v13, v14, v15;
    uint128_t v16, v17;
    int32_t v18, v19, v20;

    v1 = a5;
    v2 = (struct s_140847850_33 *)a6;
    v3 = (struct s_1403b9410_1 *)a1->f0x40_64;
    v4 = (struct s_1403b9410_0 *)v2->f0x50_64;
    if ((uint64_t)v3 == 0xffffffffffffffff) {
        v3 = (struct s_1403b9410_1 *)sub_1403ada40();
    }
    v5 = (struct s_140847850_32 *)sub_1403b9410(v4, v3, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    v5->f0xa0_32 = v2->f0xa0_32;
    v5->f0xa4_32 = v2->f0xa4_32;
    v5->f0xa9_8 = v2->f0xa9_8;
    v6 = v5->f0xac_32;
    v7 = v6 ^ v2->f0xac_32;
    v5->f0x78_64 = (uint64_t)a2;
    v8 = (v7 & 2) ^ v6;
    v5->f0xac_32 = v8;
    v5->f0x80_64 = (uint64_t)a3;
    v9 = VCALL(a3, 201)(a3, v8) /* likely */;
    v10 = (struct s_140847850_1 *)v5->f0x78_64;
    v11 = (struct s_140847850_2 *)v5->f0x80_64;
    *(uint128_u *)((void *)v5 + 136) = *(uint128_u *)v9;
    v12 = v11->f0x94_f32 - v10->f0x94_f32;
    v13 = v11->f0x90_f32 - v10->f0x90_f32;
    v14 = v11->f0x98_f32 - v10->f0x98_f32;
    v15 = v12 * v12 + v13 * v13 + v14 * v14;
    v16 = v_fconvert32to64x2((uint64_t)as_u32(v15));
    if (0.0 > as_f64((uint64_t)v16)) {
        v17 = sqrt(v16, v16, v15) /* likely */;
    } else {
        v17 = v_fsqrt64x2(v16);
    }
    v5->f0xac_32 = v5->f0xac_32 & 0xfffffff8;
    v5->f0x9c_32 = a4;
    v5->f0x68_32 = f32_to_i32_trunc((float)as_f64((uint64_t)v17));
    v5->f0x98_32 = v1;
    v18 = v10->f0x2b8_32;
    v19 = v10->f0x2bc_32;
    v20 = v18 + 1;
    v10->f0x2b8_32 = v20;
    if (v20 > v19) {
        v21 = sub_1402d7bd0((uint32_t)v20, (uint32_t)v19, 8);
        v10->f0x2bc_32 = v21;
        v22 = v10->f0x2b0_64;
        if (v22 != 0 || (int32_t)v21 >= 1) {
            v10->f0x2b0_64 = sub_140324c10(v22, (uint32_t)(v21 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(v10->f0x2b0_64 + ((int64_t)v18 << 3)) = v5;
    return;
}
