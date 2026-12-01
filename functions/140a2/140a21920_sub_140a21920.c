/* sub_140a21920 @ 0x140a21920
 * 1276 bytes, 28 blocks, 295 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a21982 sub_140a8b2e0
 *   0x140a219bb (indirect)
 *   0x140a219e4 (indirect)
 *   0x140a21a17 sub_140a8efd0
 *   0x140a21abf sub_140a8b2e0
 *   0x140a21af5 (indirect)
 *   0x140a21afb sub_140a216a0
 *   0x140a21b17 (indirect)
 *   0x140a21b26 (indirect)
 *   0x140a21b2c sub_14041a790
 *   0x140a21b48 (indirect)
 *   0x140a21b4b sub_140450250
 *   0x140a21b67 (indirect)
 *   0x140a21b6a sub_14041a690
 *   0x140a21b86 (indirect)
 *   0x140a21b97 sub_140a8b2e0
 *   0x140a21ba2 sub_140498d70
 *   0x140a21c20 sub_140498d70
 *   0x140a21cc0 sub_14057d9c0
 *   0x140a21cf8 (indirect)
 *   0x140a21d04 sub_140a41b80
 *   0x140a21d22 sub_140a42830
 *   0x140a21d8b sub_140a74970
 *   0x140a21d9e (indirect)
 *   0x140a21de1 sub_140a8efd0
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1422b1540 g_1422b1540 arg
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422df270 g_1422df270 addr
 *   0x1422df370 g_1422df370 addr
 *   0x1422f6950 g_1422f6950 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142500c20 g_142500c20 arg
 *   0x142505eb0 g_142505eb0 arg
 *   0x142505ed8 g_142505ed8 read|write 4
 *   0x14250601c g_14250601c read 4
 *   0x142506034 g_142506034 read 4
 *   0x142506038 g_142506038 read 4
 *   0x1425069c0 g_1425069c0 read 4
 * interface:
 *   signature: void sub_140a21920(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a21920_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a21920_3) == 20, "");

struct s_140a21920_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a21920_32 * */
    uint8_t _pad_0x18[4816];
    uint8_t f0x12e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a21920_2) == 4841, "");

struct s_140a21920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a21920_32) == 56, "");

struct s_140a21920_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a21920_33) == 80, "");

struct s_140a21920_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a21920_34) == 76, "");

struct s_14057d9c0_2; /* likely: accessed elsewhere (types.h) */

struct s_140a21920_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a21920_35) == 76, "");

struct s_14057d9c0_3; /* likely: accessed elsewhere (types.h) */

// 0x140a21920 sub_140a21920 (1276 bytes)
// likely: that there is no result (heuristic)
void sub_140a21920(uint64_t a1, uint64_t a2, struct s_140a21920_2 *a3, struct s_140a21920_3 *a4, uint64_t a5)
{
    void *v1, *v3, *v11, *v13, *v14, *v16, *v18, *v20, *v23, *v26, *v32, *v35, *v39, *v46;
    uint64_t v2, v12, v15, v17, v19, v24, v33;
    struct s_140a21920_33 *v4;
    float v5, v6, v7, v8, v9;
    uint32_t v10, v25, v28, v34, v37, v40, v41, v42, v43, v47, v48, v49;
    struct s_140a21920_34 *v21;
    int32_t v22, v27, v31, v36;
    struct s_14057d9c0_2 *v29;
    struct s_140a21920_35 *v30;
    struct s_14057d9c0_3 *v38;
    uint128_t v44, v45;
    uint8_t local_78[16];
    uint32_t local_68;
    uint64_t local_60;

    if (*(uint32_u *)&g_142505ed8 != 0) {
        sub_140a8b2e0(&g_142505eb0, 0);
        v1 = *(ptr_u *)&g_1424f43b0;
        v2 = *(uint64_u *)(*(uint64_u *)v1 + 744);
        ((fn_t)v2)(v1, 0, 0, v2, *(uint32_u *)&g_142506034, *(uint32_u *)&g_142506038, 0x3f800000) /* likely */;
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 176)(v3, 1, &g_1422b1540, 0, 0, 0, 0) /* likely */;
        local_68 = 0xffffffff;
        *(uint64_u *)local_78 = 0xffffffff00000000;
        *(uint64_u *)&local_78[8] = 0xffffffffffffffff;
        local_60 = 0;
        sub_140a8efd0(&g_142505eb0, local_78) /* likely */;
        *(uint32_u *)&g_142505ed8 = 0;
    }
    v4 = (struct s_140a21920_33 *)a5;
    v5 = *(float_u *)(a3->f0x10_64 + 52);
    v6 = 1.0f - 1.0f / (1.0f / f32_max_x86(v5, 0.0001f) * v4->f0x48_f32);
    if (!(0.0f > v6)) {
        v7 = f32_min_x86(v6, 0.9999f);
    } else {
        v7 = 0.0f;
    }
    v8 = v5 / v4->f0x4c_f32;
    if (0.0001f > v8) {
        v9 = 0.0001f;
    } else {
        v9 = f32_min_x86(v8, 1.0f);
    }
    if ((a3->f0x12e8_8 & 8) != 0) {
        v9 = 0.0f;
        v7 = 0.0f;
    }
    if (*(uint32_u *)&g_1425069c0 == 0 || a4->f0x0_32 != *(uint32_u *)&g_14250601c) {
        sub_140a8b2e0(&g_142505eb0, 0);
        v10 = 0;
    } else {
        sub_140a8b2e0(&g_142505eb0, 1);
        v11 = *(ptr_u *)&g_1424f43b0;
        *(uint64_u *)local_78 = 0x3f800000;
        *(uint64_u *)&local_78[8] = 0;
        VCALL(v11, 176)(v11, 1, local_78, 0, 0, 0, 0) /* likely */;
        v12 = sub_140a216a0();
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 150)(v13, v12) /* likely */;
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 160)(v14, 0) /* likely */;
        v15 = sub_14041a790();
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 91)(v16, v15) /* likely */;
        v17 = sub_140450250();
        v18 = *(ptr_u *)&g_1424f43b0;
        VCALL(v18, 149)(v18, v17) /* likely */;
        v19 = sub_14041a690();
        v20 = *(ptr_u *)&g_1424f43b0;
        VCALL(v20, 151)(v20, v19) /* likely */;
        v10 = 1;
    }
    v21 = (struct s_140a21920_34 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v22 = v21->f0x48_32;
    if (v22 == 0) {
        v23 = NULL;
    } else {
        v24 = v21->f0x40_64;
        v25 = *(uint32_u *)(((v24 == 0 ? (uint64_t)v21 + 56 : 0) | v24) + (((uint64_t)((int64_t)v22 - 1) & 0x422df270) << 2));
        if (v25 == -1) {
            v23 = NULL;
        } else {
            v26 = (void *)v21->f0x0_64;
            v27 = v25;
            for (;;) {
                v23 = v26 + (int64_t)v27 * 24;
                if (*(uint64_u *)v23 == (uint64_t)&g_1422df270) break;
                v28 = *(uint32_u *)(v23 + 16);
                if (v28 == -1) {
                    v23 = NULL;
                    break;
                }
                v27 = v28;
            }
        }
    }
    v29 = *(ptr_u *)(v23 == NULL ? 0 : (uint64_t)v23 + 8);
    v30 = (struct s_140a21920_35 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v31 = v30->f0x48_32;
    if (v31 == 0) {
        v32 = NULL;
    } else {
        v33 = v30->f0x40_64;
        v34 = *(uint32_u *)(((v33 == 0 ? (uint64_t)v30 + 56 : 0) | v33) + (((uint64_t)((int64_t)v31 - 1) & 0x422df370) << 2));
        if (v34 == -1) {
            v32 = NULL;
        } else {
            v35 = (void *)v30->f0x0_64;
            v36 = v34;
            for (;;) {
                v32 = v35 + (int64_t)v36 * 24;
                if (*(uint64_u *)v32 == (uint64_t)&g_1422df370) break;
                v37 = *(uint32_u *)(v32 + 16);
                if (v37 == -1) {
                    v32 = NULL;
                    break;
                }
                v36 = v37;
            }
        }
    }
    v38 = *(ptr_u *)(v32 == NULL ? 0 : (uint64_t)v32 + 8);
    sub_14057d9c0(&g_142500c20, *(uint64_u *)&g_1422f6950, v29, v38, 32, 0, 0);
    v39 = *(ptr_u *)&g_1424f43b0;
    v40 = a4->f0x8_32;
    v41 = a4->f0x4_32;
    VCALL(v39, 93)(v39, v41, v40, 0.0, a4->f0xc_32 + v41, a4->f0x10_32 + v40, 0x3f800000) /* likely */;
    sub_140a41b80(v29, a3);
    sub_140a42830(v38, a3, a4, v4, v7, v9);
    v42 = a4->f0x10_32;
    v43 = a4->f0xc_32;
    v44 = v_sitof32x4((uint128_t)v42);
    v45 = v_sitof32x4((uint128_t)v43);
    sub_140a74970(0.0f, 0.0f, v45, v44, (uint32_t)v_sitof32x4((uint128_t)a4->f0x4_32), (uint32_t)v_sitof32x4((uint128_t)a4->f0x8_32), (uint32_t)v45, (uint32_t)v44, v43, v42, *(uint32_u *)&g_142506034, *(uint32_u *)&g_142506038, 0);
    if (v10 != 0) {
        v46 = *(ptr_u *)&g_1424f43b0;
        VCALL(v46, 161)(v46) /* likely */;
    }
    v47 = a4->f0x4_32;
    v48 = a4->f0x8_32;
    *(uint32_u *)&local_78[4] = v47;
    *(uint32_u *)&local_78[12] = v47 + a4->f0xc_32;
    v49 = a4->f0x10_32 + v48;
    *(uint32_u *)local_78 = 0;
    local_68 = v49;
    *(uint32_u *)&local_78[8] = v48;
    local_60 = 0;
    sub_140a8efd0(&g_142505eb0, local_78) /* likely */;
    return;
}
