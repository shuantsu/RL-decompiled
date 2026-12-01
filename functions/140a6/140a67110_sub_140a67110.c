/* sub_140a67110 @ 0x140a67110
 * 795 bytes, 9 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a672f3 sub_1405778a0
 *   0x140a67341 (indirect)
 *   0x140a673a4 sub_1405778a0
 *   0x140a673ed (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1422c2088 g_1422c2088 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4
 *   0x142505ff4 g_142505ff4 read 4
 *   0x142505ff8 g_142505ff8 read 4
 *   0x142505ffc g_142505ffc read 4
 * interface:
 *   signature: void sub_140a67110(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404214c0_0 (likely: the first parameter of 65 functions, structs.tsv)
 */
struct s_140a67110_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[1184];
    union { uint32_t f0x530_32; float f0x530_f32; };
    union { uint32_t f0x534_32; float f0x534_f32; };
    union { uint32_t f0x538_32; float f0x538_f32; };
    union { uint32_t f0x53c_32; float f0x53c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a67110_1) == 1344, "");

struct s_140a67110_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140a67110_0) == 292, "");

// 0x140a67110 sub_140a67110 (795 bytes)
// likely: that there is no result (heuristic)
void sub_140a67110(struct s_140a67110_0 *a1, struct s_140a67110_1 *a2)
{
    uint32_t v1, v2, v3, v26, v33;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24,
        v29, v30, v31;
    uint8_t v23, v28;
    uint16_t v25, v32;
    void *v27, *v34;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;

    v1 = *(uint32_u *)&g_142505ff4;
    v2 = a2->f0x84_32;
    v3 = a2->f0x80_32;
    v4 = (float)(int64_t)(uint64_t)v1;
    v5 = a2->f0x7c_f32 / v4;
    v6 = a2->f0x78_f32 / v4;
    v7 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505fec;
    v8 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505ff0;
    v9 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505ff8;
    v10 = (float)(int32_t)a2->f0x88_32 / v7;
    v11 = (float)(int64_t)(uint64_t)(uint32_t)((int32_t)f32_to_i32_nearest(v6 + v6 - 0.5f) >> 1);
    v12 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505ffc;
    v13 = (float)(int32_t)v3 / v7;
    v14 = (float)(int64_t)(uint64_t)(uint32_t)((int32_t)f32_to_i32_nearest(v5 + v5 - 0.5f) >> 1);
    v15 = v14 * 0.5f + *(float_u *)&g_1422c2088;
    v16 = v13 + v13 + v10 - 1.0f;
    v17 = (float)(int32_t)a2->f0x8c_32 / v8;
    v18 = v14 / v12 * -0.5f / v17;
    v19 = (float)(int32_t)v2 / v8 * -2.0f - v17 + 1.0f;
    v20 = v11 / v9 * 0.5f / v10;
    v21 = (float)(int64_t)(uint64_t)(v2 / v1);
    local_94 = as_u32(v18);
    local_98 = as_u32(v20);
    v22 = v11 * 0.5f + *(float_u *)&g_1422c2088;
    v23 = a1->f0x20_8 & 1;
    v24 = (float)(int64_t)(uint64_t)(v3 / v1);
    local_90 = as_u32((v15 + v21) / v12 - v18 * v19);
    local_8c = as_u32((v22 + v24) / v9 - v20 * v16);
    if (v23 == 0) {
        sub_1405778a0(a1);
    }
    v25 = a1->f0x11c_16;
    v26 = v25 > 15 ? 16 : (uint32_t)v25;
    if (v26 != 0) {
        v27 = *(ptr_u *)&g_1424f43b0;
        VCALL(v27, 131)(v27, a1->f0x58_64, a1->f0x118_16, a1->f0x11a_16, v26, &local_98, 0xffffffff) /* likely */;
    }
    v28 = a1->f0x20_8 & 1;
    v29 = a2->f0x538_f32;
    v30 = a2->f0x534_f32 / v17;
    v31 = a2->f0x530_f32 / v10;
    local_84 = as_u32(v30);
    local_88 = as_u32(v31);
    local_80 = as_u32(v29 - v30 * v19);
    local_7c = as_u32(a2->f0x53c_f32 - v31 * v16);
    if (v28 == 0) {
        sub_1405778a0(a1);
    }
    v32 = a1->f0x122_16;
    v33 = v32 > 15 ? 16 : (uint32_t)v32;
    if (v33 != 0) {
        v34 = *(ptr_u *)&g_1424f43b0;
        VCALL(v34, 131)(v34, a1->f0x58_64, a1->f0x11e_16, a1->f0x120_16, v33, &local_88, 0xffffffff) /* likely */;
    }
    return;
}
