/* class_141c737a8::vf84 @ 0x1406bd1f0
 * name: class_141c737a8::vf84 (vtable); C name class_141c737a8__vf84
 * 1399 bytes, 66 blocks, 356 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406bd21d sub_1403a6150
 *   0x1406bd232 sub_140389680
 *   0x1406bd250 sub_140389560
 *   0x1406bd3df (indirect)
 *   0x1406bd3fc (indirect)
 *   0x1406bd41f (indirect)
 *   0x1406bd43c (indirect)
 *   0x1406bd45f (indirect)
 *   0x1406bd47c (indirect)
 *   0x1406bd4f5 sqrt (import)
 *   0x1406bd5ef (indirect)
 *   0x1406bd60c (indirect)
 *   0x1406bd62f (indirect)
 *   0x1406bd64c (indirect)
 *   0x1406bd66f (indirect)
 *   0x1406bd68c (indirect)
 *   0x1406bd6af (indirect)
 *   0x1406bd6cc (indirect)
 *   0x1406bd72f sub_140469f40
 * structure: 28 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1422b4be0 g_1422b4be0 read 4,16
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 *   0x1422b4bec g_1422b4bec read 4
 * class: class_141c737a8 (slot 84, introduced)
 * vtable slots:
 *   slot 84 of 0x141c737a8 vtable_141c737a8 [code]
 * interface:
 *   signature: i32@rax class_141c737a8__vf84(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406bd1f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406bd1f0_1) == 60, "");

struct s_1406bd1f0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406bd1f0_2) == 84, "");

struct s_1406bd1f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406bd1f0_32) == 8, "");

struct s_140389680_0; /* likely: accessed elsewhere (types.h) */

struct s_140389560_0; /* likely: accessed elsewhere (types.h) */

struct s_1406bd1f0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406bd1f0_33) == 16, "");

struct s_1406bd1f0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406bd1f0_34) == 16, "");

struct s_140469f40_1; /* likely: accessed elsewhere (types.h) */

// 0x1406bd1f0 class_141c737a8__vf84 (1399 bytes)
// likely: the result (heuristic)
int32_t class_141c737a8__vf84(uint64_t a1, struct s_1406bd1f0_1 *a2, struct s_1406bd1f0_2 *a3, uint64_t a4, uint64_t a5)
{
    struct s_1406bd1f0_32 *v1;
    uint64_t v2, v15, v18, v21, v37, v40, v43, v46;
    bool v3;
    struct s_1406bd1f0_33 *v4;
    float v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v24, v25, v26, v27, v28, v29, v32, v33, v34, v35;
    int32_t v16, v17, v19, v20, v22, v23, v38, v39, v41, v42, v44, v45, v47, v48;
    uint128_t v30, v49, v50, v51;
    struct s_1406bd1f0_34 *v31;
    uint32_t v36;
    uint8_t local_68[2];
    uint8_t local_64[2];
    uint8_t local_60[2];
    uint8_t local_58[16];
    uint8_t shadow_1[2]; // in the caller's frame: entry sp + 16

    if (a2->f0x38_32 == -1) {
        v1 = (struct s_1406bd1f0_32 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
    } else {
        v1 = (void *)a2 + 72;
    }
    v2 = v1->f0x0_64;
    if (v2 == 87) {
        sub_140389680(a5, a3);
        return 1;
    }
    if (v2 == 88) {
        sub_140389560(a5, a3);
        return 1;
    }
    if (v2 == 99) {
        v3 = a3->f0x1c_32 == 0;
        v4 = (struct s_1406bd1f0_33 *)a5;
        v5 = v4->f0x0_f32;
        v6 = v4->f0x4_f32;
        v7 = v4->f0x8_f32;
        v8 = v4->f0xc_f32;
        *(float_u *)local_58 = v5;
        *(float_u *)&local_58[4] = v6;
        *(float_u *)&local_58[8] = v7;
        *(float_u *)&local_58[12] = v8;
        if (!v3) {
            v9 = v5 * v5 + v6 * v6 + v7 * v7 + v8 * v8;
            if (!(1e-8f >= v9)) {
                if (!(v9 > 1e-8f)) {
                    v10 = *(float_u *)&g_1422b4bec;
                    v11 = *(float_u *)&g_1422b4be8;
                    v12 = *(float_u *)&g_1422b4be4;
                    v13 = *(float_u *)&g_1422b4be0;
                } else {
                    v14 = 1.0f / f32_sqrt(v9);
                    v10 = v14 * v8;
                    v11 = v14 * v7;
                    v12 = v14 * v6;
                    v13 = v14 * v5;
                }
                *(float_u *)&local_58[12] = v10;
                *(float_u *)&local_58[8] = v11;
                *(float_u *)&local_58[4] = v12;
                *(float_u *)local_58 = v13;
                if (0.0f > v10) {
                    *(float_u *)local_58 = v13 * -1.0f;
                    *(float_u *)&local_58[4] = v12 * -1.0f;
                    *(float_u *)&local_58[8] = v11 * -1.0f;
                    *(float_u *)&local_58[12] = v10 * -1.0f;
                }
            } else {
                *(uint128_u *)local_58 = *(uint128_u *)&g_1422b4be0;
            }
        }
        if (a3->f0x50_32 == 0) {
            VCALL(a3, 1)(a3, local_58, 4) /* likely */;
        } else {
            v15 = (uint64_t)&local_58[3];
            v16 = 3;
            do {
                VCALL(a3, 1)(a3, v15, 1) /* likely */;
                v17 = v16 - 1;
                v15 = v15 - 1;
                v16 = v17;
            } while (v16 > -1);
        }
        if (a3->f0x50_32 == 0) {
            VCALL(a3, 1)(a3, &local_58[4], 4) /* likely */;
        } else {
            v18 = (uint64_t)&local_58[7];
            v19 = 3;
            do {
                VCALL(a3, 1)(a3, v18, 1) /* likely */;
                v20 = v19 - 1;
                v18 = v18 - 1;
                v19 = v20;
            } while (v19 > -1);
        }
        if (a3->f0x50_32 == 0) {
            VCALL(a3, 1)(a3, &local_58[8], 4) /* likely */;
        } else {
            v21 = (uint64_t)&local_58[11];
            v22 = 3;
            do {
                VCALL(a3, 1)(a3, v21, 1) /* likely */;
                v23 = v22 - 1;
                v21 = v21 - 1;
                v22 = v23;
            } while (v22 > -1);
        }
        if (a3->f0x18_32 == 0) {
            return 1;
        }
        v24 = *(float_u *)&local_58[4];
        v25 = *(float_u *)local_58;
        v26 = *(float_u *)&local_58[8];
        v27 = v24 * v24 + v25 * v25 + v26 * v26;
        v28 = 1.0f - v27;
        if (!(v28 >= 0.0f)) {
            *(uint32_u *)&local_58[12] = 0;
            v29 = 1.0f / f32_sqrt(v27);
            *(float_u *)local_58 = v25 * v29;
            *(float_u *)&local_58[4] = v24 * v29;
            *(float_u *)&local_58[8] = v26 * v29;
            *(uint128_u *)v4 = *(uint128_u *)local_58;
            return 1;
        }
        v30 = v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(v28), 0, 32));
        if (0.0 > as_f64((uint64_t)v30)) {
            *(float_u *)&local_58[12] = (float)as_f64((uint64_t)sqrt(v30, v30, v27, v24) /* likely */);
            *(uint128_u *)v4 = *(uint128_u *)local_58;
            return 1;
        }
        *(float_u *)&local_58[12] = (float)as_f64((uint64_t)v_fsqrt64x2(v30));
        *(uint128_u *)v4 = *(uint128_u *)local_58;
        return 1;
    }
    if (v2 != 91) {
        if (v2 != 1117) {
            return 0;
        }
        sub_140469f40(a3, a5);
        return 1;
    }
    v31 = (struct s_1406bd1f0_34 *)a5;
    v32 = v31->f0x0_f32;
    v33 = v31->f0x4_f32;
    *(uint16_u *)local_60 = (uint16_t)(f32_to_i32_nearest(v32 + v32 + 0.5f) >> 1);
    v34 = v31->f0x8_f32;
    *(uint16_u *)shadow_1 = (uint16_t)(f32_to_i32_nearest(v33 + v33 + 0.5f) >> 1);
    v35 = v31->f0xc_f32;
    *(uint16_u *)local_68 = (uint16_t)(f32_to_i32_nearest(v34 + v34 + 0.5f) >> 1);
    v36 = a3->f0x50_32;
    *(uint16_u *)local_64 = (uint16_t)(f32_to_i32_nearest(v35 + v35 + 0.5f) >> 1);
    if (v36 == 0) {
        VCALL(a3, 1)(a3, local_60, 2) /* likely */;
    } else {
        v37 = (uint64_t)&local_60[1];
        v38 = 1;
        do {
            VCALL(a3, 1)(a3, v37, 1) /* likely */;
            v39 = v38 - 1;
            v37 = v37 - 1;
            v38 = v39;
        } while (v38 > -1);
    }
    if (a3->f0x50_32 == 0) {
        VCALL(a3, 1)(a3, shadow_1, 2) /* likely */;
    } else {
        v40 = (uint64_t)&shadow_1[1];
        v41 = 1;
        do {
            VCALL(a3, 1)(a3, v40, 1) /* likely */;
            v42 = v41 - 1;
            v40 = v40 - 1;
            v41 = v42;
        } while (v41 > -1);
    }
    if (a3->f0x50_32 == 0) {
        VCALL(a3, 1)(a3, local_68, 2) /* likely */;
    } else {
        v43 = (uint64_t)&local_68[1];
        v44 = 1;
        do {
            VCALL(a3, 1)(a3, v43, 1) /* likely */;
            v45 = v44 - 1;
            v43 = v43 - 1;
            v44 = v45;
        } while (v44 > -1);
    }
    if (a3->f0x50_32 == 0) {
        VCALL(a3, 1)(a3, local_64, 2) /* likely */;
    } else {
        v46 = (uint64_t)&local_64[1];
        v47 = 1;
        do {
            VCALL(a3, 1)(a3, v46, 1) /* likely */;
            v48 = v47 - 1;
            v46 = v46 - 1;
            v47 = v48;
        } while (v47 > -1);
    }
    if (a3->f0x18_32 != 0) {
        v49 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)shadow_1);
        v50 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)local_68);
        v51 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)local_64);
        v31->f0x0_32 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)local_60);
        v31->f0x4_32 = v49;
        v31->f0x8_32 = v50;
        v31->f0xc_32 = v51;
    }
    return 1;
}
