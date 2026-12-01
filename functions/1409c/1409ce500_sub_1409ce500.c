/* sub_1409ce500 @ 0x1409ce500
 * 1108 bytes, 6 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409ce5e4 sub_1409cb3e0
 *   0x1409ce5ff (indirect)
 *   0x1409ce6a5 sub_1409cb080
 *   0x1409ce764 sub_1409ce960
 *   0x1409ce7c3 sub_1409ce960
 *   0x1409ce827 sub_1409ce960
 *   0x1409ce87e sub_1409ce960
 * tail calls:
 *   sub_1409ce960
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422b1540 g_1422b1540 stored
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_1409ce500(i64 a0@rcx, v128 a1@xmm1, v128 a2@xmm2, i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38 (unused), i32 a7@stack+0x40, i64 a8@stack+0x48, i32 a9@stack+0x50, i64 a10@stack+0x58, i32 a11@stack+0x60, i64 a12@stack+0x68, i32 a13@stack+0x70, i32 a14@stack+0x78, i64 a15@stack+0x80, i32 a16@stack+0x88, i64 a17@stack+0x90)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, xmm0, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 112 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409cc530_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1409ce500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1409ce500_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ce500_0) == 48, "");

struct s_1409ce500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ce500_32) == 784, "");

struct s_1409ce500_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ce500_33) == 16, "");

struct s_1409ce500_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ce500_34) == 28, "");

// 0x1409ce500 sub_1409ce500 (1108 bytes)
// likely: that there is no result (heuristic)
void sub_1409ce500(struct s_1409ce500_0 *a1, uint128_t a2, uint128_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint64_t a11, uint32_t a12, uint64_t a13, uint32_t a14, uint32_t a15, uint64_t a16, uint32_t a17, uint64_t a18)
{
    uint64_t v1, v4, v13, v20;
    void *v2, *v3;
    struct s_1409ce500_33 *v5;
    struct s_1409ce500_34 *v6;
    uint128_t v7, v8, v10, v12, v16, v19, v24, v25;
    float v9;
    uint32_t v11, v14, v15, v17, v18, v21, v22, v23;
    uint8_t local_f8[16];
    uint32_t local_e8;
    uint32_t local_e4;
    uint64_t local_e0;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = a6;
    v2 = (void *)a5;
    if (a8 == 1) {
        local_e8 = 0x3f800000;
        local_e4 = 0x3f800000;
        local_e0 = v1;
        local_d8 = 0;
        local_d0 = 0;
        *(uint128_u *)local_f8 = 0;
        sub_1409cb3e0(local_f8, v2, 0, 1);
        v3 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 776);
        v4 = VCALL(v3, 97)(v3, 0, 0) /* likely */;
        v5 = (struct s_1409ce500_33 *)a9;
        v6 = (struct s_1409ce500_34 *)a1->f0x28_64;
        v7 = insert128(a3, as_u32(as_f32((uint32_t)a3) - as_f32((uint32_t)v_sitof32x4((uint128_t)v5->f0x4_32))), 0, 32);
        v8 = v_sitof32x4((uint128_t)(f32_to_i32_trunc(*(float_u *)&local_f8[12]) + v5->f0xc_32));
        v9 = as_f32((uint32_t)a2) - as_f32((uint32_t)v_sitof32x4((uint128_t)v5->f0x0_32));
        v10 = v_sitof32x4((uint128_t)(f32_to_i32_trunc(*(float_u *)&local_f8[8]) + v5->f0x8_32));
        if (v6 == NULL) {
            v11 = 0xffffffff;
        } else {
            v11 = v6->f0x18_32;
        }
        v12 = insert128(a2, as_u32(v9 + 0.0f), 0, 32);
        sub_1409cb080(a1, v12, v7, v10, (uint32_t)v8, 0, 0, 0x3f800000, 0x3f800000, v4, v11, 1);
    }
    v13 = a18;
    v14 = a17;
    v15 = a16;
    v16 = insert128(a3, as_u32(as_f32((uint32_t)a3) - 1.0f), 0, 32);
    v17 = a15;
    v18 = a14;
    v19 = insert128(a2, as_u32(as_f32((uint32_t)a2) - 1.0f), 0, 32);
    v20 = a13;
    v21 = a12;
    v22 = a11;
    v23 = a10;
    sub_1409ce960(a1, v19, v16, 1.0f, v2, v1, &g_1422b1540, v23, v22, v21, v20, v18, v17, v15, v14, v13);
    v24 = insert128(a3, as_u32(as_f32((uint32_t)a3) + 1.0f), 0, 32);
    sub_1409ce960(a1, v19, v24, 1.0f, v2, v1, &g_1422b1540, v23, v22, v21, v20, v18, v17, v15, v14, v13);
    v25 = (uint128_t)as_u32(as_f32(shadow_1) + 1.0f);
    sub_1409ce960(a1, v25, v24, 1.0f, v2, v1, &g_1422b1540, v23, v22, v21, v20, v18, v17, v15, v14, v13);
    sub_1409ce960(a1, v25, v16, 1.0f, v2, v1, &g_1422b1540, v23, v22, v21, v20, v18, v17, v15, v14, v13);
    sub_1409ce960(a1, shadow_1, a3, 1.0f, v2, v1, a7, v23, v22, v21, v20, v18, v17, v15, v14, v13); return;
}
