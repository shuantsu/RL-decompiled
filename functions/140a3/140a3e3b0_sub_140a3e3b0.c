/* sub_140a3e3b0 @ 0x140a3e3b0
 * 1378 bytes, 39 blocks, 302 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a3e3db sub_140498d70
 *   0x140a3e450 sub_140a417b0
 *   0x140a3e477 sub_140a37f80
 *   0x140a3e495 sub_14041aa90
 *   0x140a3e4a6 sub_1405778a0
 *   0x140a3e502 (indirect)
 *   0x140a3e515 sub_1405778a0
 *   0x140a3e574 (indirect)
 *   0x140a3e5db sub_1405778a0
 *   0x140a3e631 (indirect)
 *   0x140a3e66f sub_1405778a0
 *   0x140a3e6c0 (indirect)
 *   0x140a3e6d1 sub_1405778a0
 *   0x140a3e72a (indirect)
 *   0x140a3e744 sub_1405778a0
 *   0x140a3e796 (indirect)
 *   0x140a3e7d5 sub_1405778a0
 *   0x140a3e823 (indirect)
 *   0x140a3e872 sub_1405778a0
 *   0x140a3e8c8 (indirect)
 *   0x140a3e8f5 sub_14057d9c0
 * structure: 20 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422def70 g_1422def70 addr
 *   0x1422f6950 g_1422f6950 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1425012b0 g_1425012b0 arg
 *   0x142505fec g_142505fec read 4
 *   0x142506034 g_142506034 read 4
 *   0x142506038 g_142506038 read 4
 *   0x142506988 g_142506988 read 8
 * interface:
 *   signature: void sub_140a3e3b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a417b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140a3e3b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[176];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
    uint8_t _pad_0x11e[6];
    uint16_t f0x124_16;
    uint16_t f0x126_16;
    uint16_t f0x128_16;
    uint16_t f0x12a_16;
    uint16_t f0x12c_16;
    uint16_t f0x12e_16;
    union { uint32_t f0x130_32; float f0x130_f32; };
    uint8_t _pad_0x134[44];
    uint16_t f0x160_16;
    uint16_t f0x162_16;
    uint16_t f0x164_16;
    uint16_t f0x166_16;
    uint16_t f0x168_16;
    uint16_t f0x16a_16;
    uint16_t f0x16c_16;
    uint16_t f0x16e_16;
    uint16_t f0x170_16;
    uint16_t f0x172_16;
    uint16_t f0x174_16;
    uint16_t f0x176_16;
    uint16_t f0x178_16;
    uint16_t f0x17a_16;
    uint16_t f0x17c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3e3b0_0) == 382, "");

struct s_140a3e3b0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3e3b0_3) == 60, "");

struct s_140a37f80_1; /* likely: accessed elsewhere (types.h) */

struct s_140a3e3b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3e3b0_32) == 76, "");

struct s_14057d9c0_2; /* likely: accessed elsewhere (types.h) */

struct s_140a3e3b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1680];
    uint64_t f0x690_64; /* struct s_140a3e3b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3e3b0_33) == 1688, "");

struct s_140a3e3b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_140a3e3b0_35 * */
    uint8_t _pad_0x120[208];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3e3b0_34) == 504, "");

struct s_140a3e3b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3e3b0_35) == 48, "");

struct s_140a3e3b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3e3b0_36) == 228, "");

// 0x140a3e3b0 sub_140a3e3b0 (1378 bytes)
// likely: that there is no result (heuristic)
void sub_140a3e3b0(struct s_140a3e3b0_0 *a1, struct s_140a417b0_1 *a2, struct s_140a37f80_1 *a3, struct s_140a3e3b0_3 *a4)
{
    struct s_140a3e3b0_32 *v1;
    int32_t v2, v7;
    void *v3, *v6, *v13, *v16, *v23, *v28, *v31, *v35, *v41, *v45;
    uint64_t v4, v11, v12;
    uint32_t v5, v8, v15, v22, v25, v27, v30, v34, v40, v44;
    struct s_14057d9c0_2 *v9;
    struct s_140a3e3b0_34 *v10;
    uint16_t v14, v21, v26, v29, v33, v39, v43;
    uint8_t v17, v24, v32, v36, v42;
    float v18, v19, v37, v38;
    uint128_t v20;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint8_t local_48[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = (struct s_140a3e3b0_32 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v2 = v1->f0x48_32;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v4 = v1->f0x40_64;
        v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)v1 + 56 : 0) | v4) + (((uint64_t)((int64_t)v2 - 1) & 0x422def70) << 2));
        if (v5 == -1) {
            v3 = NULL;
        } else {
            v6 = (void *)v1->f0x0_64;
            v7 = v5;
            for (;;) {
                v3 = v6 + (int64_t)v7 * 24;
                if (*(uint64_u *)v3 == (uint64_t)&g_1422def70) break;
                v8 = *(uint32_u *)(v3 + 16);
                if (v8 == -1) {
                    v3 = NULL;
                    break;
                }
                v7 = v8;
            }
        }
    }
    v9 = *(ptr_u *)(v3 == NULL ? 0 : (uint64_t)v3 + 8);
    sub_140a417b0(v9, a2);
    sub_140a37f80((void *)a1 + 304, a3, a1, 0, *(uint64_u *)&g_142506988 + 992);
    v10 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 1680);
    v11 = *(uint64_u *)(v10->f0x118_64 + 40);
    v12 = sub_14041aa90();
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    if (a1->f0x11a_16 != 0) {
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 107)(v13, a1->f0x60_64, a1->f0x118_16, a1->f0x11c_16, v12, v11, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v14 = a1->f0x128_16;
    v15 = v14 > 63 ? 64 : (uint32_t)v14;
    if (v15 != 0) {
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 134)(v16, a1->f0x60_64, a1->f0x124_16, a1->f0x126_16, v15, shadow_1 + 224, 0xffffffff) /* likely */;
    }
    v17 = a1->f0x20_8 & 1;
    v18 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142506034;
    v19 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142506038 / as_f32((uint32_t)v_sitof32x4((uint128_t)v10->f0x1f4_32));
    v20 = v_sitof32x4((uint128_t)v10->f0x1f0_32);
    local_50 = 0;
    local_54 = as_u32(v19);
    local_58 = as_u32(v18 / as_f32((uint32_t)v20));
    if (v17 == 0) {
        sub_1405778a0(a1);
    }
    v21 = a1->f0x12e_16;
    v22 = v21 > 15 ? 16 : (uint32_t)v21;
    if (v22 != 0) {
        v23 = *(ptr_u *)&g_1424f43b0;
        VCALL(v23, 134)(v23, a1->f0x60_64, a1->f0x12a_16, a1->f0x12c_16, v22, &local_58, 0xffffffff) /* likely */;
    }
    v24 = a1->f0x20_8 & 1;
    v25 = a4->f0x30_32;
    *(uint32_u *)local_48 = a4->f0x20_32;
    *(uint32_u *)&local_48[12] = a4->f0x38_32;
    *(uint32_u *)&local_48[8] = v25;
    *(uint32_u *)&local_48[4] = 0;
    if (v24 == 0) {
        sub_1405778a0(a1);
    }
    v26 = a1->f0x164_16;
    v27 = v26 > 15 ? 16 : (uint32_t)v26;
    if (v27 != 0) {
        v28 = *(ptr_u *)&g_1424f43b0;
        VCALL(v28, 134)(v28, a1->f0x60_64, a1->f0x160_16, a1->f0x162_16, v27, local_48, 0xffffffff) /* likely */;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v29 = a1->f0x16a_16;
    v30 = v29 > 3 ? 4 : (uint32_t)v29;
    if (v30 != 0) {
        v31 = *(ptr_u *)&g_1424f43b0;
        VCALL(v31, 134)(v31, a1->f0x60_64, a1->f0x166_16, a1->f0x168_16, v30, (void *)a4 + 52, 0xffffffff) /* likely */;
    }
    v32 = a1->f0x20_8 & 1;
    *(uint128_u *)local_48 = *(uint128_u *)((void *)a4 + 16);
    if (v32 == 0) {
        sub_1405778a0(a1);
    }
    v33 = a1->f0x170_16;
    v34 = v33 > 15 ? 16 : (uint32_t)v33;
    if (v34 != 0) {
        v35 = *(ptr_u *)&g_1424f43b0;
        VCALL(v35, 134)(v35, a1->f0x60_64, a1->f0x16c_16, a1->f0x16e_16, v34, local_48, 0xffffffff) /* likely */;
    }
    v36 = a1->f0x20_8 & 1;
    v37 = a4->f0x28_f32;
    v38 = a4->f0x2c_f32 - v37;
    *(float_u *)local_48 = v37;
    *(uint64_u *)&local_48[8] = 0;
    *(float_u *)&local_48[4] = 1.0f / v38;
    if (v36 == 0) {
        sub_1405778a0(a1);
    }
    v39 = a1->f0x176_16;
    v40 = v39 > 15 ? 16 : (uint32_t)v39;
    if (v40 != 0) {
        v41 = *(ptr_u *)&g_1424f43b0;
        VCALL(v41, 134)(v41, a1->f0x60_64, a1->f0x172_16, a1->f0x174_16, v40, local_48, 0xffffffff) /* likely */;
    }
    v42 = a1->f0x20_8 & 1;
    shadow_0 = as_u32(70.0f / (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505fec / (a1->f0x130_f32 * *(float_u *)(shadow_1 + 224)));
    if (v42 == 0) {
        sub_1405778a0(a1);
    }
    v43 = a1->f0x17c_16;
    v44 = v43 > 3 ? 4 : (uint32_t)v43;
    if (v44 != 0) {
        v45 = *(ptr_u *)&g_1424f43b0;
        VCALL(v45, 134)(v45, a1->f0x60_64, a1->f0x178_16, a1->f0x17a_16, v44, &shadow_0, 0xffffffff) /* likely */;
    }
    sub_14057d9c0(&g_1425012b0, *(uint64_u *)&g_1422f6950, v9, a1, 32, 0, 0);
    return;
}
