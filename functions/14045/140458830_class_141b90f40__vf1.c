/* class_141b90f40::vf1 @ 0x140458830
 * name: class_141b90f40::vf1 (vtable); C name class_141b90f40__vf1
 * 1737 bytes, 21 blocks, 358 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140458a12 sub_140a74c00
 *   0x140458a80 sub_1404599a0
 *   0x140458af3 sub_140a778f0
 *   0x140458b2c sub_1404599a0
 *   0x140458b78 sub_140a778f0
 *   0x140458b92 sub_140a8b760
 *   0x140458b9d sub_140498d70
 *   0x140458c20 sub_140498d70
 *   0x140458cc4 sub_14057d9c0
 *   0x140458d25 sub_1405778a0
 *   0x140458d73 (indirect)
 *   0x140458d8a sub_14045cdb0
 *   0x140458da5 sub_14045cf20
 *   0x140458dc0 sub_140a9d7d0
 *   0x140458e46 sub_140a74970
 *   0x140458ea1 sub_140a8f450
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1422b6f10 g_1422b6f10 addr
 *   0x1422b7010 g_1422b7010 addr
 *   0x1422c2088 g_1422c2088 read 4
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422f6950 g_1422f6950 read 8
 *   0x1424f3bf0 g_1424f3bf0 arg
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f69d4 g_1424f69d4 read 4
 *   0x1424f7d98 g_1424f7d98 write 4
 *   0x142505eb0 g_142505eb0 arg
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4
 *   0x142505ff4 g_142505ff4 read 4
 *   0x142505ff8 g_142505ff8 read 4
 *   0x142505ffc g_142505ffc read 4
 *   0x142506988 g_142506988 read 8
 * class: class_141b90f40 (slot 1, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 1 of 0x141b90f40 vtable_141b90f40 [code]
 * interface:
 *   signature: i64@rax class_141b90f40__vf1(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140458830_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140458830_32 * */
    uint8_t _pad_0x18[96];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140458830_3) == 144, "");

struct class_141b90f40; /* likely: a class, its layout is in types.h; fields used here: f0x14_32, f0x18_32, f0x78_32 */

struct s_140458830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140458830_32) == 40, "");

struct s_140458830_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140458830_33) == 76, "");

struct s_140458830_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[184];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140458830_34) == 286, "");

struct s_140458830_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140458830_35) == 76, "");

struct s_14045cdb0_1; /* likely: accessed elsewhere (types.h) */

// 0x140458830 class_141b90f40__vf1 (1737 bytes)
// likely: the result (heuristic)
uint64_t class_141b90f40__vf1(struct class_141b90f40 *this, uint64_t a2, uint64_t a3, struct s_140458830_3 *a4)
{
    uint64_t v1, v3, v6, v18, v20, v21, v25, v34;
    uint128_t v2;
    uint32_t v4, v5, v7, v9, v16, v17, v19, v26, v29, v35, v38, v43, v45, v46, v47;
    int32_t v8, v11, v23, v28, v32, v37;
    struct s_140458830_3 *v10;
    float v12, v13, v14, v15, v41;
    struct s_140458830_33 *v22;
    void *v24, *v27, *v33, *v36, *v44;
    struct s_140458830_34 *v30;
    struct s_140458830_35 *v31;
    struct s_14045cdb0_1 *v39;
    uint8_t v40;
    uint16_t v42;
    uint32_t local_118;
    uint8_t local_c8[16];
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[16];

    v1 = *(uint64_u *)(a4->f0x10_64 + 32) & 0x1000000000000;
    *(uint64_u *)&local_a8[8] = 0;
    *(uint64_u *)local_a8 = v1;
    v2 = *(uint128_u *)local_a8;
    v3 = v2 | v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    if (v3 == 0) {
        return v3;
    }
    v4 = a4->f0x88_32;
    v5 = a4->f0x8c_32;
    local_ac = *(uint32_u *)&g_142505ff8;
    local_b0 = *(uint32_u *)&g_142505ffc;
    local_b4 = v4 / *(uint32_u *)&g_142505ff4;
    v6 = *(uint64_u *)&g_142506988;
    local_b8 = v5 / *(uint32_u *)&g_142505ff4;
    v7 = *(uint32_u *)&g_142505ff0;
    v8 = a4->f0x84_32;
    v9 = *(uint32_u *)&g_142505fec;
    *(uint32_u *)&local_c8[4] = v8;
    *(uint32_u *)&local_c8[12] = v8 + v5;
    v10 = *(uint32_u *)&g_1424f69d4 != 0 ? NULL : a4;
    v11 = a4->f0x80_32;
    *(uint32_u *)local_c8 = v11;
    *(uint32_u *)&local_c8[8] = v11 + v4;
    *(uint128_u *)local_c8 = *(uint128_u *)local_c8;
    sub_140a74c00(v6 + 912, v6 + 896, v6 + 192, ((uint64_t)(uint32_t)((v8 - (v8 >> 31)) >> 1) << 32) | (uint32_t)((v11 - (v11 >> 31)) >> 1), local_c8, ((uint64_t)(v7 >> 1) << 32) | (v9 >> 1), ((uint64_t)v7 << 32) | v9, v10, 2, 0, 0);
    v12 = (float)(int64_t)(uint64_t)v9;
    v13 = (float)(int64_t)(uint64_t)v7;
    v14 = (a4->f0x78_f32 + 0.0f - 1.0f) / v12;
    v15 = (a4->f0x7c_f32 + 0.0f - 1.0f) / v13;
    sub_1404599a0(this, a4, 0, 1, 0x3f800000, 0, 0);
    v16 = local_b8;
    v17 = local_b4;
    v18 = v16 + 2;
    v19 = v17 + 2;
    v20 = ((uint64_t)as_u32(v15) << 32) | as_u32(v14);
    v21 = ((uint64_t)as_u32(0.0f / v13) << 32) | as_u32(0.0f / v12);
    sub_140a778f0(a4, a4->f0x78_32, v19, v18, this->f0x14_32, 0x3f8000003f800000, 1, 4, v21, v20);
    *(uint32_u *)&g_1424f7d98 = 1;
    sub_1404599a0(this, a4, 1, 2, 0x40800000, 0, 0);
    sub_140a778f0(a4, a4->f0x78_32, v19, v18, this->f0x18_32, 0x3f8000003f800000, 2, 5, v21, v20);
    local_118 = 0;
    sub_140a8b760(&g_142505eb0, 0, 0, 0) /* likely */;
    v22 = (struct s_140458830_33 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v23 = v22->f0x48_32;
    if (v23 == 0) {
        v24 = NULL;
    } else {
        v25 = v22->f0x40_64;
        v26 = *(uint32_u *)(((v25 == 0 ? (uint64_t)v22 + 56 : 0) | v25) + (((uint64_t)((int64_t)v23 - 1) & 0x422b7010) << 2));
        if (v26 == -1) {
            v24 = NULL;
        } else {
            v27 = (void *)v22->f0x0_64;
            v28 = v26;
            for (;;) {
                v24 = v27 + (int64_t)v28 * 24;
                if (*(uint64_u *)v24 == (uint64_t)&g_1422b7010) break;
                v29 = *(uint32_u *)(v24 + 16);
                if (v29 == -1) {
                    v24 = NULL;
                    break;
                }
                v28 = v29;
            }
        }
    }
    v30 = *(ptr_u *)(v24 == NULL ? 0 : (uint64_t)v24 + 8);
    v31 = (struct s_140458830_35 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v32 = v31->f0x48_32;
    if (v32 == 0) {
        v33 = NULL;
    } else {
        v34 = v31->f0x40_64;
        v35 = *(uint32_u *)(((v34 == 0 ? (uint64_t)v31 + 56 : 0) | v34) + (((uint64_t)((int64_t)v32 - 1) & 0x422b6f10) << 2));
        if (v35 == -1) {
            v33 = NULL;
        } else {
            v36 = (void *)v31->f0x0_64;
            v37 = v35;
            for (;;) {
                v33 = v36 + (int64_t)v37 * 24;
                if (*(uint64_u *)v33 == (uint64_t)&g_1422b6f10) break;
                v38 = *(uint32_u *)(v33 + 16);
                if (v38 == -1) {
                    v33 = NULL;
                    break;
                }
                v37 = v38;
            }
        }
    }
    v39 = *(ptr_u *)(v33 == NULL ? 0 : (uint64_t)v33 + 8);
    sub_14057d9c0(&g_1424f3bf0, *(uint64_u *)&g_1422f6950, v30, v39, 32, 0, 0);
    v40 = v30->f0x20_8 & 1;
    v41 = *(float_u *)&g_1422c2088;
    *(uint32_u *)local_c8 = 0x3f000000;
    *(uint32_u *)&local_c8[4] = 0xbf000000;
    *(float_u *)&local_c8[8] = v41 / v13 + 0.5f;
    *(float_u *)&local_c8[12] = v41 / v12 + 0.5f;
    if (v40 == 0) {
        sub_1405778a0(v30);
    }
    v42 = v30->f0x11c_16;
    v43 = v42 > 15 ? 16 : (uint32_t)v42;
    if (v43 != 0) {
        v44 = *(ptr_u *)&g_1424f43b0;
        VCALL(v44, 131)(v44, v30->f0x58_64, v30->f0x118_16, v30->f0x11a_16, v43, local_c8, 0xffffffff) /* likely */;
    }
    sub_14045cdb0((void *)v39 + 280, v39, (void *)a4 + 456);
    sub_14045cf20((void *)v39 + 292, v39, this->f0x14_32, this->f0x78_32);
    sub_140a9d7d0((void *)v39 + 322, a4, v39, 0, 0);
    sub_140a74970(v_sitof32x4((uint128_t)a4->f0x80_32), v_sitof32x4((uint128_t)a4->f0x84_32), v_sitof32x4((uint128_t)a4->f0x88_32), v_sitof32x4((uint128_t)a4->f0x8c_32), 0x3f800000, 0x3f800000, (float)(int64_t)(uint64_t)v17, (float)(int64_t)(uint64_t)v16, v9, v7, local_ac, local_b0, 0);
    v45 = a4->f0x84_32;
    v46 = a4->f0x80_32;
    *(uint32_u *)local_a8 = v46;
    *(uint32_u *)&local_a8[8] = v46 + a4->f0x88_32;
    v47 = a4->f0x8c_32 + v45;
    *(uint32_u *)&local_a8[4] = v45;
    *(uint32_u *)&local_a8[12] = v47;
    sub_140a8f450(&g_142505eb0, 1, 0, local_a8);
    return 1;
}
