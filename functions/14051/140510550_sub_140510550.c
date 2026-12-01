/* sub_140510550 @ 0x140510550
 * 1740 bytes, 46 blocks, 378 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c3860, unwind sub_1419c3880
 * calls:
 *   0x14051056c sub_140498d70
 *   0x1405105ef sub_140498d70
 *   0x140510683 class_141bff430::class_141bff430
 *   0x140510697 sub_140550b60
 *   0x1405106ae (indirect)
 *   0x1405106b3 sub_14054abe0
 *   0x1405106c0 atexit
 *   0x1405106ec sub_14057d9c0
 *   0x1405106fa sub_1405778a0
 *   0x14051071b sub_140a9d7d0
 *   0x1405107a3 (indirect)
 *   0x1405107bc sub_1405778a0
 *   0x140510810 (indirect)
 *   0x1405108a4 (indirect)
 *   0x140510938 (indirect)
 *   0x1405109c6 (indirect)
 *   0x140510a17 (indirect)
 *   0x140510a68 (indirect)
 *   0x140510ab9 (indirect)
 *   0x140510b0a (indirect)
 *   0x140510b5b (indirect)
 *   0x140510bac (indirect)
 *   0x140510c02 (indirect)
 * structure: 24 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 14 loads from read-only memory folded
 * globals:
 *   0x141b85978 g_141b85978 stored
 *   0x1422bf130 g_1422bf130 addr
 *   0x1422c1630 g_1422c1630 addr
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1422f6950 g_1422f6950 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f6460 g_1424f6460 read|write|arg 8
 *   0x1424f64a8 g_1424f64a8 read|write 4
 *   0x142505fec g_142505fec read 4
 *   0x142505ff0 g_142505ff0 read 4
 * interface:
 *   signature: void sub_140510550(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040ecf0_1 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_140a9da90_1; /* likely: accessed elsewhere (types.h) */

struct s_140510550_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140510550_32) == 76, "");

struct s_140510550_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[184];
    uint16_t f0x118_16;
    uint16_t f0x11a_16;
    uint16_t f0x11c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140510550_33) == 286, "");

struct s_140510550_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140510550_34) == 76, "");

struct s_140510550_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[236];
    uint16_t f0x154_16;
    uint16_t f0x156_16;
    uint16_t f0x158_16;
    uint16_t f0x15a_16;
    uint16_t f0x15c_16;
    uint16_t f0x15e_16;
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
    uint16_t f0x17e_16;
    uint16_t f0x180_16;
    uint16_t f0x182_16;
    uint16_t f0x184_16;
    uint16_t f0x186_16;
    uint16_t f0x188_16;
    uint16_t f0x18a_16;
    uint16_t f0x18c_16;
    uint16_t f0x18e_16;
    uint16_t f0x190_16;
    uint16_t f0x192_16;
    uint16_t f0x194_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140510550_35) == 406, "");

struct s_140510550_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140510550_36) == 56, "");

// 0x140510550 sub_140510550 (1740 bytes)
// likely: that there is no result (heuristic)
void sub_140510550(struct s_140a9da90_1 *a1)
{
    struct s_140510550_32 *v1;
    int32_t v2, v7, v11, v16;
    void *v3, *v6, *v12, *v15, *v27, *v30, *v33, *v37, *v40, *v43, *v46, *v49, *v52, *v55, *v58, *v61;
    uint64_t v4, v13, v20;
    uint32_t v5, v8, v14, v17, v19, v24, v29, v32, v35, v39, v42, v45, v48, v51, v54, v57, v60;
    struct s_140510550_33 *v9;
    struct s_140510550_34 *v10;
    struct s_140510550_35 *v18;
    float v21, v22, v25, v26, v36;
    uint16_t v23, v28, v31, v34, v38, v41, v44, v47, v50, v53, v56, v59;
    uint8_t local_38[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_2_4; // in the caller's frame: entry sp + 28

    v1 = (struct s_140510550_32 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v2 = v1->f0x48_32;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v4 = v1->f0x40_64;
        v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)v1 + 56 : 0) | v4) + (((uint64_t)((int64_t)v2 - 1) & 0x422bf130) << 2));
        if (v5 == -1) {
            v3 = NULL;
        } else {
            v6 = (void *)v1->f0x0_64;
            v7 = v5;
            for (;;) {
                v3 = v6 + (int64_t)v7 * 24;
                if (*(uint64_u *)v3 == (uint64_t)&g_1422bf130) break;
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
    v10 = (struct s_140510550_34 *)sub_140498d70(*(uint32_u *)&g_1422c2a40);
    v11 = v10->f0x48_32;
    if (v11 == 0) {
        v12 = NULL;
    } else {
        v13 = v10->f0x40_64;
        v14 = *(uint32_u *)(((v13 == 0 ? (uint64_t)v10 + 56 : 0) | v13) + (((uint64_t)((int64_t)v11 - 1) & 0x422c1630) << 2));
        if (v14 == -1) {
            v12 = NULL;
        } else {
            v15 = (void *)v10->f0x0_64;
            v16 = v14;
            for (;;) {
                v12 = v15 + (int64_t)v16 * 24;
                if (*(uint64_u *)v12 == (uint64_t)&g_1422c1630) break;
                v17 = *(uint32_u *)(v12 + 16);
                if (v17 == -1) {
                    v12 = NULL;
                    break;
                }
                v16 = v17;
            }
        }
    }
    v18 = *(ptr_u *)(v12 == NULL ? 0 : (uint64_t)v12 + 8);
    v19 = *(uint32_u *)&g_1424f64a8;
    if (((uint8_t)v19 & 1) == 0) {
        *(uint32_u *)&g_1424f64a8 = v19 | 1;
        class_141bff430__ctor((struct class_141bff430 *)&g_1424f6460);
        *(ptr_u *)&g_1424f6460 = (void *)&g_141b85978;
        if ((uint32_t)sub_140550b60() == 0) {
            sub_14054abe0(&g_1424f6460);
        } else {
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1424f6460 + 48))(&g_1424f6460) /* likely */;
        }
        atexit(sub_141a09310);
    }
    sub_14057d9c0(&g_1424f6460, *(uint64_u *)&g_1422f6950, v9, v18, 32, 0, 0);
    if ((v18->f0x20_8 & 1) == 0) {
        sub_1405778a0(v18);
    }
    v20 = v18->f0x60_64;
    sub_140a9d7d0((void *)v18 + 280, a1, v18, 1, 0);
    v21 = 1.0f / (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505fec;
    shadow_2 = as_u32(v21);
    v22 = 1.0f / (float)(int64_t)(uint64_t)*(uint32_u *)&g_142505ff0;
    shadow_2_4 = as_u32(v22);
    v23 = v18->f0x158_16;
    v24 = v23 > 15 ? 16 : (uint32_t)v23;
    if (v24 == 0) {
        v25 = v22;
        v26 = v21;
    } else {
        v27 = *(ptr_u *)&g_1424f43b0;
        VCALL(v27, 134)(v27, v20, v18->f0x154_16, v18->f0x156_16, v24, &shadow_2, 0xffffffff) /* likely */;
        v25 = as_f32(shadow_2_4);
        v26 = as_f32(shadow_2);
    }
    if ((v9->f0x20_8 & 1) == 0) {
        sub_1405778a0(v9);
        v25 = as_f32(shadow_2_4);
        v26 = as_f32(shadow_2);
    }
    v28 = v9->f0x11c_16;
    v29 = v28 > 15 ? 16 : (uint32_t)v28;
    if (v29 != 0) {
        v30 = *(ptr_u *)&g_1424f43b0;
        VCALL(v30, 131)(v30, v9->f0x58_64, v9->f0x118_16, v9->f0x11a_16, v29, &shadow_2, 0xffffffff) /* likely */;
        v26 = as_f32(shadow_2);
        v25 = as_f32(shadow_2_4);
    }
    *(float_u *)local_38 = v26 * -0.5f;
    *(float_u *)&local_38[4] = v25 * -0.5f;
    *(float_u *)&local_38[8] = v26 * 0.5f;
    *(float_u *)&local_38[12] = v25 * 0.5f;
    v31 = v18->f0x15e_16;
    v32 = v31 > 15 ? 16 : (uint32_t)v31;
    if (v32 != 0) {
        v33 = *(ptr_u *)&g_1424f43b0;
        VCALL(v33, 134)(v33, v20, v18->f0x15a_16, v18->f0x15c_16, v32, local_38, 0xffffffff) /* likely */;
        v26 = as_f32(shadow_2);
        v25 = as_f32(shadow_2_4);
    }
    *(float_u *)local_38 = v26 * -2.0f;
    *(float_u *)&local_38[4] = v25 * -2.0f;
    *(float_u *)&local_38[8] = v26 * 2.0f;
    *(float_u *)&local_38[12] = v25 * 2.0f;
    v34 = v18->f0x164_16;
    v35 = v34 > 15 ? 16 : (uint32_t)v34;
    if (v35 == 0) {
        v36 = v26;
    } else {
        v37 = *(ptr_u *)&g_1424f43b0;
        VCALL(v37, 134)(v37, v20, v18->f0x160_16, v18->f0x162_16, v35, local_38, 0xffffffff) /* likely */;
        v36 = as_f32(shadow_2);
        v25 = as_f32(shadow_2_4);
    }
    *(float_u *)local_38 = v36 * 8.0f;
    *(float_u *)&local_38[4] = v25 * 8.0f;
    *(float_u *)&local_38[8] = v36 * -4.0f;
    *(float_u *)&local_38[12] = v25 * -4.0f;
    v38 = v18->f0x16a_16;
    v39 = v38 > 15 ? 16 : (uint32_t)v38;
    if (v39 != 0) {
        v40 = *(ptr_u *)&g_1424f43b0;
        VCALL(v40, 134)(v40, v20, v18->f0x166_16, v18->f0x168_16, v39, local_38, 0xffffffff) /* likely */;
    }
    shadow_1 = 0x3f400000;
    v41 = v18->f0x170_16;
    v42 = v41 > 15 ? 16 : (uint32_t)v41;
    if (v42 != 0) {
        v43 = *(ptr_u *)&g_1424f43b0;
        VCALL(v43, 134)(v43, v20, v18->f0x16c_16, v18->f0x16e_16, v42, &shadow_1, 0xffffffff) /* likely */;
    }
    shadow_1 = 0x3e29fbe7;
    v44 = v18->f0x176_16;
    v45 = v44 > 15 ? 16 : (uint32_t)v44;
    if (v45 != 0) {
        v46 = *(ptr_u *)&g_1424f43b0;
        VCALL(v46, 134)(v46, v20, v18->f0x172_16, v18->f0x174_16, v45, &shadow_1, 0xffffffff) /* likely */;
    }
    shadow_1 = 0x3daa9931;
    v47 = v18->f0x17c_16;
    v48 = v47 > 15 ? 16 : (uint32_t)v47;
    if (v48 != 0) {
        v49 = *(ptr_u *)&g_1424f43b0;
        VCALL(v49, 134)(v49, v20, v18->f0x178_16, v18->f0x17a_16, v48, &shadow_1, 0xffffffff) /* likely */;
    }
    shadow_1 = 0x41000000;
    v50 = v18->f0x182_16;
    v51 = v50 > 15 ? 16 : (uint32_t)v50;
    if (v51 != 0) {
        v52 = *(ptr_u *)&g_1424f43b0;
        VCALL(v52, 134)(v52, v20, v18->f0x17e_16, v18->f0x180_16, v51, &shadow_1, 0xffffffff) /* likely */;
    }
    shadow_1 = 0x3e000000;
    v53 = v18->f0x188_16;
    v54 = v53 > 15 ? 16 : (uint32_t)v53;
    if (v54 != 0) {
        v55 = *(ptr_u *)&g_1424f43b0;
        VCALL(v55, 134)(v55, v20, v18->f0x184_16, v18->f0x186_16, v54, &shadow_1, 0xffffffff) /* likely */;
    }
    shadow_1 = 0x3d4ccccd;
    v56 = v18->f0x18e_16;
    v57 = v56 > 15 ? 16 : (uint32_t)v56;
    if (v57 != 0) {
        v58 = *(ptr_u *)&g_1424f43b0;
        VCALL(v58, 134)(v58, v20, v18->f0x18a_16, v18->f0x18c_16, v57, &shadow_1, 0xffffffff) /* likely */;
    }
    *(uint64_u *)local_38 = 0xbf8000003f800000;
    *(uint64_u *)&local_38[8] = 0xbe8000003e800000;
    v59 = v18->f0x194_16;
    v60 = v59 > 15 ? 16 : (uint32_t)v59;
    if (v60 != 0) {
        v61 = *(ptr_u *)&g_1424f43b0;
        VCALL(v61, 134)(v61, v20, v18->f0x190_16, v18->f0x192_16, v60, local_38, 0xffffffff) /* likely */;
    }
    return;
}
