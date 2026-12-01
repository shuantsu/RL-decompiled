/* sub_1407746e0 @ 0x1407746e0
 * 1268 bytes, 36 blocks, 282 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407747fc sub_14047d910
 *   0x14077486e sub_1404649f0
 *   0x140774877 sub_140417690
 *   0x140774b4a __security_check_cookie
 *   0x140774b93 sub_14075e3c0
 *   0x140774bc3 sub_140764850
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 * interface:
 *   signature: i32@rax sub_1407746e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407746e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14047d910_0 * */
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407746e0_1) == 48, "");

struct s_1407746e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[1284];
    uint32_t f0x578_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407746e0_0) == 1404, "");

struct s_14047d910_0; /* likely: accessed elsewhere (types.h) */

struct s_1407746e0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407746e0_32) == 12, "");

struct s_1407746e0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407746e0_33) == 12, "");

// 0x1407746e0 sub_1407746e0 (1268 bytes)
// likely: the result (heuristic)
int32_t sub_1407746e0(struct s_1407746e0_0 *a1, struct s_1407746e0_1 *a2, struct s_14047d910_0 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_1407746e0_32 *v1;
    uint32_t v2, v3, v22, v23, v42, v44;
    struct s_1407746e0_33 *v4;
    float v5, v6, v7, v19, v20, v21, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40;
    uint128_t v8, v9, v10, v12, v13, v14, v15, v17;
    uint64_t v11, v16, v24, v41, v43, v45;
    void *v18;
    uint8_t local_7c8[16];
    uint8_t local_7b8[16];
    uint8_t local_7a8[16];
    uint8_t local_798[16];
    uint64_t local_788;
    uint32_t local_780;
    uint32_t local_778;
    uint32_t local_774;
    uint32_t local_770;
    uint32_t local_768;
    uint32_t local_764;
    uint32_t local_760;
    uint32_t local_758;
    uint32_t local_754;
    uint32_t local_750;
    uint32_t local_748;
    uint32_t local_744;
    uint32_t local_740;
    uint128_t local_738;
    uint128_t local_728;
    uint128_t local_718;
    uint128_t local_708;
    uint8_t local_6f8[1544];
    uint64_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;

    v1 = (struct s_1407746e0_32 *)a5;
    a2->f0x1c_64 = 0;
    a2->f0x24_64 = 0;
    a2->f0x8_64 = (uint64_t)a3;
    v2 = v1->f0x8_32;
    a2->f0x10_64 = v1->f0x0_64;
    a2->f0x18_32 = v2;
    v3 = a1->f0x578_32;
    if (a1->f0x70_32 != 0) {
        v4 = (struct s_1407746e0_33 *)a6;
        v5 = v4->f0x0_f32;
        if (!f32_unordered(v5, 0.0f) && !f32_lessgreater(v5, 0.0f)) {
            v6 = v4->f0x4_f32;
            if (!f32_unordered(v6, 0.0f) && !f32_lessgreater(v6, 0.0f)) {
                v7 = v4->f0x8_f32;
                if (!f32_unordered(v7, 0.0f) && !f32_lessgreater(v7, 0.0f)) {
                    if (a3 == NULL) {
                        v8 = *(uint128_u *)&g_1422b4c00;
                        local_738 = *(uint128_u *)&g_1422b4bf0;
                        v9 = *(uint128_u *)&g_1422b4c10;
                        local_728 = v8;
                        v10 = *(uint128_u *)&g_1422b4c20;
                        local_718 = v9;
                        local_708 = v10;
                        v11 = (uint64_t)&local_738;
                        v12 = *(uint128_u *)v11;
                        v13 = *(uint128_u *)(v11 + 16);
                        v14 = *(uint128_u *)(v11 + 48);
                        v15 = *(uint128_u *)(v11 + 32);
                    } else if (a4 == NULL) {
                        v16 = sub_14047d910(a3, &local_738);
                        v12 = *(uint128_u *)v16;
                        v13 = *(uint128_u *)(v16 + 16);
                        v14 = *(uint128_u *)(v16 + 48);
                        v15 = *(uint128_u *)(v16 + 32);
                    } else {
                        v12 = *(uint128_u *)a4;
                        v13 = *(uint128_u *)(a4 + 16);
                        v14 = *(uint128_u *)(a4 + 48);
                        v15 = *(uint128_u *)(a4 + 32);
                    }
                    local_738 = v12;
                    local_728 = v13;
                    *(uint128_u *)local_798 = v14;
                    *(uint128_u *)local_7a8 = v15;
                    *(uint128_u *)local_7b8 = v13;
                    *(uint128_u *)local_7c8 = v12;
                    local_718 = v15;
                    local_708 = v14;
                    sub_1404649f0(&local_738, &local_778);
                    v17 = sub_140417690(&local_738);
                    v18 = (void *)a1->f0x68_64;
                    v19 = as_f32(local_748) * 0.0f;
                    v20 = as_f32(local_744) * 0.0f;
                    v21 = as_f32(local_740) * 0.0f;
                    v22 = 0;
                    v23 = v3;
                    for (;;) {
                        v24 = ((int64_t)(int32_t)v22 << 6) + (uint64_t)v18;
                        v25 = *(float_u *)v24;
                        v26 = *(float_u *)(v24 + 4);
                        v27 = *(float_u *)(v24 + 8);
                        v28 = as_f32(local_768) * v26 + as_f32(local_778) * v25 + as_f32(local_758) * v27 + v19;
                        v29 = as_f32(local_764) * v26 + as_f32(local_774) * v25 + as_f32(local_754) * v27 + v20;
                        v30 = as_f32(local_760) * v26 + as_f32(local_770) * v25 + as_f32(local_750) * v27 + v21;
                        v31 = v29 * v29 + v28 * v28 + v30 * v30;
                        if (!(v31 > 0.0f)) {
                            v32 = 0.0f;
                            v33 = 0.0f;
                            v34 = 0.0f;
                        } else {
                            v35 = 1.0f / f32_sqrt(v31);
                            v32 = v28 * v35;
                            v33 = v29 * v35;
                            v34 = v30 * v35;
                        }
                        if (0.0f > as_f32((uint32_t)v17)) {
                            v33 = v33 * -1.0f;
                            v34 = v34 * -1.0f;
                            v32 = v32 * -1.0f;
                        }
                        v36 = *(float_u *)(v24 + 12);
                        v37 = v26 * v36;
                        v38 = v27 * v36;
                        v39 = v25 * v36;
                        v40 = v33 * v1->f0x4_f32 + v1->f0x0_f32 * v32 + v34 * v1->f0x8_f32 - ((*(float_u *)&local_7b8[4] * v37 + *(float_u *)&local_7c8[4] * v39 + *(float_u *)&local_7a8[4] * v38 + *(float_u *)&local_798[4]) * v33 + (*(float_u *)local_7b8 * v37 + *(float_u *)local_7c8 * v39 + *(float_u *)local_7a8 * v38 + *(float_u *)local_798) * v32 + (*(float_u *)&local_7b8[8] * v37 + *(float_u *)&local_7c8[8] * v39 + *(float_u *)&local_7a8[8] * v38 + *(float_u *)&local_798[8]) * v34);
                        v41 = v40 > 0.0f;
                        if (!(v40 > 0.0f)) {
                            if (v23 == 0) goto continue_b29;
                            if (*(uint8_t *)(v24 + 54) != 0 && (*(uint8_t *)(v24 + 55) & 0x21) == 0) {
                                v23 = 0;
                                goto continue_b29;
                            }
                        } else if (v23 == 0) {
                            if (*(uint8_t *)(v24 + 54) == 0) {
                                v23 = 0;
                                goto continue_b29;
                            }
                            if ((*(uint8_t *)(v24 + 55) & 0x21) != 0) {
                                v23 = 0;
                                goto continue_b29;
                            }
                            v23 = 1;
                            goto continue_b29;
                        }
                        v23 = 1;
                    continue_b29:
                        v42 = *(uint32_u *)(v24 + (v41 << 2) + 36);
                        if (v42 != -1) {
                            v22 = v42;
                        } else {
                            break;
                        }
                    }
                    a2->f0x2c_32 = v41 + ((uint64_t)v22 << 1);
                    return (uint64_t)v23;
                }
            }
        }
        v43 = v4->f0x0_64;
        local_780 = v4->f0x8_32;
        local_788 = v43;
        sub_14075e3c0(local_6f8, a2, a1, a3, a4, &local_788, 0);
        v44 = v1->f0x8_32;
        local_f0 = v1->f0x0_64;
        local_e8 = v44;
        local_e4 = 0x47c35000;
        v45 = sub_140764850(local_6f8, 0, 0, v3);
        return v45;
    }
    return (uint64_t)v3;
}
