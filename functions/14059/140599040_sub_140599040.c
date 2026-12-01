/* sub_140599040 @ 0x140599040
 * 1687 bytes, 17 blocks, 361 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14059909e sub_140a8fd90
 *   0x1405990a6 sub_14041a910
 *   0x1405990b7 sub_1405778a0
 *   0x140599116 (indirect)
 *   0x14059912c sub_140a8fd90
 *   0x140599134 sub_14041a910
 *   0x140599145 sub_1405778a0
 *   0x140599198 (indirect)
 *   0x1405995b4 sub_1405778a0
 *   0x140599607 (indirect)
 *   0x140599616 sub_1405778a0
 *   0x14059966a (indirect)
 *   0x140599688 sub_140a9d7d0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142505eb0 g_142505eb0 arg
 * interface:
 *   signature: void sub_140599040(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_140599040_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[672];
    union { uint32_t f0x2a0_32; float f0x2a0_f32; };
    union { uint32_t f0x2a4_32; float f0x2a4_f32; };
    union { uint32_t f0x2a8_32; float f0x2a8_f32; };
    uint8_t _pad_0x2ac[612];
    uint32_t f0x510_32;
    uint8_t _pad_0x514[3776];
    union { uint32_t f0x13d4_32; float f0x13d4_f32; };
    union { uint32_t f0x13d8_32; float f0x13d8_f32; };
    union { uint32_t f0x13dc_32; float f0x13dc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140599040_1) == 5088, "");

struct s_140599040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[176];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
    uint16_t f0x11e_16;
    uint16_t f0x120_16;
    uint16_t f0x122_16;
    uint16_t f0x124_16;
    uint16_t f0x126_16;
    uint16_t f0x128_16;
    uint16_t f0x12a_16;
    uint16_t f0x12c_16;
    uint16_t f0x12e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140599040_0) == 304, "");

// 0x140599040 sub_140599040 (1687 bytes)
// likely: that there is no result (heuristic)
void sub_140599040(struct s_140599040_0 *a1, struct s_140599040_1 *a2)
{
    uint64_t v1, v2, v4, v5;
    void *v3, *v6, *v41, *v44;
    uint128_t v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37;
    float v11, v20, v21, v22;
    uint8_t v38;
    uint16_t v39, v42;
    uint32_t v40, v43;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = *(uint64_u *)sub_140a8fd90(&g_142505eb0, 55);
    v2 = sub_14041a910();
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    if (a1->f0x11a_16 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 107)(v3, a1->f0x60_64, a1->f0x118_16, a1->f0x11c_16, v2, v1, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    v4 = *(uint64_u *)sub_140a8fd90(&g_142505eb0, 54);
    v5 = sub_14041a910();
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    if (a1->f0x120_16 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 107)(v6, a1->f0x60_64, a1->f0x11e_16, a1->f0x122_16, v5, v4, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    v7 = *(uint128_u *)((void *)a2 + 624);
    v8 = *(uint128_u *)((void *)a2 + 608);
    v9 = *(uint128_u *)((void *)a2 + 640);
    v10 = *(uint128_u *)((void *)a2 + 656);
    v11 = as_f32(a2->f0x510_32 ^ 0x80000000) * 0.999f;
    *(uint64_u *)local_e8 = 0;
    v12 = v_fmul32x4(0, v7);
    *(uint32_u *)&local_e8[12] = 0;
    v13 = v_fmul32x4(0, v9);
    v14 = v_fmul32x4(0, v8);
    v15 = v_fmul32x4(0, v10);
    *(uint128_u *)local_158 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v8), v12), v13), v15);
    *(uint32_u *)&local_158[12] = 0;
    *(uint128_u *)local_148 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v14, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v7)), v13), v15);
    v16 = *(uint128_u *)local_e8;
    v17 = insert128(v_shuffle32x4(v16, v16, 2, 0, 5, 7), as_u32(v11), 0, 32);
    *(uint32_u *)&local_148[12] = 0;
    v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    *(uint128_u *)local_e8 = v18;
    *(uint128_u *)local_138 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v14, v12), v_fmul32x4(u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77), v9)), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v10));
    *(uint128_u *)local_128 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 4, 4), v8), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v7)), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v9)), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v10));
    v19 = *(uint128_u *)local_158;
    v20 = a2->f0x13d4_f32 - a2->f0x2a0_f32;
    v21 = a2->f0x13dc_f32 - a2->f0x2a8_f32;
    v22 = a2->f0x13d8_f32 - a2->f0x2a4_f32;
    *(uint32_u *)&local_e8[12] = 0x3f800000;
    v23 = insert128(*(uint128_u *)local_e8, as_u32(v20), 0, 32);
    *(uint32_u *)&local_138[12] = 0;
    v24 = *(uint128_u *)local_148;
    v25 = insert128(v_shuffle32x4(v23, v23, 1, 0, 6, 7), as_u32(v22), 0, 32);
    *(uint32_u *)&local_128[12] = 0x3f800000;
    v26 = insert128(v_shuffle32x4(v25, v25, 2, 1, 4, 7), as_u32(v21), 0, 32);
    v27 = *(uint128_u *)((void *)a2 + 4976);
    v28 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
    v29 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), v28));
    v30 = *(uint128_u *)((void *)a2 + 4992);
    v31 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v24, v24, 3, 3, 7, 7), v28));
    v32 = *(uint128_u *)local_138;
    v33 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), v28));
    v34 = *(uint128_u *)local_128;
    v35 = *(uint128_u *)((void *)a2 + 5024);
    v36 = *(uint128_u *)((void *)a2 + 5008);
    v37 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), v28));
    v38 = a1->f0x20_8 & 1;
    local_d8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 4, 4), v27), v_fmul32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), v30)), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), v36)), v_fmul32x4(v_shuffle32x4(v29, v29, 3, 3, 7, 7), v35));
    local_c8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 4, 4), v27), v_fmul32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v30)), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v36)), v_fmul32x4(v_shuffle32x4(v31, v31, 3, 3, 7, 7), v35));
    local_b8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 4, 4), v27), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v30)), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v36)), v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), v35));
    local_a8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 4, 4), v27), v_fmul32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v30)), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), v36)), v_fmul32x4(v_shuffle32x4(v37, v37, 3, 3, 7, 7), v35));
    if (v38 == 0) {
        sub_1405778a0(a1);
    }
    v39 = a1->f0x128_16;
    v40 = v39 > 63 ? 64 : (uint32_t)v39;
    if (v40 != 0) {
        v41 = *(ptr_u *)&g_1424f43b0;
        VCALL(v41, 134)(v41, a1->f0x60_64, a1->f0x124_16, a1->f0x126_16, v40, &local_d8, 0xffffffff) /* likely */;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v42 = a1->f0x12e_16;
    v43 = v42 > 3 ? 4 : (uint32_t)v42;
    if (v43 != 0) {
        v44 = *(ptr_u *)&g_1424f43b0;
        VCALL(v44, 134)(v44, a1->f0x60_64, a1->f0x12a_16, a1->f0x12c_16, v43, (void *)a2 + 692, 0xffffffff) /* likely */;
    }
    sub_140a9d7d0((void *)a1 + 304, a2, a1, 0, 0);
    return;
}
