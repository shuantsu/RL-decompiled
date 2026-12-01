/* sub_14064b1b0 @ 0x14064b1b0
 * 815 bytes, 31 blocks, 195 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064b1ef sub_1404267a0
 *   0x14064b22a sub_140649c70
 *   0x14064b23b sub_14036c500
 *   0x14064b332 sub_1402d7bd0
 *   0x14064b359 sub_140324c10
 *   0x14064b38b sub_1402d7bd0
 *   0x14064b3b2 sub_140324c10
 *   0x14064b3ed memmove (import)
 *   0x14064b401 sub_140649c70
 *   0x14064b417 sub_14064b9e0
 *   0x14064b427 sub_14064b9e0
 *   0x14064b443 (indirect)
 *   0x14064b457 sub_140324820
 *   0x14064b46d sub_140324820
 *   0x14064b484 sub_140324820
 *   0x14064b493 sub_1402d34a0
 *   0x14064b49d sub_1402d34a0
 *   0x14064b4b1 sub_140324820
 * structure: 16 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * interface:
 *   signature: i32@rax sub_14064b1b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140417830_1 (likely: the first parameter of 55 functions, structs.tsv)
 */
struct s_14064b1b0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064b1b0_2) == 12, "");

struct s_14064b1b0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064b1b0_1) == 12, "");

struct s_14064b1b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[80];
    uint64_t f0x58_64; /* struct s_14064b1b0_32 * */
    uint8_t _pad_0x60[48];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[744];
    uint64_t f0x390_64; /* pointer */
    uint32_t f0x398_32;
    uint32_t f0x39c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064b1b0_0) == 928, "");

struct s_14064b1b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14064b1b0_33 * */
    uint8_t _pad_0x58[824];
    uint64_t f0x390_64; /* struct s_140649c70_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064b1b0_32) == 920, "");

struct s_14064b1b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14064b1b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064b1b0_33) == 136, "");

struct s_140649c70_1; /* likely: accessed elsewhere (types.h) */

struct s_14064b1b0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064b1b0_34) == 60, "");

struct s_140649c70_0; /* likely: accessed elsewhere (types.h) */

// 0x14064b1b0 sub_14064b1b0 (815 bytes)
// likely: the result (heuristic)
int32_t sub_14064b1b0(struct s_14064b1b0_0 *a1, struct s_14064b1b0_1 *a2, struct s_14064b1b0_2 *a3, int32_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v4, v16, v17, v18, v21, v22, v23, v24, v25;
    struct s_14064b1b0_32 *v2, *v3;
    struct s_14064b1b0_33 *v5;
    struct s_14064b1b0_34 *v6;
    float v7, v8, v9, v10, v11;
    int32_t v12, v13, v14, v15, v20;
    struct s_140649c70_0 *v19;
    uint8_t local_108[16];
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[16];
    uint8_t local_c0[16];
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_68[64];

    v1 = a4;
    v2 = (struct s_14064b1b0_32 *)a1->f0x58_64;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = sub_1404267a0();
        if (v4 == 0) {
            v3 = (struct s_14064b1b0_32 *)a1->f0x58_64;
        } else {
            v5 = (struct s_14064b1b0_33 *)v2->f0x50_64;
            if (v5 == NULL) {
                v3 = NULL;
            } else {
                while ((uint64_t)v5 != v4) {
                    v5 = (struct s_14064b1b0_33 *)v5->f0x80_64;
                    if (v5 == NULL) {
                        v3 = NULL;
                        goto L_b6;
                    }
                }
                v3 = (struct s_14064b1b0_32 *)a1->f0x58_64;
            }
        }
    }
L_b6:
    sub_140649c70(local_108, v3->f0x390_64);
    v6 = (struct s_14064b1b0_34 *)sub_14036c500(local_68, (void *)a1 + 156);
    v7 = a2->f0x0_f32 - a1->f0x90_f32 - v6->f0x30_f32;
    v8 = a2->f0x4_f32 - a1->f0x94_f32 - v6->f0x34_f32;
    v9 = a2->f0x8_f32 - a1->f0x98_f32 - v6->f0x38_f32;
    v10 = v8 * v6->f0x14_f32 + v7 * v6->f0x10_f32 + v9 * v6->f0x18_f32;
    v11 = v8 * v6->f0x24_f32 + v7 * v6->f0x20_f32 + v9 * v6->f0x28_f32;
    local_f8 = as_u32(v8 * v6->f0x4_f32 + v7 * v6->f0x0_f32 + v9 * v6->f0x8_f32);
    local_f4 = as_u32(v10);
    local_f0 = as_u32(v11);
    local_ec = a3->f0x0_32 - a1->f0x9c_32;
    local_e8 = a3->f0x4_32 - a1->f0xa0_32;
    local_e4 = a3->f0x8_32 - a1->f0xa4_32;
    v12 = a1->f0x398_32;
    v13 = a1->f0x39c_32;
    v14 = v12 + 1;
    a1->f0x398_32 = v14;
    if (a4 != -1) {
        if (v14 > v13) {
            v15 = (uint32_t)sub_1402d7bd0((uint32_t)v14, (uint32_t)v13, 152);
            a1->f0x39c_32 = v15;
            v16 = a1->f0x390_64;
            if (v16 != 0 || v15 >= 1) {
                a1->f0x390_64 = sub_140324c10(v16, (uint32_t)(v15 * 152), 8) /* likely */;
            }
        }
        v17 = a1->f0x390_64;
        v18 = v1 * 152;
        memmove((int64_t)(a4 + 1) * 152 + v17, v18 + v17, (int64_t)(v12 - a4) * 152, v17) /* likely */;
        v19 = (struct s_140649c70_0 *)(a1->f0x390_64 + v18);
    } else {
        if (v14 > v13) {
            v20 = (uint32_t)sub_1402d7bd0((uint32_t)v14, (uint32_t)v13, 152);
            a1->f0x39c_32 = v20;
            v21 = a1->f0x390_64;
            if (v21 != 0 || v20 >= 1) {
                a1->f0x390_64 = sub_140324c10(v21, (uint32_t)(v20 * 152), 8) /* likely */;
            }
        }
        v19 = (struct s_140649c70_0 *)((int64_t)v12 * 152 + a1->f0x390_64);
        v1 = v12;
    }
    sub_140649c70(v19, local_108);
    if (*(uint32_u *)&g_1423c1728 != 0) {
        if (a5 != 0) {
            VCALL(a1, 224)(a1, (uint32_t)v1, 0, a6) /* likely */;
        }
    } else {
        sub_14064b9e0(a1, (uint32_t)v1, 0);
        sub_14064b9e0(a1, (uint32_t)v1, 1);
        VCALL(a1, 224)(a1, (uint32_t)v1, 0, a6) /* likely */;
    }
    local_80 = 0;
    v22 = local_88;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
        local_88 = 0;
    }
    local_90 = 0;
    v23 = local_98;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
        local_98 = 0;
    }
    local_a8 = 0;
    v24 = local_b0;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
        local_b0 = 0;
    }
    sub_1402d34a0(local_c0);
    sub_1402d34a0(local_d0);
    local_d8 = 0;
    v25 = local_e0;
    if (v25 != 0) {
        sub_140324820(v25) /* likely */;
    }
    return v1;
}
