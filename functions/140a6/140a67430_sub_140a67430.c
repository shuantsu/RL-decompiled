/* sub_140a67430 @ 0x140a67430
 * 942 bytes, 19 blocks, 212 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a675a4 sub_1405778a0
 *   0x140a675f2 (indirect)
 *   0x140a6775a sub_1405778a0
 *   0x140a677a6 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142505ff4 g_142505ff4 read 4
 *   0x142505ff8 g_142505ff8 read 4
 *   0x142505ffc g_142505ffc read 4
 * interface:
 *   signature: void sub_140a67430(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_140a67430_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[1152];
    uint32_t f0x510_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a67430_1) == 1300, "");

struct s_140a67430_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[184];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
    uint16_t f0x11e_16;
    uint16_t f0x120_16;
    uint16_t f0x122_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a67430_0) == 292, "");

// 0x140a67430 sub_140a67430 (942 bytes)
// likely: that there is no result (heuristic)
void sub_140a67430(struct s_140a67430_0 *a1, struct s_140a67430_1 *a2)
{
    uint32_t v1, v2, v3, v6, v7, v20, v36;
    int64_t v4, v5;
    float v8, v9, v10, v11, v12, v14, v15, v16, v17, v27;
    uint128_t v13, v23, v24, v25, v26, v28, v29, v30, v31, v32, v33, v34;
    uint8_t v18, v22;
    uint16_t v19, v35;
    void *v21, *v37;
    uint32_t local_118;
    uint64_t local_114;
    uint64_t local_10c;
    uint32_t local_104;
    uint64_t local_100;
    uint128_t local_f8;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint32_u *)&g_142505ff4;
    v2 = *(uint32_u *)&g_142505ff8;
    v3 = *(uint32_u *)&g_142505ffc;
    v4 = a2->f0x80_32 / v1;
    v5 = a2->f0x84_32 / v1;
    v6 = a2->f0x88_32 / v1;
    v7 = a2->f0x8c_32 / v1;
    v8 = (float)(int64_t)(uint64_t)v2;
    v9 = (float)(int64_t)(uint64_t)v6;
    if (v6 == 0) {
        v10 = 1.0f;
    } else {
        v10 = v8 / v9;
    }
    v11 = (float)(int64_t)(uint64_t)v3;
    v12 = (float)(int64_t)(uint64_t)v7;
    if (v7 == 0) {
        v13 = 0x3f800000;
    } else {
        v13 = (uint128_t)as_u32(v11 / v12);
    }
    if (v2 == 0) {
        v14 = 0.0f;
    } else {
        v15 = (float)v4;
        v14 = (v15 + v15 + v9) / v8 - 1.0f;
    }
    if (v3 == 0) {
        v16 = 0.0f;
    } else {
        v17 = (float)v5;
        v16 = (v17 + v17 + v12) / v11 - 1.0f;
    }
    v18 = a1->f0x20_8 & 1;
    local_118 = as_u32(v10);
    local_104 = v13;
    local_114 = 0;
    local_10c = 0;
    local_e8 = as_u32(as_f32(as_u32(v10) ^ 0x80000000) * v14);
    local_100 = 0;
    local_e4 = as_u32(as_f32((uint32_t)(v13 ^ 0x80000000)) * v16);
    local_f8 = u128(0x3f800000, 0x0);
    local_e0 = 0;
    local_dc = 0x3f800000;
    if (v18 == 0) {
        sub_1405778a0(a1);
    }
    v19 = a1->f0x122_16;
    v20 = v19 > 63 ? 64 : (uint32_t)v19;
    if (v20 != 0) {
        v21 = *(ptr_u *)&g_1424f43b0;
        VCALL(v21, 131)(v21, a1->f0x58_64, a1->f0x11e_16, a1->f0x120_16, v20, &local_118, 0xffffffff) /* likely */;
    }
    v22 = a1->f0x20_8 & 1;
    v23 = *(uint128_u *)((void *)a2 + 624);
    v24 = *(uint128_u *)((void *)a2 + 640);
    v25 = *(uint128_u *)((void *)a2 + 656);
    v26 = *(uint128_u *)((void *)a2 + 608);
    v27 = as_f32(a2->f0x510_32 ^ 0x80000000) * 0.999f;
    *(uint64_u *)local_a8 = 0;
    *(uint32_u *)&local_a8[12] = 0;
    v28 = v_fmul32x4(0, v25);
    v29 = v_fmul32x4(0, v23);
    v30 = v_fmul32x4(0, v24);
    v31 = v_fmul32x4(0, v26);
    local_98 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v26), v29), v30), v28);
    local_88 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v31, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v23)), v30), v28);
    v32 = *(uint128_u *)local_a8;
    v33 = insert128(v_shuffle32x4(v32, v32, 2, 0, 5, 7), as_u32(v27), 0, 32);
    v34 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
    local_78 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v31, v29), v_fmul32x4(u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77), v24)), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v25));
    local_68 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 4, 4), v26), v_fmul32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v23)), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v24)), v_fmul32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), v25));
    if (v22 == 0) {
        sub_1405778a0(a1);
    }
    v35 = a1->f0x11c_16;
    v36 = v35 > 63 ? 64 : (uint32_t)v35;
    if (v36 != 0) {
        v37 = *(ptr_u *)&g_1424f43b0;
        VCALL(v37, 131)(v37, a1->f0x58_64, a1->f0x118_16, a1->f0x11a_16, v36, &local_98, 0xffffffff) /* likely */;
    }
    return;
}
