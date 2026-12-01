/* sub_140a37f80 @ 0x140a37f80
 * 794 bytes, 24 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a38050 sub_1405778a0
 *   0x140a38090 (indirect)
 *   0x140a380f3 sub_1405778a0
 *   0x140a38138 (indirect)
 *   0x140a3814f sub_14041a810
 *   0x140a38156 sub_14041a910
 *   0x140a38170 (indirect)
 *   0x140a38192 sub_1405778a0
 *   0x140a381e5 (indirect)
 *   0x140a381fe (indirect)
 *   0x140a38213 sub_14041a810
 *   0x140a38224 sub_1405778a0
 *   0x140a3826c (indirect)
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1422c2088 g_1422c2088 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142506034 g_142506034 read 4
 *   0x142506038 g_142506038 read 4
 *   0x142506988 g_142506988 read 8
 * interface:
 *   signature: void sub_140a37f80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a37f80_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a37f80_2) == 104, "");

struct s_140a37f80_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint16_t f0x24_16;
    uint16_t f0x26_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a37f80_0) == 40, "");

struct s_140a37f80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a37f80_1) == 28, "");

struct s_140a37f80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1056];
    uint64_t f0x420_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a37f80_32) == 1064, "");

// 0x140a37f80 sub_140a37f80 (794 bytes)
// likely: that there is no result (heuristic)
void sub_140a37f80(struct s_140a37f80_0 *a1, struct s_140a37f80_1 *a2, struct s_140a37f80_2 *a3, uint32_t a4, uint64_t a5)
{
    float v1, v2, v3, v4, v5, v6, v10, v11, v12, v13;
    uint16_t v7, v14;
    uint32_t v8, v15;
    void *v9, *v16, *v19, *v21, *v22, *v25;
    uint64_t v17, v20, v23, v24;
    bool v18;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142506038;
    v2 = a2->f0x18_f32;
    v3 = (v2 * 0.5f + *(float_u *)&g_1422c2088 + as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x8_32))) / v1;
    v4 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142506034;
    v5 = a2->f0x14_f32;
    v6 = (v5 * 0.5f + *(float_u *)&g_1422c2088 + as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x4_32))) / v4;
    a1->f0x0_f32 = v5 / v4 * 0.5f;
    a1->f0x4_f32 = v2 / v1 * -0.5f;
    a1->f0x8_f32 = v6;
    a1->f0xc_f32 = v3;
    if ((a3->f0x20_8 & 1) == 0) {
        sub_1405778a0(a3);
    }
    v7 = a1->f0x20_16;
    v8 = v7 > 15 ? 16 : (uint32_t)v7;
    if (v8 != 0) {
        v9 = *(ptr_u *)&g_1424f43b0;
        VCALL(v9, 134)(v9, a3->f0x60_64, a1->f0x1c_16, a1->f0x1e_16, v8, a1, 0xffffffff) /* likely */;
    }
    v10 = a1->f0x4_f32;
    v11 = a1->f0x0_f32;
    v12 = a1->f0xc_f32;
    v13 = a1->f0x8_f32;
    local_48 = as_u32(v13 - v11 * 1.0f);
    local_44 = as_u32(v12 + v10);
    local_40 = as_u32(v13 + v11);
    local_3c = as_u32(v12 - v10 * 1.0f);
    if ((a3->f0x20_8 & 1) == 0) {
        sub_1405778a0(a3);
    }
    v14 = a1->f0x26_16;
    v15 = v14 > 15 ? 16 : (uint32_t)v14;
    if (v15 != 0) {
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 134)(v16, a3->f0x60_64, a1->f0x22_16, a1->f0x24_16, v15, &local_48, 0xffffffff) /* likely */;
    }
    shadow_0 = 0;
    if (a4 != 1) {
        v17 = sub_14041a910();
    } else {
        v17 = sub_14041a810();
    }
    v18 = v17 == 0;
    if (!v18) {
        v19 = *(ptr_u *)&g_1424f43b0;
        VCALL(v19, 216)(v19, v17) /* likely */;
    }
    shadow_0 = v17;
    v20 = *(uint64_u *)a5;
    if ((a3->f0x20_8 & 1) == 0) {
        sub_1405778a0(a3);
    }
    if (a1->f0x12_16 != 0) {
        v21 = *(ptr_u *)&g_1424f43b0;
        VCALL(v21, 107)(v21, a3->f0x60_64, a1->f0x10_16, a1->f0x14_16, v17, v20, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    if (!v18) {
        v22 = *(ptr_u *)&g_1424f43b0;
        VCALL(v22, 242)(v22, v17) /* likely */;
    }
    v23 = *(uint64_u *)(*(uint64_u *)&g_142506988 + 1056);
    v24 = sub_14041a810();
    if ((a3->f0x20_8 & 1) == 0) {
        sub_1405778a0(a3);
    }
    if (a1->f0x18_16 != 0) {
        v25 = *(ptr_u *)&g_1424f43b0;
        VCALL(v25, 107)(v25, a3->f0x60_64, a1->f0x16_16, a1->f0x1a_16, v24, v23, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    return;
}
