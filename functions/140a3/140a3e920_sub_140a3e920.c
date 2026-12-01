/* sub_140a3e920 @ 0x140a3e920
 * 1430 bytes, 39 blocks, 318 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a3e94e sub_140498d70
 *   0x140a3e9d0 sub_140a417b0
 *   0x140a3e9f7 sub_140a37f80
 *   0x140a3ea23 sub_14041aa90
 *   0x140a3ea38 sub_1405778a0
 *   0x140a3ea98 (indirect)
 *   0x140a3ead9 sub_1405778a0
 *   0x140a3eb28 (indirect)
 *   0x140a3eb8c sub_1405778a0
 *   0x140a3ebde (indirect)
 *   0x140a3ec1b sub_1405778a0
 *   0x140a3ec6f (indirect)
 *   0x140a3ec80 sub_1405778a0
 *   0x140a3ecda (indirect)
 *   0x140a3ecf4 sub_1405778a0
 *   0x140a3ed4a (indirect)
 *   0x140a3ed88 sub_1405778a0
 *   0x140a3edd3 (indirect)
 *   0x140a3ee1a sub_1405778a0
 *   0x140a3ee6c (indirect)
 *   0x140a3ee99 sub_14057d9c0
 * structure: 20 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422def70 g_1422def70 addr
 *   0x1422f6950 g_1422f6950 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1425013a0 g_1425013a0 arg
 *   0x142505fec g_142505fec read 4
 *   0x142506034 g_142506034 read 4
 *   0x142506038 g_142506038 read 4
 *   0x142506988 g_142506988 read 8
 * interface:
 *   signature: void sub_140a3e920(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a417b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140a3e920_0 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x124[6];
    uint16_t f0x12a_16;
    uint16_t f0x12c_16;
    uint16_t f0x12e_16;
    union { uint32_t f0x130_32; float f0x130_f32; };
    union { uint32_t f0x134_32; float f0x134_f32; };
    uint8_t _pad_0x138[40];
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
_Static_assert(sizeof(struct s_140a3e920_0) == 382, "");

struct s_140a3e920_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3e920_3) == 60, "");

struct s_140a37f80_1; /* likely: accessed elsewhere (types.h) */

struct s_140a3e920_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3e920_32) == 76, "");

struct s_14057d9c0_2; /* likely: accessed elsewhere (types.h) */

struct s_140a3e920_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1680];
    uint64_t f0x690_64; /* struct s_140a3e920_34 * */
    uint8_t _pad_0x698[16];
    uint64_t f0x6a8_64; /* struct s_140a3e920_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3e920_33) == 1712, "");

struct s_140a3e920_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_140a3e920_35 * */
    uint8_t _pad_0x120[208];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3e920_34) == 504, "");

struct s_140a3e920_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3e920_35) == 48, "");

struct s_140a3e920_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    uint8_t _pad_0xe4[16];
    union { uint32_t f0xf4_32; float f0xf4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3e920_36) == 248, "");

struct s_140a3e920_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a3e920_37) == 228, "");

// 0x140a3e920 sub_140a3e920 (1430 bytes)
// likely: that there is no result (heuristic)
void sub_140a3e920(struct s_140a3e920_0 *a1, struct s_140a417b0_1 *a2, struct s_140a37f80_1 *a3, struct s_140a3e920_3 *a4)
{
    struct s_140a3e920_32 *v1;
    int32_t v2, v7;
    void *v3, *v6, *v16, *v22, *v29, *v34, *v37, *v41, *v47, *v51;
    uint64_t v4, v13, v14;
    uint32_t v5, v8, v21, v28, v31, v33, v36, v40, v46, v50;
    struct s_14057d9c0_2 *v9;
    struct s_140a3e920_33 *v10;
    struct s_140a3e920_34 *v11, *v12;
    uint8_t v15, v17, v23, v30, v38, v42, v48;
    struct s_140a3e920_36 *v18;
    float v19, v24, v25, v43, v44;
    uint16_t v20, v27, v32, v35, v39, v45, v49;
    uint128_t v26;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint8_t local_48[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    v1 = (struct s_140a3e920_32 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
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
    v11 = (struct s_140a3e920_34 *)v10->f0x6a8_64;
    v12 = (struct s_140a3e920_34 *)(v11 != NULL ? (uint64_t)v11 : v10->f0x690_64);
    v13 = *(uint64_u *)(v12->f0x118_64 + 40);
    v14 = sub_14041aa90();
    v15 = a1->f0x20_8 & 1;
    *(uint64_u *)shadow_3 = v14;
    if (v15 == 0) {
        sub_1405778a0(a1);
        v14 = *(uint64_u *)shadow_3;
    }
    if (a1->f0x11a_16 != 0) {
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 107)(v16, a1->f0x60_64, a1->f0x118_16, a1->f0x11c_16, v14, v13, 0, 0xbf800000, 0xbf800000, 0) /* likely */;
    }
    v17 = a1->f0x20_8 & 1;
    v18 = (struct s_140a3e920_36 *)shadow_1;
    v19 = a1->f0x134_f32 * v18->f0xf4_f32;
    *(float_u *)shadow_3 = v18->f0xe0_f32 * a1->f0x130_f32;
    *(float_u *)&shadow_3[4] = v19;
    if (v17 == 0) {
        sub_1405778a0(a1);
    }
    v20 = a1->f0x122_16;
    v21 = v20 > 7 ? 8 : (uint32_t)v20;
    if (v21 != 0) {
        v22 = *(ptr_u *)&g_1424f43b0;
        VCALL(v22, 134)(v22, a1->f0x60_64, a1->f0x11e_16, a1->f0x120_16, v21, shadow_3, 0xffffffff) /* likely */;
    }
    v23 = a1->f0x20_8 & 1;
    v24 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142506034;
    v25 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_142506038 / as_f32((uint32_t)v_sitof32x4((uint128_t)v12->f0x1f4_32));
    v26 = v_sitof32x4((uint128_t)v12->f0x1f0_32);
    local_50 = 0;
    local_54 = as_u32(v25);
    local_58 = as_u32(v24 / as_f32((uint32_t)v26));
    if (v23 == 0) {
        sub_1405778a0(a1);
    }
    v27 = a1->f0x12e_16;
    v28 = v27 > 15 ? 16 : (uint32_t)v27;
    if (v28 != 0) {
        v29 = *(ptr_u *)&g_1424f43b0;
        VCALL(v29, 134)(v29, a1->f0x60_64, a1->f0x12a_16, a1->f0x12c_16, v28, &local_58, 0xffffffff) /* likely */;
    }
    v30 = a1->f0x20_8 & 1;
    v31 = a4->f0x30_32;
    *(uint32_u *)local_48 = a4->f0x20_32;
    *(uint32_u *)&local_48[12] = a4->f0x38_32;
    *(uint32_u *)&local_48[8] = v31;
    *(uint32_u *)&local_48[4] = 0;
    if (v30 == 0) {
        sub_1405778a0(a1);
    }
    v32 = a1->f0x164_16;
    v33 = v32 > 15 ? 16 : (uint32_t)v32;
    if (v33 != 0) {
        v34 = *(ptr_u *)&g_1424f43b0;
        VCALL(v34, 134)(v34, a1->f0x60_64, a1->f0x160_16, a1->f0x162_16, v33, local_48, 0xffffffff) /* likely */;
    }
    if ((a1->f0x20_8 & 1) == 0) {
        sub_1405778a0(a1);
    }
    v35 = a1->f0x16a_16;
    v36 = v35 > 3 ? 4 : (uint32_t)v35;
    if (v36 != 0) {
        v37 = *(ptr_u *)&g_1424f43b0;
        VCALL(v37, 134)(v37, a1->f0x60_64, a1->f0x166_16, a1->f0x168_16, v36, (void *)a4 + 52, 0xffffffff) /* likely */;
    }
    v38 = a1->f0x20_8 & 1;
    *(uint128_u *)local_48 = *(uint128_u *)((void *)a4 + 16);
    if (v38 == 0) {
        sub_1405778a0(a1);
    }
    v39 = a1->f0x170_16;
    v40 = v39 > 15 ? 16 : (uint32_t)v39;
    if (v40 != 0) {
        v41 = *(ptr_u *)&g_1424f43b0;
        VCALL(v41, 134)(v41, a1->f0x60_64, a1->f0x16c_16, a1->f0x16e_16, v40, local_48, 0xffffffff) /* likely */;
    }
    v42 = a1->f0x20_8 & 1;
    v43 = a4->f0x28_f32;
    v44 = a4->f0x2c_f32 - v43;
    *(float_u *)local_48 = v43;
    *(uint64_u *)&local_48[8] = 0;
    *(float_u *)&local_48[4] = 1.0f / v44;
    if (v42 == 0) {
        sub_1405778a0(a1);
    }
    v45 = a1->f0x176_16;
    v46 = v45 > 15 ? 16 : (uint32_t)v45;
    if (v46 != 0) {
        v47 = *(ptr_u *)&g_1424f43b0;
        VCALL(v47, 134)(v47, a1->f0x60_64, a1->f0x172_16, a1->f0x174_16, v46, local_48, 0xffffffff) /* likely */;
    }
    v48 = a1->f0x20_8 & 1;
    shadow_0 = as_u32(70.0f / (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505fec / (a1->f0x130_f32 * *(float_u *)(shadow_1 + 224)));
    if (v48 == 0) {
        sub_1405778a0(a1);
    }
    v49 = a1->f0x17c_16;
    v50 = v49 > 3 ? 4 : (uint32_t)v49;
    if (v50 != 0) {
        v51 = *(ptr_u *)&g_1424f43b0;
        VCALL(v51, 134)(v51, a1->f0x60_64, a1->f0x178_16, a1->f0x17a_16, v50, &shadow_0, 0xffffffff) /* likely */;
    }
    sub_14057d9c0(&g_1425013a0, *(uint64_u *)&g_1422f6950, v9, a1, 32, 0, 0);
    return;
}
