/* sub_140a417b0 @ 0x140a417b0
 * 971 bytes, 5 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a41865 sub_140375a70
 *   0x140a41ad6 sub_1405778a0
 *   0x140a41b2c (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_140a417b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_140a417b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[960];
    uint32_t f0x3c0_32;
    uint32_t f0x3c4_32;
    uint32_t f0x3c8_32;
    uint8_t _pad_0x3cc[324];
    uint32_t f0x510_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a417b0_1) == 1300, "");

struct s_140a417b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[184];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a417b0_0) == 286, "");

// 0x140a417b0 sub_140a417b0 (971 bytes)
// likely: the result (heuristic)
uint64_t sub_140a417b0(struct s_140a417b0_0 *a1, struct s_140a417b0_1 *a2)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21;
    float v4;
    uint32_t v16, v24;
    uint8_t v22;
    uint16_t v23;
    uint64_t v25;
    void *v26;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = *(uint128_u *)((void *)a2 + 240);
    v2 = *(uint128_u *)((void *)a2 + 256);
    v3 = *(uint128_u *)((void *)a2 + 272);
    v4 = as_f32(a2->f0x510_32 ^ 0x80000000) * 0.999f;
    *(uint64_u *)local_f8 = 0;
    *(uint32_u *)&local_f8[12] = 0;
    v5 = sub_140375a70(0, v1, v2, v3);
    v6 = v_fmul32x4(0, __clobbered_xmm1);
    v7 = v_fmul32x4(0, __clobbered_xmm2);
    v8 = v_fmul32x4(0, __clobbered_xmm3);
    v9 = v_fmul32x4(0, v5);
    v10 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v6, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v5)), v7), v8);
    v11 = *(uint128_u *)local_f8;
    v12 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), __clobbered_xmm1), v9), v7), v8);
    v13 = insert128(v_shuffle32x4(v11, v11, 2, 0, 5, 7), as_u32(v4), 0, 32);
    v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    *(uint128_u *)local_f8 = v14;
    v15 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v6, v9), v_fmul32x4(u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77), __clobbered_xmm2)), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), __clobbered_xmm3));
    v16 = a2->f0x3c8_32;
    *(uint32_u *)&local_f8[12] = 0x3f800000;
    v17 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 4, 4), v5)), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), __clobbered_xmm3));
    v18 = insert128(*(uint128_u *)local_f8, a2->f0x3c0_32 ^ 0x80000000, 0, 32);
    v19 = insert128(v_shuffle32x4(v18, v18, 1, 0, 6, 7), a2->f0x3c4_32 ^ 0x80000000, 0, 32);
    v20 = insert128(v_shuffle32x4(v19, v19, 2, 1, 4, 7), v16 ^ 0x80000000, 0, 32);
    v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    local_d8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v12, v12, 3, 3, 7, 7), v21));
    local_e8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v10, v10, 3, 3, 7, 7), v21));
    local_c8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v21));
    v22 = a1->f0x20_8 & 1;
    local_b8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v21));
    if (v22 == 0) {
        sub_1405778a0(a1);
    }
    v23 = a1->f0x11c_16;
    v24 = v23 > 63 ? 64 : (uint32_t)v23;
    if (v24 == 0) {
        v25 = 64;
    } else {
        v26 = *(ptr_u *)&g_1424f43b0;
        v25 = VCALL(v26, 131)(v26, a1->f0x58_64, a1->f0x118_16, a1->f0x11a_16, v24, &local_e8, 0xffffffff) /* likely */;
    }
    return v25;
}
