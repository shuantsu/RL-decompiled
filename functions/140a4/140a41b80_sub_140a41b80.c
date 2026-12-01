/* sub_140a41b80 @ 0x140a41b80
 * 831 bytes, 5 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a41bef sub_140375a70
 *   0x140a41e2f sub_1405778a0
 *   0x140a41e85 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_140a41b80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_140a41b80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1296];
    uint32_t f0x510_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a41b80_1) == 1300, "");

struct s_140a41b80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[184];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a41b80_0) == 286, "");

// 0x140a41b80 sub_140a41b80 (831 bytes)
// likely: the result (heuristic)
uint64_t sub_140a41b80(struct s_140a41b80_0 *a1, struct s_140a41b80_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v14, v15, v16, v17, v18, v19, v20;
    uint8_t v11;
    float v13;
    uint16_t v21;
    uint32_t v22;
    uint64_t v23;
    void *v24;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_u *)((void *)a2 + 176);
    v2 = *(uint128_u *)((void *)a2 + 192);
    *(uint128_u *)local_c8 = *(uint128_u *)((void *)a2 + 208);
    *(uint64_u *)local_c8 = 0;
    *(uint32_u *)&local_c8[8] = 0;
    v3 = sub_140375a70(0, v1, v2, *(uint128_u *)local_c8);
    v4 = *(uint128_u *)((void *)a2 + 768);
    v5 = *(uint128_u *)((void *)a2 + 784);
    v6 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 4, 4), v3)), v_fmul32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v4, v4, 3, 3, 7, 7), __clobbered_xmm3));
    v7 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 4, 4), v3)), v_fmul32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v5, v5, 3, 3, 7, 7), __clobbered_xmm3));
    v8 = *(uint128_u *)((void *)a2 + 800);
    v9 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 4, 4), v3)), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v8, v8, 3, 3, 7, 7), __clobbered_xmm3));
    v10 = *(uint128_u *)((void *)a2 + 816);
    v11 = a1->f0x20_8 & 1;
    v12 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 4, 4), v3)), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v10, v10, 3, 3, 7, 7), __clobbered_xmm3));
    v13 = as_f32(a2->f0x510_32 ^ 0x80000000) * 0.999f;
    *(uint64_u *)local_c8 = 0;
    v14 = v_fmul32x4(0, v7);
    *(uint32_u *)&local_c8[12] = 0;
    v15 = v_fmul32x4(0, v12);
    v16 = v_fmul32x4(0, v9);
    v17 = v_fmul32x4(0, v6);
    local_b8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v14, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v6)), v16), v15);
    local_a8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v7), v17), v16), v15);
    v18 = *(uint128_u *)local_c8;
    v19 = insert128(v_shuffle32x4(v18, v18, 2, 0, 5, 7), as_u32(v13), 0, 32);
    v20 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
    local_98 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v14, v17), v_fmul32x4(u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77), v9)), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v12));
    local_88 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v7), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 4, 4), v6)), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), v9)), v_fmul32x4(v_shuffle32x4(v20, v20, 3, 3, 7, 7), v12));
    if (v11 == 0) {
        sub_1405778a0(a1);
    }
    v21 = a1->f0x11c_16;
    v22 = v21 > 63 ? 64 : (uint32_t)v21;
    if (v22 == 0) {
        v23 = 64;
    } else {
        v24 = *(ptr_u *)&g_1424f43b0;
        v23 = VCALL(v24, 131)(v24, a1->f0x58_64, a1->f0x118_16, a1->f0x11a_16, v22, &local_b8, 0xffffffff) /* likely */;
    }
    return v23;
}
