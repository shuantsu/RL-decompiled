/* sub_140a42830 @ 0x140a42830
 * 755 bytes, 9 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a4288e sub_140a37f80
 *   0x140a42a14 sub_1405778a0
 *   0x140a42a65 (indirect)
 *   0x140a42a98 sub_1405778a0
 *   0x140a42ae9 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142506988 g_142506988 read 8
 * interface:
 *   signature: void sub_140a42830(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm2); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_140a37f80_1; /* likely: accessed elsewhere (types.h) */

struct s_140a42830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[232];
    uint16_t f0x150_16;
    uint16_t f0x152_16;
    uint16_t f0x154_16;
    uint16_t f0x156_16;
    uint16_t f0x158_16;
    uint16_t f0x15a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a42830_0) == 348, "");

struct s_140a42830_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[960];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
    uint8_t _pad_0x3cc[4068];
    union { uint32_t f0x13b0_32; float f0x13b0_f32; };
    union { uint32_t f0x13b4_32; float f0x13b4_f32; };
    union { uint32_t f0x13b8_32; float f0x13b8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a42830_1) == 5052, "");

// 0x140a42830 sub_140a42830 (755 bytes)
// likely: that there is no result (heuristic)
void sub_140a42830(struct s_140a42830_0 *a1, struct s_140a42830_1 *a2, struct s_140a37f80_1 *a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint128_t v1, v2, v3, v4, v8, v9, v10, v11, v12, v13, v15, v16;
    float v5, v6, v7;
    uint8_t v14, v20;
    uint16_t v17, v22;
    uint32_t v18, v21, v23;
    void *v19, *v24;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    sub_140a37f80((void *)a1 + 288, a3, a1, 1, *(uint64_u *)&g_142506988 + 1024);
    v1 = *(uint128_u *)((void *)a2 + 4928);
    v2 = *(uint128_u *)((void *)a2 + 4912);
    v3 = *(uint128_u *)((void *)a2 + 4944);
    v4 = *(uint128_u *)((void *)a2 + 4960);
    v5 = a2->f0x3c0_f32 - a2->f0x13b0_f32;
    v6 = a2->f0x3c4_f32 - a2->f0x13b4_f32;
    v7 = a2->f0x3c8_f32 - a2->f0x13b8_f32;
    v8 = v_fmul32x4(0, v4);
    *(uint32_u *)&local_c8[12] = 0x3f800000;
    v9 = v_fmul32x4(0, v1);
    v10 = v_fmul32x4(0, v3);
    v11 = v_fmul32x4(0, v2);
    local_b8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v2), v9), v10), v8);
    local_a8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v11, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v1)), v10), v8);
    v12 = insert128(*(uint128_u *)local_c8, as_u32(v5), 0, 32);
    v13 = insert128(v_shuffle32x4(v12, v12, 1, 0, 6, 7), as_u32(v6), 0, 32);
    local_98 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v11, v9), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v3)), v8);
    v14 = a1->f0x20_8 & 1;
    v15 = insert128(v_shuffle32x4(v13, v13, 2, 1, 4, 7), as_u32(v7), 0, 32);
    v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    local_88 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 4, 4), v2), v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v1)), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v3)), v_fmul32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), v4));
    if (v14 == 0) {
        sub_1405778a0(a1);
    }
    v17 = a1->f0x154_16;
    v18 = v17 > 63 ? 64 : (uint32_t)v17;
    if (v18 != 0) {
        v19 = *(ptr_u *)&g_1424f43b0;
        VCALL(v19, 134)(v19, a1->f0x60_64, a1->f0x150_16, a1->f0x152_16, v18, &local_b8, 0xffffffff) /* likely */;
    }
    v20 = a1->f0x20_8 & 1;
    v21 = a6;
    shadow_0 = a5;
    shadow_0_4 = v21;
    if (v20 == 0) {
        sub_1405778a0(a1);
    }
    v22 = a1->f0x15a_16;
    v23 = v22 > 7 ? 8 : (uint32_t)v22;
    if (v23 != 0) {
        v24 = *(ptr_u *)&g_1424f43b0;
        VCALL(v24, 134)(v24, a1->f0x60_64, a1->f0x156_16, a1->f0x158_16, v23, &shadow_0, 0xffffffff) /* likely */;
    }
    return;
}
