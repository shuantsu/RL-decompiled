/* sub_14100de20 @ 0x14100de20
 * 1369 bytes, 51 blocks, 286 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100de7f sub_141000500
 *   0x14100e05b sub_140fa0810
 *   0x14100e063 sub_140fa0680
 *   0x14100e07d sub_140fa0810
 *   0x14100e085 sub_140fa1570
 *   0x14100e0ba sub_140ffe900
 *   0x14100e0f5 sub_140fa0810
 *   0x14100e0fd sub_140fa1570
 *   0x14100e165 sub_140fb8fd0
 *   0x14100e327 (indirect)
 * structure: 29 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 17 loads from read-only memory folded
 * globals:
 *   0x14238fe8c g_14238fe8c read 4
 * interface:
 *   signature: void sub_14100de20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1dac0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0xb0_32, f0xe0_32, f0xe4_32, f0x12a_8, f0x150_8, f0x1c0_64 */

struct s_14100de20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100de20_1) == 16, "");

struct s_14100de20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100de20_32) == 96, "");

struct s_140ffe900_0; /* likely: accessed elsewhere (types.h) */

struct s_140fa0680_0; /* likely: accessed elsewhere (types.h) */

struct s_14100de20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100de20_33) == 76, "");

struct s_140fa1570_0; /* likely: accessed elsewhere (types.h) */

// 0x14100de20 sub_14100de20 (1369 bytes)
// likely: that there is no result (heuristic)
void sub_14100de20(struct class_141f1dac0 *a1, struct s_14100de20_1 *a2)
{
    uint64_t v1, v16, v18, v20, v21, v24;
    uint8_t v2, v12, v15;
    struct s_14100de20_33 *v3, *v14;
    float v4, v10, v11, v25, v27, v32, v33;
    bool v5, v6, v26, v28;
    uint32_t v7, v8, v9, v17, v22, v23, v29, v30, v31, v34;
    struct s_140ffe900_0 *v13;
    void *v19, *v35;
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = sub_141000500(a1->f0x8_64);
    v2 = a1->f0x12a_8 & 1;
    shadow_0 = 0;
    shadow_3 = 0;
    shadow_2 = 0;
    if (v2 == 0) {
        v3 = (struct s_14100de20_33 *)(v1 + 32);
    } else {
        v4 = a1->f0xb0_f32 * 0.05f;
        v5 = !(v4 >= -37.0f);
        if (v5) {
            shadow_0 = 0;
        } else {
            v6 = v4 > 37.0f;
            if (v6) {
                shadow_0 = 0;
            } else if (!f32_lessgreater(v4, 0.0f)) {
                shadow_0 = 0x3f800000;
            } else {
                v7 = f32_to_i64_trunc(v4 * 27866352.0f + 1065353200.0f);
                v8 = (v7 & 0x7fffff) + 0x3f800000;
                v9 = v7 & 0xff800000;
                shadow_0 = v8;
                v10 = as_f32(shadow_0);
                shadow_2 = v9;
                if (!(((v10 * 0.32518977f + 0.020805772f) * v10 + 0.65304345f) * as_f32(shadow_2) >= 4.0f)) {
                    if (v5) {
                        shadow_0 = 0;
                    } else if (v6) {
                        shadow_0 = 0;
                    } else if (f32_lessgreater(v4, 0.0f)) {
                        shadow_2 = v9;
                        shadow_0 = v8;
                        v11 = as_f32(shadow_0);
                        shadow_0 = as_u32(((v11 * 0.32518977f + 0.020805772f) * v11 + 0.65304345f) * as_f32(shadow_2));
                    } else {
                        shadow_0 = 0x3f800000;
                    }
                } else {
                    shadow_0 = 0x40800000;
                }
            }
        }
        v12 = *(uint8_t *)(v1 + 225);
        shadow_3 = a1->f0xe0_32;
        shadow_2 = a1->f0xe4_32;
        if (v12 == 0) {
            v13 = (struct s_140ffe900_0 *)sub_140fa0680(sub_140fa0810());
        } else {
            v13 = (struct s_140ffe900_0 *)(v1 + 112);
        }
        v3 = (struct s_14100de20_33 *)(v1 + 32);
        if (*(uint8_t *)(v1 + 224) == 0) {
            v14 = (struct s_14100de20_33 *)sub_140fa1570(sub_140fa0810());
        } else {
            v14 = v3;
        }
        sub_140ffe900(v13, a2, shadow_0, shadow_3, shadow_2, (void *)v14 + 48);
    }
    v15 = a1->f0x150_8 & 8;
    v16 = *(uint64_u *)(a1->f0x8_64 + 88);
    local_f0 = (uint64_t)&local_e8;
    local_e8 = v16;
    if (v15 == 0) {
        v17 = 1;
        v18 = (uint64_t)&local_e8;
    } else {
        if (*(uint8_t *)(v1 + 224) == 0) {
            v3 = (struct s_14100de20_33 *)sub_140fa1570(sub_140fa0810());
        }
        v18 = v3->f0x40_64;
        v17 = v3->f0x48_32;
        local_f0 = v18;
    }
    v19 = (void *)a1 + 260;
    v20 = 0;
    do {
        if (*(uint32_u *)v19 == 0) goto continue_b47;
        if (v17 == 0) goto continue_b47;
        v21 = v17;
        do {
            if (*(float_u *)&g_14238fe8c >= *(float_u *)((void *)a1 + ((uint64_t)(uint32_t)(v20 + 6) << 2) + 136)) goto continue_b46;
            v22 = a2->f0x8_32;
            if (v22 >= a2->f0xc_32) {
                if ((uint8_t)sub_140fb8fd0(a2) == 0) goto continue_b46;
                if (v22 >= a2->f0xc_32) goto continue_b46;
            }
            v23 = a2->f0x8_32;
            a2->f0x8_32 = v23 + 1;
            v24 = ((uint64_t)v23 << 5) + a2->f0x0_64;
            if (v24 != 0) {
                *(uint64_u *)v24 = *(uint64_u *)v18;
                *(uint32_u *)(v24 + 8) = *(uint32_u *)v19;
                v25 = *(float_u *)((void *)a1 + ((uint64_t)((uint32_t)v20 + 6) << 2) + 136) * 0.05f;
                v26 = !(v25 >= -37.0f);
                if (v26) {
                    v27 = 0.0f;
                } else {
                    v28 = v25 > 37.0f;
                    if (v28) {
                        v27 = 0.0f;
                    } else if (!f32_lessgreater(v25, 0.0f)) {
                        v27 = 1.0f;
                    } else {
                        v29 = f32_to_i64_trunc(v25 * 27866352.0f + 1065353200.0f);
                        v30 = (v29 & 0x7fffff) + 0x3f800000;
                        v31 = v29 & 0xff800000;
                        local_f8 = v30;
                        v32 = as_f32(local_f8);
                        local_f4 = v31;
                        if (!(((v32 * 0.32518977f + 0.020805772f) * v32 + 0.65304345f) * as_f32(local_f4) >= 4.0f)) {
                            if (v26) {
                                v27 = 0.0f;
                            } else if (v28) {
                                v27 = 0.0f;
                            } else if (f32_lessgreater(v25, 0.0f)) {
                                local_f8 = v31;
                                local_f4 = v30;
                                v33 = as_f32(local_f4);
                                v27 = ((v33 * 0.32518977f + 0.020805772f) * v33 + 0.65304345f) * as_f32(local_f8);
                            } else {
                                v27 = 1.0f;
                            }
                        } else {
                            v27 = 4.0f;
                        }
                    }
                }
                *(float_u *)(v24 + 12) = v27;
                *(uint32_u *)(v24 + 20) = *(uint32_u *)((void *)a1 + ((uint64_t)((uint32_t)v20 + 14) << 2) + 136);
                *(uint32_u *)(v24 + 24) = *(uint32_u *)((void *)a1 + ((uint64_t)((uint32_t)v20 + 18) << 2) + 136);
                *(uint32_u *)(v24 + 16) = 2;
            }
        continue_b46:
            v18 = v18 + 8;
            v21 = v21 - 1;
        } while (v21 != 0);
    continue_b47:
        v34 = (uint32_t)v20 + 1;
        v19 = v19 + 4;
        v18 = local_f0;
        v20 = v34;
    } while (v34 < 4);
    v35 = (void *)a1->f0x1c0_64;
    if (v35 != NULL) {
        VCALL(v35, 4)(v35, a2, shadow_0, shadow_3, shadow_2) /* likely */;
    }
    return;
}
