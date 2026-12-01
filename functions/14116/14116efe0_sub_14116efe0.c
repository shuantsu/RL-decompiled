/* sub_14116efe0 @ 0x14116efe0
 * 1349 bytes, 37 blocks, 306 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14116f160 (indirect)
 *   0x14116f185 (indirect)
 *   0x14116f1b6 memcpy (import)
 *   0x14116f1cd sub_1411232c0
 *   0x14116f212 sub_14116e320
 *   0x14116f28c (indirect)
 *   0x14116f302 sub_14112e4a0
 *   0x14116f366 sub_14116d9c0
 *   0x14116f3e8 memcpy (import)
 *   0x14116f409 memcpy (import)
 *   0x14116f4d5 __security_check_cookie
 *   0x14116f4e7 sub_141123260
 *   0x14116f50e (indirect)
 *   0x14116f510 sub_141123240
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x141f4aaf0 "OODLE ERROR : newLZ_encode_block_vtable: not enough room for..."
 *   0x141f4ab40 "v:\\devel\\projects\\oodle2\\core\\newlz_vtable.cpp"
 * globals:
 *   0x142398538 g_142398538 read 8
 * interface:
 *   signature: i64@rax sub_14116efe0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48 (unused), i64 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 64 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14116efe0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14116efe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14116efe0_33 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint32_t f0x40_32;
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116efe0_0) == 76, "");

struct s_14116efe0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116efe0_1) == 432, "");

struct s_14116efe0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116efe0_32) == 3, "");

struct s_14116efe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[152];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116efe0_33) == 176, "");

struct s_14116efe0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116efe0_34) == 96, "");

struct s_14116efe0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[81];
    uint8_t f0x51_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116efe0_35) == 82, "");

struct s_14116efe0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14116db40_0 * */
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64; /* struct s_14116db40_0 * */
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116efe0_36) == 88, "");

struct s_14116db40_0; /* likely: accessed elsewhere (types.h) */

struct s_1411236e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14116efe0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116efe0_37) == 8, "");

// 0x14116efe0 sub_14116efe0 (1349 bytes)
// likely: the result (heuristic)
uint64_t sub_14116efe0(struct s_14116efe0_0 *a1, struct s_14116efe0_1 *a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    int32_t v1, v12, v16, v17;
    uint64_t v2, v4, v8, v14, v15, v18, v20, v21, v32, v35, v36;
    struct s_14116efe0_32 *v3, *v9, *v22;
    uint32_t v5, v10, v33, v34;
    struct s_14116efe0_33 *v6;
    float v7, v13, v19, v26, v27, v28;
    void *v11, *v37;
    struct s_14116efe0_34 *v23;
    int64_t v24, v29;
    struct s_14116efe0_35 *v25;
    struct s_14116db40_0 *v30;
    struct s_14116efe0_36 *v31;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint64_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[4];
    uint32_t local_bc;

    v1 = a5;
    local_120 = (uint64_t)a1;
    local_c8 = a10;
    v2 = a11;
    local_e8 = a3;
    v3 = (struct s_14116efe0_32 *)a6;
    local_f8 = (uint64_t)a2;
    v4 = a7;
    local_110 = v2;
    local_d8 = (uint64_t)a4;
    local_100 = v4;
    local_114 = v1;
    local_d0 = (uint64_t)v3;
    if (v1 > 127) {
        v5 = a1->f0x18_32;
        v6 = (struct s_14116efe0_33 *)a1->f0x8_64;
        v7 = a1->f0x44_f32;
        local_128 = a1->f0x48_32;
        v8 = (uint64_t)a4 + v1;
        local_118 = v5;
        local_f0 = (uint64_t)v6;
        local_e0 = v8;
        if ((uint64_t)a4 >= v8) {
            v9 = v3;
            v10 = 0;
            *(uint32_u *)local_c8 = v10;
            return (uint64_t)v3 - (uint64_t)v9;
        }
        v11 = a4;
        v12 = v5;
        v13 = 0.0f;
        do {
            v14 = a12;
            v15 = (uint64_t)a4 - (uint64_t)v11;
            if (v14 != 0) {
                a2->f0x1a8_64 = v14 + (((int32_t)a1->f0x40_32 * v15) << 3);
            }
            v16 = (uint32_t)v8 - (uint32_t)(uint64_t)a4;
            v17 = v16 >= v12 ? v12 : v16;
            if ((int64_t)(v4 - (uint64_t)v3) < v17 + 3) {
                sub_141123260();
                v18 = *(uint64_u *)&g_142398538;
                if (v18 != 0) {
                    ((fn_t)v18)(0, "v:\\devel\\projects\\oodle2\\core\\newlz_vtable.cpp", 219, "OODLE ERROR : newLZ_encode_block_vtable: not enough room for uncomp chunk.\n") /* likely */;
                }
                sub_141123240();
                return (int32_t)(local_114 + 1);
            }
            v19 = as_f32((uint32_t)((fn_t)v6->f0x8_64)((int64_t)v17, v4, v14) /* likely */) * v7 + (float)(int64_t)v17 + 3.0f;
            ((fn_t)v6->f0xa8_64)(local_c0, (int64_t)v17) /* likely */;
            if (v17 > 31) {
                if ((uint32_t)sub_1411232c0(a4, (int64_t)v17) == 0) {
                    v20 = local_e8;
                    v21 = a8 + v15;
                    local_130 = 0xffffffff;
                    v22 = (void *)v3 + 3;
                    local_138 = 0x4e800000;
                    v23 = (struct s_14116efe0_34 *)local_120;
                    v24 = ((fn_t)v23->f0x58_64)(v23, a2, v20, a4, v17, v22, local_100, v21, &local_130, &local_138, local_c0) /* likely */;
                    v25 = (struct s_14116efe0_35 *)local_120;
                    v26 = as_f32(local_138) + 3.0f;
                    local_108 = v24;
                    local_134 = 0x4e800000;
                    local_138 = as_u32(v26);
                    if (v25->f0x51_8 == 0) {
                        v27 = v26;
                        v28 = 1073741800.0f;
                        v29 = v17;
                        v30 = NULL;
                    } else {
                        v31 = (struct s_14116efe0_36 *)local_f8;
                        v30 = (struct s_14116db40_0 *)v31->f0x28_64;
                        local_134 = as_u32(f32_min_x86(v26, v19));
                        if (v30 == NULL) {
                            sub_14112e4a0((void *)v31 + 72, (int64_t)((v17 >> 4) + 256 + v17), local_110);
                            v32 = v31->f0x50_64;
                            v30 = (struct s_14116db40_0 *)v31->f0x48_64;
                        } else {
                            v32 = v31->f0x30_64;
                        }
                        v29 = sub_14116d9c0(v30, (void *)v30 + v32, a4, (int64_t)v17, local_128, v7, local_f0, &local_134, local_bc, local_110, *(uint32_u *)(local_120 + 4), 0);
                        if (v29 < 1 || v29 >= v17) {
                            local_134 = 0x4e800000;
                            v28 = 1073741800.0f;
                        } else {
                            v28 = as_f32(local_134);
                        }
                        v27 = as_f32(local_138);
                        v24 = local_108;
                    }
                    if (!(v19 > v27) || !(v28 >= v27) || v24 >= v17) {
                        if (!(v19 > v28)) {
                            local_130 = 0;
                            memcpy(v22, a4, (int64_t)v17) /* likely */;
                            v33 = ((local_130 | 0x10) << 19) | v17;
                            v3->f0x2_8 = v33;
                            v3->f0x0_8 = (uint8_t)(v33 >> 16);
                            v3->f0x1_8 = (uint8_t)(v33 >> 8);
                            v29 = v17;
                            v13 = v13 + v19;
                        } else {
                            memcpy(v3, v30, v29) /* likely */;
                            v22 = v3;
                            v13 = v13 + as_f32(local_134);
                        }
                    } else {
                        v29 = local_108;
                        v34 = ((local_130 | 0x10) << 19) | (uint32_t)v24;
                        v3->f0x2_8 = v34;
                        v3->f0x0_8 = (uint8_t)(v34 >> 16);
                        v3->f0x1_8 = (uint8_t)(v34 >> 8);
                        v13 = v13 + as_f32(local_138);
                    }
                    a2 = (struct s_14116efe0_1 *)local_f8;
                    v3 = (void *)v22 + v29;
                    v6 = (struct s_14116efe0_33 *)local_f0;
                } else {
                    v35 = local_110;
                    v36 = local_100;
                    local_12c = 0x4e800000;
                    v3 = (void *)v3 + sub_14116e320(v3, v36, a4, (int64_t)v17, local_128, v7, v6, &local_12c, v35) /* likely */;
                    v13 = v13 + as_f32(local_12c);
                }
            } else {
                v3->f0x2_8 = v17;
                v3->f0x0_8 = (uint8_t)(((uint32_t)v17 | 0x800000) >> 16);
                v3->f0x1_8 = (uint8_t)((uint32_t)v17 >> 8);
                v37 = (void *)v3 + 3;
                memcpy(v37, a4, (int64_t)v17) /* likely */;
                v3 = v37 + v17;
                v13 = v13 + v19;
            }
            v8 = local_e0;
            a4 = a4 + v17;
            v11 = (void *)local_d8;
            a1 = (struct s_14116efe0_0 *)local_120;
            v12 = local_118;
            v4 = local_100;
        } while ((uint64_t)a4 < v8);
        v9 = (struct s_14116efe0_32 *)local_d0;
        v10 = as_u32(v13);
        *(uint32_u *)local_c8 = v10;
        return (uint64_t)v3 - (uint64_t)v9;
    }
    return v1 + 1;
}
