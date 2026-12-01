/* sub_140801270 @ 0x140801270
 * 1018 bytes, 37 blocks, 230 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408013cb sub_140543a90
 *   0x140801405 (indirect)
 *   0x140801492 (indirect)
 *   0x1408014c4 sub_140390380
 *   0x140801593 sub_140808fc0
 *   0x140801635 sub_140801270
 *   0x14080164d __security_check_cookie
 * structure: 21 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422c1ca0 g_1422c1ca0 read 4
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 * interface:
 *   signature: i64@rax sub_140801270(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140801270_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140801270_2) == 16, "");

struct class_141ca4ad8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x3c_32, f0x50_64, f0x70_64, f0xe8_32, f0xec_32, f0xf0_32, f0xf4_32, f0xf8_32, f0xfc_32 */

struct s_140801270_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140801270_0) == 24, "");

struct s_140801270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140801270_33 * */
    uint8_t _pad_0x98[8];
    uint32_t f0xa0_32;
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140801270_32) == 188, "");

struct s_140801270_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[216];
    uint64_t f0xe0_64; /* struct s_140801270_33 * */
    uint8_t _pad_0xe8[16];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[276];
    uint32_t f0x210_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140801270_33) == 532, "");

struct s_140801270_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[193];
    uint8_t f0xc9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140801270_34) == 202, "");

struct s_140801270_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140801270_35) == 32, "");

struct s_140801270_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140801270_36) == 104, "");

// 0x140801270 sub_140801270 (1018 bytes)
// likely: the result (heuristic)
uint64_t sub_140801270(struct s_140801270_0 *a1, struct class_141ca4ad8 *a2, struct s_140801270_2 *a3)
{
    uint64_t v1, v2, v23, v24;
    uint32_t v3, v18;
    int32_t v4, v19, v21;
    struct s_140801270_32 *v5;
    struct s_140801270_33 *v6;
    float v7, v8, v9, v10, v11, v12, v22;
    struct s_140801270_34 *v13, *v14;
    struct s_140801270_35 *v15;
    struct s_140801270_36 *v16;
    void *v17;
    int64_t v20;
    uint8_t local_148[48];
    uint8_t local_118[8];
    uint32_t local_110;
    uint32_t local_10c;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[8];
    uint8_t local_98[32];
    uint8_t local_48[16];

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_148;
    *(ptr_u *)local_118 = a3;
    if ((int32_t)a1->f0x8_32 >= 1) {
        v2 = 0;
        v3 = *(uint32_u *)&g_1422c1ca0;
        v4 = 0;
        do {
            v1 = a1->f0x0_64;
            v5 = *(ptr_u *)(v1 + v2);
            v6 = (struct s_140801270_33 *)v5->f0x90_64;
            if (v5->f0xa0_32 == v3 || v6 == NULL) goto continue_b28;
            if (v6->f0x210_32 == v3 && *(uint32_u *)&g_1423b8e00 == 0) goto continue_b28;
            v5->f0xa0_32 = v3;
            v7 = v5->f0xa4_f32;
            v8 = v5->f0xb0_f32;
            v9 = v5->f0xa8_f32;
            v10 = v5->f0xac_f32;
            v11 = v5->f0xb4_f32;
            v12 = v5->f0xb8_f32;
            if (!(v7 - v8 > a2->f0xf4_f32)) {
                if (!(a2->f0xe8_f32 > v7 + v8)) {
                    if (!(v9 - v11 > a2->f0xf8_f32)) {
                        if (!(a2->f0xec_f32 > v9 + v11) && !(v10 - v12 > a2->f0xfc_f32)) {
                            if (!(a2->f0xf0_f32 > v10 + v12)) {
                                if (a2->f0x50_64 != 0) {
                                    v1 = sub_140543a90(v5);
                                    if ((uint32_t)v1 != 0) {
                                        v13 = (struct s_140801270_34 *)a2->f0x50_64;
                                        v1 = (uint64_t)v6;
                                        while (v1 != (uint64_t)v13) {
                                            v1 = *(uint64_u *)(v1 + 224);
                                            if (v1 == 0) {
                                                v1 = VCALL(v6, 102)(v6, v5, v13, a2->f0x3c_32) /* likely */;
                                                if ((uint32_t)v1 == 0) break;
                                                v14 = (struct s_140801270_34 *)a2->f0x50_64;
                                                if (v14->f0xc9_8 == 7 && (v6->f0xf8_32 & 0x100) != 0) break;
                                                *(uint64_u *)local_e8 = 0;
                                                *(uint128_u *)local_108 = 0;
                                                local_f8 = 0;
                                                local_d8 = 0;
                                                local_c8 = 0;
                                                *(uint32_u *)&local_e8[8] = 0x3f800000;
                                                *(uint32_u *)&local_e8[12] = 0xffffffff;
                                                *(uint64_u *)local_b8 = 0;
                                                *(uint64_u *)&local_b8[8] = 0;
                                                *(uint32_u *)local_a8 = 0xffffffff;
                                                *(uint32_u *)&local_a8[4] = 0;
                                                v1 = VCALL(v14, 103)(v14, v6, local_108, v5, a2->f0x70_64) /* likely */;
                                                if ((uint32_t)v1 == 0) break;
                                                v15 = (struct s_140801270_35 *)a2->f0x20_64;
                                                *(ptr_u *)&local_108[8] = v6;
                                                v16 = (struct s_140801270_36 *)((v15->f0x10_64 + 7) & 0xfffffffffffffff8);
                                                v17 = (void *)v16 + 104;
                                                if ((uint64_t)v17 > v15->f0x18_64) {
                                                    sub_140390380(v15, 112);
                                                    v16 = (struct s_140801270_36 *)((v15->f0x10_64 + 7) & 0xfffffffffffffff8);
                                                    v17 = (void *)v16 + 104;
                                                }
                                                v15->f0x10_64 = (uint64_t)v17;
                                                if (v16 != NULL) {
                                                    *(uint128_u *)v16 = *(uint128_u *)local_108;
                                                    *(uint128_u *)((void *)v16 + 16) = local_f8;
                                                    *(uint128_u *)((void *)v16 + 32) = *(uint128_u *)local_e8;
                                                    *(uint128_u *)((void *)v16 + 48) = local_d8;
                                                    *(uint128_u *)((void *)v16 + 64) = local_c8;
                                                    *(uint128_u *)((void *)v16 + 80) = *(uint128_u *)local_b8;
                                                    v16->f0x60_64 = *(uint64_u *)local_a8;
                                                }
                                                v16->f0x0_64 = a2->f0x18_64;
                                                a2->f0x18_64 = (uint64_t)v16;
                                                v18 = *(uint32_u *)&g_1422c1ca0;
                                                v6->f0x210_32 = v18;
                                                v1 = v18;
                                                break;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            v3 = *(uint32_u *)&g_1422c1ca0;
        continue_b28:
            v19 = v4 + 1;
            v2 = v2 + 8;
            v4 = v19;
        } while (v4 < (int32_t)a1->f0x8_32);
        a3 = *(ptr_u *)local_118;
    }
    if (a1->f0x10_64 != 0) {
        v1 = sub_140808fc0(__noarg, a3, (void *)a2 + 232, local_98);
        if ((int32_t)v1 >= 1) {
            v20 = 0;
            do {
                v21 = *(uint32_u *)(local_48 + (v20 << 2) - 80);
                v22 = a3->f0xc_f32 * 0.5f;
                local_10c = as_u32(v22);
                *(float_u *)local_118 = as_f32((uint32_t)v_sitof32x4((uint128_t)(((uint32_t)(v21 >> 1) & 2) - 1))) * v22 + a3->f0x0_f32;
                *(float_u *)&local_118[4] = as_f32((uint32_t)v_sitof32x4((uint128_t)(((uint32_t)v21 & 2) - 1))) * v22 + a3->f0x4_f32;
                v23 = a1->f0x10_64 + (int64_t)v21 * 24;
                local_110 = as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(((uint64_t)((uint32_t)v21 & 1) << 1) - 1))) * v22 + a3->f0x8_f32);
                v24 = sub_140801270(v23, a2, local_118) /* likely */;
                v20 = v20 + 1;
            } while (v20 < (int32_t)v1);
            v1 = v24;
        }
    }
    return v1;
}
