/* sub_140a545d0 @ 0x140a545d0
 * 386 bytes, 11 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a54648 (indirect)
 *   0x140a54650 (indirect)
 *   0x140a5468f sub_140a5aad0
 *   0x140a54700 sqrt (import)
 *   0x140a54712 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140a545d0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140a545d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a545d0_32 * */
    uint8_t _pad_0x18[936];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
    uint8_t _pad_0x3cc[1556];
    uint64_t f0x9e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a545d0_1) == 2536, "");

struct s_140a545d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[240];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[36];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a545d0_2) == 296, "");

struct s_140a545d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a545d0_32) == 40, "");

// 0x140a545d0 sub_140a545d0 (386 bytes)
// likely: the result (heuristic)
int32_t sub_140a545d0(uint64_t a1, struct s_140a545d0_1 *a2, struct s_140a545d0_2 *a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v5, *v6;
    struct s_140a545d0_32 *v2;
    uint128_t v3, v4, v7, v8, v10, v12, v17, v18;
    float v9, v11, v13, v14, v15;
    double v16;
    uint8_t local_38[16];

    v1 = (void *)a5;
    v2 = (struct s_140a545d0_32 *)a2->f0x10_64;
    *(uint64_u *)&local_38[8] = 0;
    *(uint32_u *)v1 = 0x7f7fffff;
    *(uint64_u *)local_38 = v2->f0x20_64 & 0x8000000000000;
    v3 = *(uint128_u *)local_38;
    v4 = v3 | v_shuffle8x16(v3, v3, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    if ((uint64_t)v4 == 0) {
        return 0;
    }
    v5 = (void *)a3->f0x120_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = (void *)VCALL(v5, 0)(v5, v4) /* likely */;
    if ((uint32_t)VCALL(v6, 16)(v6) /* likely */ == 0) {
        return 0;
    }
    if (*(uint32_u *)((int64_t)(int32_t)a3->f0xf8_32 * 216 + ((uint64_t)a4 + 1) * 40 + a2->f0x9e0_64) == 0) {
        return 0;
    }
    sub_140a5aad0(a2, a3, /*out xmm0*/ &v7);
    if (!(as_f32((uint32_t)v7) > 0.00390625f)) {
        return 0;
    }
    v8 = *(uint128_u *)((void *)a3 + 192);
    v9 = as_f32((uint32_t)v8) - a2->f0x3c0_f32;
    v10 = v_shuffle32x4(v8, v8, 1, 1, 5, 5);
    v11 = as_f32((uint32_t)v10) - a2->f0x3c4_f32;
    v12 = v_shuffle32x4(v8, v8, 2, 2, 6, 6);
    v13 = as_f32((uint32_t)v12) - a2->f0x3c8_f32;
    v14 = v13 * v13;
    v15 = v11 * v11 + v9 * v9 + v14;
    v16 = (double)v15;
    if (0.0 > v16) {
        v17 = sqrt(v16, insert128(v10, as_u32(v15), 0, 32), insert128(v12, as_u32(v14), 0, 32)) /* likely */;
    } else {
        v17 = v_fsqrt64x2((uint128_t)as_u64(v16));
    }
    v18 = VCALL(a3, 5)(a3) /* likely */;
    *(float_u *)v1 = f32_min_x86(*(float_u *)v1, f32_max_x86((float)as_f64((uint64_t)v17) - as_f32((uint32_t)v18), 0.0f));
    return 1;
}
