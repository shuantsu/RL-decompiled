/* sub_140a3de40 @ 0x140a3de40
 * 1392 bytes, 39 blocks, 305 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a3de6b sub_140498d70
 *   0x140a3dee0 sub_140a417b0
 *   0x140a3df07 sub_140a37f80
 *   0x140a3df33 sub_14041aa90
 *   0x140a3df44 sub_1405778a0
 *   0x140a3dfa0 (indirect)
 *   0x140a3dfb3 sub_1405778a0
 *   0x140a3e012 (indirect)
 *   0x140a3e079 sub_1405778a0
 *   0x140a3e0cf (indirect)
 *   0x140a3e10d sub_1405778a0
 *   0x140a3e15e (indirect)
 *   0x140a3e16f sub_1405778a0
 *   0x140a3e1c8 (indirect)
 *   0x140a3e1e2 sub_1405778a0
 *   0x140a3e234 (indirect)
 *   0x140a3e273 sub_1405778a0
 *   0x140a3e2c1 (indirect)
 *   0x140a3e310 sub_1405778a0
 *   0x140a3e366 (indirect)
 *   0x140a3e393 sub_14057d9c0
 * structure: 20 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422def70 g_1422def70 addr
 *   0x1422f6950 g_1422f6950 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142501350 g_142501350 arg
 *   0x142505fec g_142505fec read 4
 *   0x142506034 g_142506034 read 4
 *   0x142506038 g_142506038 read 4
 *   0x142506988 g_142506988 read 8
 * interface:
 *   signature: void sub_140a3de40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a417b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140a3de40_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140a3de40_0) == 382, "");

struct s_140a3de40_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3de40_3) == 60, "");

struct s_140a37f80_1; /* likely: accessed elsewhere (types.h) */

struct s_140a3de40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3de40_32) == 76, "");

struct s_14057d9c0_2; /* likely: accessed elsewhere (types.h) */

struct s_140a3de40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1680];
    uint64_t f0x690_64; /* struct s_140a3de40_34 * */
    uint8_t _pad_0x698[16];
    uint64_t f0x6a8_64; /* struct s_140a3de40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3de40_33) == 1712, "");

struct s_140a3de40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_140a3de40_35 * */
    uint8_t _pad_0x120[208];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3de40_34) == 504, "");

struct s_140a3de40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3de40_35) == 48, "");

struct s_140a3de40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3de40_36) == 228, "");

// 0x140a3de40 sub_140a3de40 (1392 bytes)
// likely: that there is no result (heuristic)
void sub_140a3de40(struct s_140a3de40_0 *a1, struct s_140a417b0_1 *a2, struct s_140a37f80_1 *a3, struct s_140a3de40_3 *a4)
{
    struct s_140a3de40_32 *v1;
    int32_t v2, v7;
    void *v3, *v6, *v15, *v18, *v25, *v30, *v33, *v37, *v43, *v47;
    uint64_t v4, v13, v14;
    uint32_t v5, v8, v17, v24, v27, v29, v32, v36, v42, v46;
    struct s_14057d9c0_2 *v9;
    struct s_140a3de40_33 *v10;
    struct s_140a3de40_34 *v11, *v12;
    uint16_t v16, v23, v28, v31, v35, v41, v45;
    uint8_t v19, v26, v34, v38, v44;
    float v20, v21, v39, v40;
    uint128_t v22;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint8_t local_48[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = (struct s_140a3de40_32 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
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
    v10 = *(ptr_u *)&g_1424fb810;
    v11 = (struct s_140a3de40_34 *)v10->f0x6a8_64;
    v12 = (struct s_140a3de40_34 *)(v11 != NULL ? (uint64_t)v11 : v10->f0x690_64);
    v13 = *(uint64_u *)(v12->f0x118_64 + 40);
    v14 = sub_14041aa90();
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    if (a1->f0x11a_16 != 0) {
        v15 = *(ptr_u *)&g_1424f43b0;
        VCALL(v15, 107)(v15, a1->f0x60_64, a1->f0x118_16, a1->f0x11c_16, v14, v13, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v16 = a1->f0x128_16;
    v17 = v16 > 63 ? 64 : (uint32_t)v16;
    if (v17 != 0) {
        v18 = *(ptr_u *)&g_1424f43b0;
        VCALL(v18, 134)(v18, a1->f0x60_64, a1->f0x124_16, a1->f0x126_16, v17, shadow_1 + 224, 0xffffffff) /* likely */;
    }
    v19 = a1->f0x20_8 & 1;
    v20 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142506034;
    v21 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142506038 / as_f32((uint32_t)v_sitof32x4((uint128_t)v12->f0x1f4_32));
    v22 = v_sitof32x4((uint128_t)v12->f0x1f0_32);
    local_50 = 0;
    local_54 = as_u32(v21);
    local_58 = as_u32(v20 / as_f32((uint32_t)v22));
    if (v19 == 0) {
        sub_1405778a0(a1);
    }
    v23 = a1->f0x12e_16;
    v24 = v23 > 15 ? 16 : (uint32_t)v23;
    if (v24 != 0) {
        v25 = *(ptr_u *)&g_1424f43b0;
        VCALL(v25, 134)(v25, a1->f0x60_64, a1->f0x12a_16, a1->f0x12c_16, v24, &local_58, 0xffffffff) /* likely */;
    }
    v26 = a1->f0x20_8 & 1;
    v27 = a4->f0x30_32;
    *(uint32_u *)local_48 = a4->f0x20_32;
    *(uint32_u *)&local_48[12] = a4->f0x38_32;
    *(uint32_u *)&local_48[8] = v27;
    *(uint32_u *)&local_48[4] = 0;
    if (v26 == 0) {
        sub_1405778a0(a1);
    }
    v28 = a1->f0x164_16;
    v29 = v28 > 15 ? 16 : (uint32_t)v28;
    if (v29 != 0) {
        v30 = *(ptr_u *)&g_1424f43b0;
        VCALL(v30, 134)(v30, a1->f0x60_64, a1->f0x160_16, a1->f0x162_16, v29, local_48, 0xffffffff) /* likely */;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v31 = a1->f0x16a_16;
    v32 = v31 > 3 ? 4 : (uint32_t)v31;
    if (v32 != 0) {
        v33 = *(ptr_u *)&g_1424f43b0;
        VCALL(v33, 134)(v33, a1->f0x60_64, a1->f0x166_16, a1->f0x168_16, v32, (void *)a4 + 52, 0xffffffff) /* likely */;
    }
    v34 = a1->f0x20_8 & 1;
    *(uint128_u *)local_48 = *(uint128_u *)((void *)a4 + 16);
    if (v34 == 0) {
        sub_1405778a0(a1);
    }
    v35 = a1->f0x170_16;
    v36 = v35 > 15 ? 16 : (uint32_t)v35;
    if (v36 != 0) {
        v37 = *(ptr_u *)&g_1424f43b0;
        VCALL(v37, 134)(v37, a1->f0x60_64, a1->f0x16c_16, a1->f0x16e_16, v36, local_48, 0xffffffff) /* likely */;
    }
    v38 = a1->f0x20_8 & 1;
    v39 = a4->f0x28_f32;
    v40 = a4->f0x2c_f32 - v39;
    *(float_u *)local_48 = v39;
    *(uint64_u *)&local_48[8] = 0;
    *(float_u *)&local_48[4] = 1.0f / v40;
    if (v38 == 0) {
        sub_1405778a0(a1);
    }
    v41 = a1->f0x176_16;
    v42 = v41 > 15 ? 16 : (uint32_t)v41;
    if (v42 != 0) {
        v43 = *(ptr_u *)&g_1424f43b0;
        VCALL(v43, 134)(v43, a1->f0x60_64, a1->f0x172_16, a1->f0x174_16, v42, local_48, 0xffffffff) /* likely */;
    }
    v44 = a1->f0x20_8 & 1;
    shadow_0 = as_u32(70.0f / (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505fec / (a1->f0x130_f32 * *(float_u *)(shadow_1 + 224)));
    if (v44 == 0) {
        sub_1405778a0(a1);
    }
    v45 = a1->f0x17c_16;
    v46 = v45 > 3 ? 4 : (uint32_t)v45;
    if (v46 != 0) {
        v47 = *(ptr_u *)&g_1424f43b0;
        VCALL(v47, 134)(v47, a1->f0x60_64, a1->f0x178_16, a1->f0x17a_16, v46, &shadow_0, 0xffffffff) /* likely */;
    }
    sub_14057d9c0(&g_142501350, *(uint64_u *)&g_1422f6950, v9, a1, 32, 0, 0);
    return;
}
