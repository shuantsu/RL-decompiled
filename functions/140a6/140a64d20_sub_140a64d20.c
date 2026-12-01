/* sub_140a64d20 @ 0x140a64d20
 * 1093 bytes, 45 blocks, 248 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a64d61 sub_140a8fdf0
 *   0x140a64d6f sub_1405778a0
 *   0x140a64db7 (indirect)
 *   0x140a64dcd sub_140a8f8a0
 *   0x140a64e18 sub_1405778a0
 *   0x140a64e5f (indirect)
 *   0x140a64e89 sub_1405778a0
 *   0x140a64ed3 (indirect)
 *   0x140a64f23 sub_14041a910
 *   0x140a64f34 sub_1405778a0
 *   0x140a64f8b (indirect)
 *   0x140a64fb2 sub_1405778a0
 *   0x140a64fff (indirect)
 *   0x140a6501c sub_1405778a0
 *   0x140a65063 (indirect)
 *   0x140a65084 sub_1405778a0
 *   0x140a650ce (indirect)
 *   0x140a650df sub_14041a910
 *   0x140a650f0 sub_1405778a0
 *   0x140a6513f (indirect)
 * structure: 21 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f69b4 g_1424f69b4 read 4
 *   0x1424fef00 g_1424fef00 read 8
 *   0x142505eb0 g_142505eb0 arg
 *   0x142506988 g_142506988 read 8
 * interface:
 *   signature: void sub_140a64d20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140580dc0_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140a64d20_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[63];
            uint64_t f0x60_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a64d20_2) == 104, "");

struct s_140a64d20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a64d20_0) == 30, "");

struct s_140a8fdf0_2; /* likely: accessed elsewhere (types.h) */

struct s_140a64d20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1284];
    uint32_t f0x504_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a64d20_32) == 1288, "");

struct s_140a64d20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a64d20_33) == 48, "");

// 0x140a64d20 sub_140a64d20 (1093 bytes)
// likely: that there is no result (heuristic)
void sub_140a64d20(struct s_140a64d20_0 *a1, struct s_140a8fdf0_2 *a2, struct s_140a64d20_2 *a3, uint32_t a4, uint64_t a5)
{
    struct s_140a64d20_32 *v1;
    uint32_t v2, v5, v8, v12, v18, v24, v28, v30;
    uint8_t v3, v10, v20, v26;
    uint16_t v4, v7, v11, v17, v23, v27;
    void *v6, *v9, *v13, *v16, *v19, *v25, *v29, *v31, *v32, *v33, *v36;
    uint64_t v14, v15, v34, v35;
    float v21, v22;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_78[16];
    uint8_t local_68[64];

    v1 = (struct s_140a64d20_32 *)a5;
    if (v1 == NULL) {
        if (a4 == 0) {
            return;
        }
        v2 = a3->f0x20_32;
        if (((uint8_t)v2 & 1) != 0) {
            v3 = v2;
        } else {
            sub_1405778a0(a3);
            v3 = a3->f0x20_32;
        }
        v4 = a1->f0xa_16;
        v5 = v4 > 63 ? 64 : (uint32_t)v4;
        if (v5 != 0) {
            v6 = *(ptr_u *)&g_1424f43b0;
            VCALL(v6, 134)(v6, a3->f0x60_64, a1->f0x6_16, a1->f0x8_16, v5, &g_1422b4bf0, 0xffffffff) /* likely */;
            v3 = a3->f0x20_32;
        }
        *(uint64_u *)local_78 = 0x3f8000003f800000;
        *(uint64_u *)&local_78[8] = 0x3f8000003f800000;
        if ((v3 & 1) == 0) {
            sub_1405778a0(a3);
        }
        v7 = a1->f0x10_16;
        v8 = v7 > 15 ? 16 : (uint32_t)v7;
        if (v8 != 0) {
            v9 = *(ptr_u *)&g_1424f43b0;
            VCALL(v9, 134)(v9, a3->f0x60_64, a1->f0xc_16, a1->f0xe_16, v8, local_78, 0xffffffff) /* likely */;
        }
        v10 = a3->f0x20_8 & 1;
        *(uint32_u *)&a5 = 0;
        if (v10 == 0) {
            sub_1405778a0(a3);
        }
        v11 = a1->f0x16_16;
        v12 = v11 > 3 ? 4 : (uint32_t)v11;
        if (v12 != 0) {
            v13 = *(ptr_u *)&g_1424f43b0;
            VCALL(v13, 134)(v13, a3->f0x60_64, a1->f0x12_16, a1->f0x14_16, v12, &a5, 0xffffffff) /* likely */;
        }
        v14 = *(uint64_u *)(*(uint64_u *)&g_1424fef00 + 40);
        v15 = sub_14041a910();
        if ((a3->f0x20_8 & 1) == 0) {
            sub_1405778a0(a3);
        }
        if (a1->f0x1a_16 != 0) {
            v16 = *(ptr_u *)&g_1424f43b0;
            VCALL(v16, 107)(v16, a3->f0x60_64, a1->f0x18_16, a1->f0x1c_16, v15, v14, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
        }
    } else {
        sub_140a8fdf0(v1, local_68, a2, 1);
        if ((a3->f0x20_8 & 1) == 0) {
            sub_1405778a0(a3);
        }
        v17 = a1->f0xa_16;
        v18 = v17 > 63 ? 64 : (uint32_t)v17;
        if (v18 != 0) {
            v19 = *(ptr_u *)&g_1424f43b0;
            VCALL(v19, 134)(v19, a3->f0x60_64, a1->f0x6_16, a1->f0x8_16, v18, local_68, 0xffffffff) /* likely */;
        }
        sub_140a8f8a0(176, &local_88);
        v20 = a3->f0x20_8 & 1;
        v21 = as_f32((uint32_t)v_sitof32x4((uint128_t)local_88));
        v22 = as_f32((uint32_t)v_sitof32x4((uint128_t)local_84));
        *(float_u *)&local_78[8] = 1.0f / v21;
        *(float_u *)&local_78[12] = 1.0f / v22;
        *(float_u *)local_78 = v21;
        *(float_u *)&local_78[4] = v22;
        if (v20 == 0) {
            sub_1405778a0(a3);
        }
        v23 = a1->f0x10_16;
        v24 = v23 > 15 ? 16 : (uint32_t)v23;
        if (v24 != 0) {
            v25 = *(ptr_u *)&g_1424f43b0;
            VCALL(v25, 134)(v25, a3->f0x60_64, a1->f0xc_16, a1->f0xe_16, v24, local_78, 0xffffffff) /* likely */;
        }
        v26 = a3->f0x20_8 & 1;
        *(uint32_u *)&a5 = 0x3f800000;
        if (v26 == 0) {
            sub_1405778a0(a3);
        }
        v27 = a1->f0x16_16;
        v28 = v27 > 3 ? 4 : (uint32_t)v27;
        if (v28 != 0) {
            v29 = *(ptr_u *)&g_1424f43b0;
            VCALL(v29, 134)(v29, a3->f0x60_64, a1->f0x12_16, a1->f0x14_16, v28, &a5, 0xffffffff) /* likely */;
        }
        v30 = v1->f0x504_32 & 4;
        if (*(uint32_u *)&g_1424f69b4 == 0) {
            v31 = *(ptr_u *)&g_142506988;
            if (v30 == 0) {
                v32 = v31 + 736;
            } else {
                v32 = v31 + 768;
            }
        } else {
            v33 = *(ptr_u *)&g_142506988;
            if (v30 == 0) {
                v32 = v33 + 448;
            } else {
                v32 = v33 + 480;
            }
        }
        v34 = *(uint64_u *)v32;
        v35 = sub_14041a910();
        if ((a3->f0x20_8 & 1) == 0) {
            sub_1405778a0(a3);
        }
        if (a1->f0x1a_16 != 0) {
            v36 = *(ptr_u *)&g_1424f43b0;
            VCALL(v36, 107)(v36, a3->f0x60_64, a1->f0x18_16, a1->f0x1c_16, v35, v34, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
        }
    }
    return;
}
