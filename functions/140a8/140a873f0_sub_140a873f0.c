/* sub_140a873f0 @ 0x140a873f0
 * 1311 bytes, 31 blocks, 282 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a87622 (indirect)
 *   0x140a8767b (indirect)
 *   0x140a87697 (indirect)
 *   0x140a876c0 sub_140a905c0
 *   0x140a876e6 (indirect)
 *   0x140a87743 (indirect)
 *   0x140a8775f (indirect)
 *   0x140a8777f (indirect)
 *   0x140a877d7 (indirect)
 *   0x140a877f3 (indirect)
 *   0x140a87837 (indirect)
 *   0x140a8788b (indirect)
 *   0x140a878a5 (indirect)
 *   0x140a878be (indirect)
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a873f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409f7e20_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140a873f0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    uint8_t _pad_0x88[200];
    union { uint32_t f0x150_32; float f0x150_f32; };
    uint8_t _pad_0x154[944];
    uint32_t f0x504_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a873f0_3) == 1288, "");

struct s_140a873f0_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a873f0_0) == 24, "");

struct s_140a873f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    union { uint32_t f0x2a0_32; float f0x2a0_f32; };
    union { uint32_t f0x2a4_32; float f0x2a4_f32; };
    union { uint32_t f0x2a8_32; float f0x2a8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a873f0_2) == 684, "");

// 0x140a873f0 sub_140a873f0 (1311 bytes)
// likely: that there is no result (heuristic)
void sub_140a873f0(struct s_140a873f0_0 *a1, void *a2, struct s_140a873f0_2 *a3, struct s_140a873f0_3 *a4, uint64_t a5)
{
    float v1, v2, v3;
    uint128_t v4, v5, v6, v7, v9, v10, v11, v12, v13, v14;
    void *v8, *v16, *v19, *v20, *v22, *v25, *v26, *v28, *v31, *v32, *v36, *v39, *v40, *v42;
    uint64_t v15, v21, v27, v35, v41;
    uint16_t v17, v23, v29, v37;
    uint32_t v18, v24, v30, v34, v38;
    uint8_t v33;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    v1 = a4->f0x7c_f32 - a3->f0x2a0_f32;
    v2 = a4->f0x80_f32 - a3->f0x2a4_f32;
    v3 = a4->f0x84_f32 - a3->f0x2a8_f32;
    *(uint32_u *)&local_d8[12] = 0x3f800000;
    *(uint128_u *)local_128 = 0;
    *(uint128_u *)local_138 = 0;
    local_118 = 0;
    v4 = insert128(*(uint128_u *)local_d8, as_u32(v1), 0, 32);
    v5 = insert128(v_shuffle32x4(v4, v4, 1, 0, 6, 7), as_u32(v2), 0, 32);
    v6 = insert128(v_shuffle32x4(v5, v5, 2, 1, 4, 7), as_u32(v3), 0, 32);
    v7 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    *(uint128_u *)local_d8 = v7;
    v8 = (void *)a4 + 144;
    v9 = *(uint128_u *)((void *)a4 + 160);
    v10 = *(uint128_u *)((void *)a4 + 176);
    v11 = *(uint128_u *)((void *)a4 + 192);
    v12 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(*(uint128_u *)v8, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmul32x4(v9, 0)), v_fmul32x4(v10, 0)), v_fmul32x4(v11, *(uint128_u *)local_128));
    local_108 = v12;
    v13 = *(uint128_u *)v8;
    v14 = v_fmul32x4(0, v13);
    local_f8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v14, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v9)), v_fmul32x4(0, v10)), v_fmul32x4(*(uint128_u *)local_138, v11));
    local_e8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v14, v_fmul32x4(0, v9)), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v10)), v_fmul32x4(local_118, v11));
    *(uint128_u *)local_d8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 4, 4), v13), v_fmul32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), v9)), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), v10)), v_fmul32x4(v_shuffle32x4(v7, v7, 3, 3, 7, 7), v11));
    v15 = *(uint64_u *)a2;
    *(uint64_u *)shadow_3 = v15;
    if (v15 != 0) {
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 208)(v16, v15, v12, v10) /* likely */;
        v15 = *(uint64_u *)shadow_3;
    }
    *(ptr_u *)local_138 = shadow_3;
    v17 = a1->f0x4_16;
    v18 = v17 > 63 ? 64 : (uint32_t)v17;
    if (v18 != 0) {
        v19 = *(ptr_u *)&g_1424f43b0;
        VCALL(v19, 138)(v19, v15, a1->f0x0_16, a1->f0x2_16, v18, &local_108, 0xffffffff) /* likely */;
        v15 = *(uint64_u *)shadow_3;
    }
    if (v15 != 0) {
        v20 = *(ptr_u *)&g_1424f43b0;
        VCALL(v20, 234)(v20, v15) /* likely */;
    }
    shadow_0 = as_u32(1.0f / a4->f0x150_f32);
    shadow_2 = (uint32_t)sub_140a905c0(a4, a5);
    v21 = *(uint64_u *)a2;
    *(uint64_u *)shadow_3 = v21;
    if (v21 != 0) {
        v22 = *(ptr_u *)&g_1424f43b0;
        VCALL(v22, 208)(v22, v21) /* likely */;
        v21 = *(uint64_u *)shadow_3;
    }
    *(ptr_u *)local_138 = shadow_3;
    v23 = a1->f0xa_16;
    v24 = v23 > 3 ? 4 : (uint32_t)v23;
    if (v24 != 0) {
        v25 = *(ptr_u *)&g_1424f43b0;
        VCALL(v25, 138)(v25, v21, a1->f0x6_16, a1->f0x8_16, v24, &shadow_0, 0xffffffff) /* likely */;
        v21 = *(uint64_u *)shadow_3;
    }
    if (v21 != 0) {
        v26 = *(ptr_u *)&g_1424f43b0;
        VCALL(v26, 234)(v26, v21) /* likely */;
    }
    v27 = *(uint64_u *)a2;
    *(uint64_u *)shadow_3 = v27;
    if (v27 != 0) {
        v28 = *(ptr_u *)&g_1424f43b0;
        VCALL(v28, 208)(v28, v27) /* likely */;
        v27 = *(uint64_u *)shadow_3;
    }
    *(ptr_u *)local_138 = shadow_3;
    v29 = a1->f0x10_16;
    v30 = v29 > 3 ? 4 : (uint32_t)v29;
    if (v30 != 0) {
        v31 = *(ptr_u *)&g_1424f43b0;
        VCALL(v31, 138)(v31, v27, a1->f0xc_16, a1->f0xe_16, v30, &shadow_2, 0xffffffff) /* likely */;
        v27 = *(uint64_u *)shadow_3;
    }
    if (v27 != 0) {
        v32 = *(ptr_u *)&g_1424f43b0;
        VCALL(v32, 234)(v32, v27) /* likely */;
    }
    v33 = a4->f0x504_32;
    if ((v33 & 0x60) == 0 || (v33 & 0x10) == 0) {
        v34 = 0;
    } else {
        v34 = 1;
    }
    *(uint32_u *)shadow_3 = v_sitof32x4((uint128_t)v34);
    v35 = *(uint64_u *)a2;
    *(uint64_u *)local_138 = v35;
    if (v35 != 0) {
        v36 = *(ptr_u *)&g_1424f43b0;
        VCALL(v36, 208)(v36, v35) /* likely */;
        v35 = *(uint64_u *)local_138;
    }
    *(ptr_u *)local_128 = local_138;
    v37 = a1->f0x16_16;
    v38 = v37 > 3 ? 4 : (uint32_t)v37;
    if (v38 != 0) {
        v39 = *(ptr_u *)&g_1424f43b0;
        VCALL(v39, 138)(v39, v35, a1->f0x12_16, a1->f0x14_16, v38, shadow_3, 0xffffffff) /* likely */;
        v35 = *(uint64_u *)local_138;
    }
    if (v35 != 0) {
        v40 = *(ptr_u *)&g_1424f43b0;
        VCALL(v40, 234)(v40, v35) /* likely */;
    }
    v41 = *(uint64_u *)a2;
    if (v41 != 0) {
        v42 = *(ptr_u *)&g_1424f43b0;
        VCALL(v42, 234)(v42, v41) /* likely */;
    }
    return;
}
