/* sub_14141baf0 @ 0x14141baf0
 * 1509 bytes, 23 blocks, 333 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141bc8b sub_141360210
 *   0x14141bd1f floorf (import)
 *   0x14141bd2f floorf (import)
 *   0x14141bd41 ceilf (import)
 *   0x14141bd52 ceilf (import)
 *   0x14141bd8a sub_141360190
 *   0x14141bdcf __security_check_cookie
 *   0x14141be7e sub_1414189d0
 *   0x14141bedb sub_1413612d0
 *   0x14141beed sub_141360e60
 *   0x14141bf7b sub_1413612d0
 *   0x14141bf8d sub_141360e60
 *   0x14141c05e floorf (import)
 *   0x14141c070 floorf (import)
 *   0x14141c080 ceilf (import)
 *   0x14141c091 ceilf (import)
 * structure: 12 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14141baf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14141baf0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint64_t f0x4_64;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141baf0_2) == 32, "");

struct s_14141baf0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141baf0_1) == 16, "");

struct s_14141baf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14141baf0_33 * */
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_14141baf0_0 * */
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64; /* struct s_14141baf0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141baf0_0) == 80, "");

struct s_14141baf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141baf0_32) == 48, "");

struct s_14141baf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141baf0_33) == 48, "");

// 0x14141baf0 sub_14141baf0 (1509 bytes)
// likely: the result (heuristic)
int32_t sub_14141baf0(struct s_14141baf0_0 *a1, struct s_14141baf0_1 *a2, struct s_14141baf0_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v16, *v17, *v23, *v46, *v51, *v52, *v53;
    uint64_t v2, v3, v5, v6, v7, v8, v13, v14, v15, v42, v43;
    struct s_14141baf0_32 *v4;
    uint16_t v9, v44;
    uint8_t v10, v45;
    struct s_14141baf0_0 *v11;
    struct s_14141baf0_33 *v12;
    float v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v47,
        v48, v49, v50, v54, v55, v56;
    uint128_t v37, v38, v39, v40, v57, v58, v59, v60;
    uint32_t v41;
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint64_t local_148;
    uint8_t local_140[8];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint8_t local_100[8];
    uint8_t local_f8[64];

    v1 = (void *)a5;
    v2 = a1->f0x28_64;
    v3 = v2 & 0xfffffffffffff000;
    v4 = (struct s_14141baf0_32 *)a1->f0x48_64;
    v5 = v4->f0x28_64;
    v6 = *(uint64_u *)(*(uint64_u *)(v3 + 40) + ((uint64_t)(uint32_t)((int64_t)(v2 - v3 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe;
    v7 = v5 & 0xfffffffffffff000;
    v8 = *(uint64_u *)(*(uint64_u *)(v7 + 40) + ((uint64_t)(uint32_t)((int64_t)(v5 - v7 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe;
    if (a1->f0x20_64 != 0) {
        v9 = *(uint16_u *)(v8 + 10) >> 9;
        v10 = (uint8_t)v9 & 1;
        v11 = a1;
        for (;;) {
            if (v10 == 0) goto continue_14141bbf8;
        L_14141bdef:
            *(uint64_u *)local_138 = 0;
            *(uint64_u *)local_128 = 0;
            *(uint64_u *)local_110 = 0;
            *(uint64_u *)local_100 = 0;
            *(uint64_u *)local_168 = 0;
            *(uint64_u *)local_158 = 0;
            *(uint64_u *)local_140 = 0;
            *(uint32_u *)local_138 = 0x3f800000;
            *(uint32_u *)&local_128[4] = 0x3f800000;
            *(uint32_u *)local_110 = 0x3f800000;
            *(uint32_u *)&local_100[4] = 0x3f800000;
            *(uint32_u *)local_168 = 0x3f800000;
            *(uint32_u *)&local_158[4] = 0x3f800000;
            *(uint32_u *)local_140 = 0x3f800000;
            *(uint64_u *)&local_138[8] = 0;
            *(uint64_u *)&local_128[8] = 0;
            local_118 = 0;
            local_108 = 0;
            *(uint64_u *)&local_168[8] = 0;
            *(uint64_u *)&local_158[8] = 0;
            local_148 = 0;
            sub_1414189d0(v4, local_168, local_138);
            v12 = (struct s_14141baf0_33 *)a1->f0x20_64;
            *(uint128_u *)local_178 = 0;
            v13 = v12->f0x28_64;
            v14 = v13 & 0xfffffffffffff000;
            v15 = *(uint64_u *)(*(uint64_u *)(v14 + 40) + ((uint64_t)(uint32_t)((int64_t)(v13 - v14 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe;
            sub_1413612d0(local_f8, local_138, local_168);
            sub_141360e60(local_f8, local_178, v8 + 112);
            v16 = (void *)(v15 + 176);
            v17 = (void *)(v15 + 180);
            v18 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)v16));
            v19 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)v17));
            v20 = (*(float_u *)local_178 + 1.0f) * v18 * 0.5f;
            v21 = (1.0f - *(float_u *)&local_178[12]) * v19 * 0.5f;
            v22 = (*(float_u *)&local_178[8] + 1.0f) * v18 * 0.5f;
            a2->f0xc_f32 = (1.0f - *(float_u *)&local_178[4]) * v19 * 0.5f;
            *(uint128_u *)local_178 = 0;
            a2->f0x0_f32 = v20;
            a2->f0x4_f32 = v21;
            a2->f0x8_f32 = v22;
            sub_1413612d0(local_f8, v1, a4);
            v23 = (void *)(v6 + 112);
            sub_141360e60(local_f8, local_178, v23);
            v24 = a2->f0xc_f32;
            v25 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)v17));
            v26 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)v16));
            v27 = (1.0f - *(float_u *)&local_178[12]) * v25 * 0.5f;
            v28 = (*(float_u *)local_178 + 1.0f) * v26 * 0.5f;
            v29 = (*(float_u *)&local_178[8] + 1.0f) * v26 * 0.5f;
            v30 = (1.0f - *(float_u *)&local_178[4]) * v25 * 0.5f;
            if (!(v24 >= v27)) {
                return 1;
            }
            v31 = a2->f0x4_f32;
            if (v30 >= v31) {
                v32 = a2->f0x0_f32;
                if (v29 >= v32) {
                    v33 = a2->f0x8_f32;
                    if (v33 >= v28) {
                        v34 = f32_min_x86(v27, v31);
                        v35 = f32_max_x86(v24, v30);
                        v36 = f32_max_x86(v33, v29);
                        a2->f0x0_f32 = f32_min_x86(v28, v32);
                        a2->f0x4_f32 = v34;
                        a2->f0xc_f32 = v35;
                        a2->f0x8_f32 = v36;
                        v37 = floorf(local_f8, local_178, v23, v29) /* likely */;
                        v38 = floorf(insert128(0x3f800000, as_u32(v34 - 160.0f), 0, 32)) /* likely */;
                        v39 = ceilf(v36 + 160.0f) /* likely */;
                        v40 = ceilf(v35 + 160.0f) /* likely */;
                        a3->f0xc_32 = v37;
                        a3->f0x4_64 = 0;
                        a3->f0x10_32 = 0;
                        a3->f0x18_32 = 0;
                        a3->f0x1c_32 = v38;
                        a3->f0x14_f32 = as_f32((uint32_t)v40) - as_f32((uint32_t)v38);
                        a3->f0x0_f32 = as_f32((uint32_t)v39) - as_f32((uint32_t)v37);
                        v41 = 2;
                        break;
                    }
                }
            }
            return 1;
        continue_14141bbf8:
            v42 = v11->f0x28_64;
            v11 = (struct s_14141baf0_0 *)v11->f0x38_64;
            v43 = v42 & 0xfffffffffffff000;
            v44 = *(uint16_u *)((*(uint64_u *)(*(uint64_u *)(v43 + 40) + ((uint64_t)(uint32_t)((int64_t)(v42 - v43 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe) + 10) >> 9;
            v45 = (uint8_t)v44 & 1;
            if (v11 == NULL) {
                if (v45 != 0) goto L_14141bdef;
                v46 = (void *)(v8 + 112);
                *(uint128_u *)local_168 = *(uint128_u *)a4;
                *(uint128_u *)local_158 = *(uint128_u *)(a4 + 16);
                *(uint128_u *)local_138 = *(uint128_u *)(v8 + 16);
                *(uint128_u *)local_128 = *(uint128_u *)(v8 + 32);
                sub_141360210(local_138, local_178, v46);
                v47 = *(float_u *)&local_178[12];
                v48 = *(float_u *)local_178;
                v49 = *(float_u *)&local_178[4];
                v50 = *(float_u *)&local_178[8];
                a2->f0x0_f32 = v48;
                a2->f0x4_f32 = v49;
                a2->f0x8_f32 = v50;
                a2->f0xc_f32 = v47;
                v51 = (void *)(v6 + 116);
                if (!(v47 >= *(float_u *)v51)) {
                    return 1;
                }
                v52 = (void *)(v6 + 124);
                if (*(float_u *)v52 >= v49) {
                    v53 = (void *)(v6 + 120);
                    if (*(float_u *)v53 >= v48) {
                        if (v50 >= *(float_u *)(v6 + 112)) {
                            v54 = f32_max_x86(v50, *(float_u *)v53);
                            v55 = f32_max_x86(v47, *(float_u *)v52);
                            v56 = f32_min_x86(*(float_u *)v51, v49);
                            v57 = floorf(local_138, local_178, v46, v11) /* likely */;
                            v58 = floorf(v56 - 160.0f) /* likely */;
                            v59 = ceilf(v54 + 160.0f) /* likely */;
                            v60 = ceilf(v55 + 160.0f) /* likely */;
                            a3->f0xc_32 = v57;
                            a3->f0x1c_32 = v58;
                            a3->f0x4_64 = 0;
                            a3->f0x10_32 = 0;
                            a3->f0x18_32 = 0;
                            a3->f0x14_f32 = as_f32((uint32_t)v60) - as_f32((uint32_t)v58);
                            a3->f0x0_f32 = as_f32((uint32_t)v59) - as_f32((uint32_t)v57);
                            sub_141360190(a3, local_168);
                            return 2;
                        }
                    }
                }
                return 1;
            }
            v10 = v45;
        }
    } else {
        v41 = 0;
    }
    return v41;
}
