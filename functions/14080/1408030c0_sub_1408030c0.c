/* sub_1408030c0 @ 0x1408030c0
 * 944 bytes, 28 blocks, 221 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14080321b sub_140543a90
 *   0x140803238 (indirect)
 *   0x1408032aa (indirect)
 *   0x1408032d7 sub_140390380
 *   0x140803386 sub_140808fc0
 *   0x140803429 sub_1408030c0
 *   0x140803441 __security_check_cookie
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422c1ca0 g_1422c1ca0 read 4
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1408030c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408030c0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408030c0_2) == 16, "");

struct class_141ca4ad8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x3c_32, f0xe8_32, f0xec_32, f0xf0_32, f0xf4_32, f0xf8_32, f0xfc_32, f0x108_32 */

struct s_1408030c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408030c0_0) == 24, "");

struct s_1408030c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* pointer */
    uint8_t _pad_0x98[8];
    uint32_t f0xa0_32;
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[212];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408030c0_32) == 404, "");

struct s_1408030c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408030c0_33) == 32, "");

struct s_1408030c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408030c0_34) == 104, "");

// 0x1408030c0 sub_1408030c0 (944 bytes)
// likely: the result (heuristic)
uint64_t sub_1408030c0(struct s_1408030c0_0 *a1, struct class_141ca4ad8 *a2, struct s_1408030c0_2 *a3)
{
    uint64_t v1, v2, v16, v26, v27;
    uint32_t v3, v13, v14, v17, v21;
    int32_t v4, v22, v24;
    struct s_1408030c0_32 *v5;
    void *v6, *v15, *v20;
    float v7, v8, v9, v10, v11, v12, v25;
    struct s_1408030c0_33 *v18;
    struct s_1408030c0_34 *v19;
    int64_t v23;
    uint8_t local_148[48];
    uint8_t local_118[8];
    uint32_t local_110;
    uint32_t local_10c;
    uint128_t local_108;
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
            v5 = *(ptr_u *)(v2 + v1);
            if (v5->f0xa0_32 == v3) goto continue_b21;
            v6 = (void *)v5->f0x90_64;
            v5->f0xa0_32 = v3;
            if (v6 != NULL) {
                v7 = v5->f0xa4_f32;
                v8 = v5->f0xb0_f32;
                v9 = v5->f0xa8_f32;
                v10 = v5->f0xac_f32;
                v11 = v5->f0xb4_f32;
                v12 = v5->f0xb8_f32;
                if (!(v7 - v8 > a2->f0xf4_f32)) {
                    if (!(a2->f0xe8_f32 > v7 + v8) && !(v9 - v11 > a2->f0xf8_f32)) {
                        if (!(a2->f0xec_f32 > v9 + v11) && !(v10 - v12 > a2->f0xfc_f32)) {
                            if (!(a2->f0xf0_f32 > v10 + v12)) {
                                v13 = v5->f0x190_32;
                                v14 = v13 >> 6;
                                if (((uint8_t)(a2->f0x108_32 == 0 ? v14 : v13 >> 5) & 1) == 0) {
                                    v1 = v14;
                                } else {
                                    v1 = sub_140543a90(v5);
                                    if ((uint32_t)v1 != 0) {
                                        v1 = VCALL(v6, 102)(v6, v5, 0, a2->f0x3c_32) /* likely */;
                                        if ((uint32_t)v1 != 0) {
                                            v15 = (void *)v5->f0x0_64;
                                            *(uint64_u *)local_e8 = 0;
                                            local_108 = 0;
                                            local_f8 = 0;
                                            v16 = *(uint64_u *)(v15 + 840);
                                            v17 = a2->f0x3c_32;
                                            *(uint32_u *)&local_e8[8] = 0x3f800000;
                                            *(uint32_u *)&local_e8[12] = 0xffffffff;
                                            local_d8 = 0;
                                            local_c8 = 0;
                                            *(uint64_u *)local_b8 = 0;
                                            *(uint64_u *)&local_b8[8] = 0;
                                            *(uint32_u *)local_a8 = 0xffffffff;
                                            *(uint32_u *)&local_a8[4] = 0;
                                            v1 = ((fn_t)v16)(v5, &local_108, (void *)a2 + 48, (void *)a2 + 96, v17) /* likely */;
                                            if ((uint32_t)v1 == 0) {
                                                v18 = (struct s_1408030c0_33 *)a2->f0x20_64;
                                                v19 = (struct s_1408030c0_34 *)((v18->f0x10_64 + 7) & 0xfffffffffffffff8);
                                                v20 = (void *)v19 + 104;
                                                if ((uint64_t)v20 > v18->f0x18_64) {
                                                    sub_140390380(v18, 112);
                                                    v19 = (struct s_1408030c0_34 *)((v18->f0x10_64 + 7) & 0xfffffffffffffff8);
                                                    v20 = (void *)v19 + 104;
                                                }
                                                v18->f0x10_64 = (uint64_t)v20;
                                                if (v19 != NULL) {
                                                    *(uint128_u *)v19 = local_108;
                                                    *(uint128_u *)((void *)v19 + 16) = local_f8;
                                                    *(uint128_u *)((void *)v19 + 32) = *(uint128_u *)local_e8;
                                                    *(uint128_u *)((void *)v19 + 48) = local_d8;
                                                    *(uint128_u *)((void *)v19 + 64) = local_c8;
                                                    *(uint128_u *)((void *)v19 + 80) = *(uint128_u *)local_b8;
                                                    v19->f0x60_64 = *(uint64_u *)local_a8;
                                                }
                                                v1 = a2->f0x18_64;
                                                v19->f0x0_64 = v1;
                                                v21 = a2->f0x3c_32 & 0x200;
                                                a2->f0x18_64 = (uint64_t)v19;
                                                if (v21 != 0) {
                                                    return v1;
                                                }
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
        continue_b21:
            v22 = v4 + 1;
            v2 = v2 + 8;
            v4 = v22;
        } while (v4 < (int32_t)a1->f0x8_32);
        a3 = *(ptr_u *)local_118;
    }
    if (a1->f0x10_64 == 0) {
        return v1;
    }
    v1 = sub_140808fc0(__noarg, a3, (void *)a2 + 232, local_98);
    if ((int32_t)v1 < 1) {
        return v1;
    }
    v23 = 0;
    for (;;) {
        v24 = *(uint32_u *)(local_48 + (v23 << 2) - 80);
        v25 = a3->f0xc_f32 * 0.5f;
        local_10c = as_u32(v25);
        *(float_u *)local_118 = as_f32((uint32_t)v_sitof32x4((uint128_t)(((uint32_t)(v24 >> 1) & 2) - 1))) * v25 + a3->f0x0_f32;
        *(float_u *)&local_118[4] = as_f32((uint32_t)v_sitof32x4((uint128_t)(((uint32_t)v24 & 2) - 1))) * v25 + a3->f0x4_f32;
        v26 = a1->f0x10_64 + (int64_t)v24 * 24;
        local_110 = as_u32(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(((uint64_t)((uint32_t)v24 & 1) << 1) - 1))) * v25 + a3->f0x8_f32);
        v27 = sub_1408030c0(v26, a2, local_118) /* likely */;
        v23 = v23 + 1;
        if (v23 >= (int32_t)v1) {
            return v27;
        }
    }
}
