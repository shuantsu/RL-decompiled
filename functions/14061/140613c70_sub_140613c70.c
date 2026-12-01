/* sub_140613c70 @ 0x140613c70
 * 1030 bytes, 52 blocks, 261 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140613d4a sub_140627790
 *   0x140613d8c sub_1402d86e0
 *   0x140613de8 sub_1403a6150
 *   0x14061401f sub_1402d86e0
 *   0x140614048 sub_1402e9ed0
 * structure: 29 ifs, 0 switches, 4 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x1423d18b8 g_1423d18b8 read 8
 * interface:
 *   signature: void sub_140613c70(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c41c48; /* likely: a class, its layout is in types.h; fields used here: f0x188_32, f0x1b0_64, f0x1f0_64, f0x1f8_32, f0x200_64, f0x240_64, f0x248_32, f0x250_64, f0x290_64, f0x298_32, f0x2f8_64, f0x308_64, f0x310_64, f0x318_64, f0x320_64 */

struct s_140613c70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140613c70_32) == 28, "");

struct s_140613c70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140613c70_33) == 60, "");

struct s_140613c70_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140613c70_34) == 8, "");

struct s_140613c70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140613c70_35) == 56, "");

// 0x140613c70 sub_140613c70 (1030 bytes)
// likely: that there is no result (heuristic)
void sub_140613c70(struct class_141c41c48 *a1)
{
    double v1, v3, v4, v5, v6;
    float v2, v36;
    void *v7, *v16, *v24, *v32;
    int32_t v8, v12, v17, v20, v25, v28, v33;
    struct s_140613c70_33 *v9;
    struct s_140613c70_34 *v10;
    uint64_t v11, v13, v14, v19, v21, v22, v27, v29, v30, v35;
    uint32_t v15, v18, v23, v26, v31, v34;
    struct s_140613c70_35 *v37;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(double_u *)&g_1423d18b8;
    if (v1 >= a1->f0x308_f64) {
        if (a1->f0x310_f64 > v1) {
            v2 = 0.0f;
            goto L_b13;
        }
    }
    v3 = a1->f0x310_f64;
    if (v1 >= v3) {
        v4 = a1->f0x318_f64;
        if (v4 > v1) {
            v5 = v4 - v3;
            if (v5 > 0.0) {
                v2 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64((v1 - v3) / v5)));
                goto L_b13;
            }
        }
    }
    if (v1 >= a1->f0x318_f64) {
        if (a1->f0x320_f64 > v1) {
            v2 = 1.0f;
            goto L_b13;
        }
    }
    v6 = a1->f0x320_f64;
    if (!(v6 >= 0.0) || !(v1 >= v6)) {
        v2 = 1.0f;
    } else {
        shadow_0 = 0;
        if ((uint32_t)sub_140627790(a1, a1->f0x2f8_64) != 0) {
            return;
        }
        v2 = 1.0f;
    }
L_b13:
    v7 = (void *)a1 + 352;
    local_78 = (uint64_t)v7;
    local_70 = 0;
    local_6c = 1;
    local_68 = (uint64_t)a1 + 368;
    local_60 = 0xffffffff;
    local_5c = 0;
    local_58 = 0;
    if (a1->f0x188_32 == 0) {
        v8 = 0;
    } else {
        sub_1402d86e0(&local_70);
        v8 = local_5c;
    }
    local_50 = (uint64_t)v7;
    local_48 = (uint64_t)v7;
    *(uint64_u *)local_40 = 0;
    for (;;) {
        if (v8 < 0) break;
        if (v8 >= *(int32_u *)(local_68 + 24)) break;
        v9 = *(ptr_u *)(*(uint64_u *)local_78 + (int64_t)v8 * 24 + 8);
        if (v9->f0x38_32 == -1) {
            v10 = (struct s_140613c70_34 *)sub_1403a6150(&shadow_0, u"<uninitialized>", 1);
        } else {
            v10 = (void *)v9 + 72;
        }
        v11 = v10->f0x0_64;
        v12 = a1->f0x248_32;
        if (v12 == 0) {
            v13 = 0;
        } else {
            v14 = a1->f0x240_64;
            v15 = *(uint32_u *)(((v14 == 0 ? (uint64_t)a1 + 568 : 0) | v14) + ((((int64_t)v12 - 1) & (int32_t)v11) << 2));
            if (v15 == -1) {
                v13 = 0;
            } else {
                v16 = (void *)a1->f0x200_64;
                v17 = v15;
                for (;;) {
                    v13 = (int64_t)v17 * 48 + (uint64_t)v16;
                    if (*(uint64_u *)v13 == v11) break;
                    v18 = *(uint32_u *)(v13 + 40);
                    if (v18 == -1) {
                        v13 = 0;
                        break;
                    }
                    v17 = v18;
                }
            }
        }
        v19 = v13 == 0 ? 0 : v13 + 8;
        v20 = a1->f0x1f8_32;
        if (v20 == 0) {
            v21 = 0;
        } else {
            v22 = a1->f0x1f0_64;
            v23 = *(uint32_u *)(((v22 == 0 ? (uint64_t)a1 + 488 : 0) | v22) + ((((int64_t)v20 - 1) & (int32_t)v11) << 2));
            if (v23 == -1) {
                v21 = 0;
            } else {
                v24 = (void *)a1->f0x1b0_64;
                v25 = v23;
                for (;;) {
                    v21 = (int64_t)v25 * 48 + (uint64_t)v24;
                    if (*(uint64_u *)v21 == v11) break;
                    v26 = *(uint32_u *)(v21 + 40);
                    if (v26 == -1) {
                        v21 = 0;
                        break;
                    }
                    v25 = v26;
                }
            }
        }
        v27 = v21 == 0 ? 0 : v21 + 8;
        v28 = a1->f0x298_32;
        if (v28 == 0) {
            v29 = 0;
        } else {
            v30 = a1->f0x290_64;
            v31 = *(uint32_u *)(((v30 == 0 ? (uint64_t)a1 + 648 : 0) | v30) + ((((int64_t)v28 - 1) & (int32_t)v11) << 2));
            if (v31 == -1) {
                v29 = 0;
            } else {
                v32 = (void *)a1->f0x250_64;
                v33 = v31;
                for (;;) {
                    v29 = (int64_t)v33 * 48 + (uint64_t)v32;
                    if (*(uint64_u *)v29 == v11) break;
                    v34 = *(uint32_u *)(v29 + 40);
                    if (v34 == -1) {
                        v29 = 0;
                        break;
                    }
                    v33 = v34;
                }
            }
        }
        v35 = v29 == 0 ? 0 : v29 + 8;
        if (v19 == 0 || v27 == 0 || v35 == 0) goto continue_b47;
        if (!(v2 >= 1.0f)) {
            if (!(0.0f >= v2)) {
                v36 = 1.0f - v2;
                *(float_u *)v19 = v2 * *(float_u *)v35 + v36 * *(float_u *)v27;
                *(float_u *)(v19 + 4) = v2 * *(float_u *)(v35 + 4) + v36 * *(float_u *)(v27 + 4);
                *(float_u *)(v19 + 16) = v2 * *(float_u *)(v35 + 16) + v36 * *(float_u *)(v27 + 16);
                *(float_u *)(v19 + 20) = v2 * *(float_u *)(v35 + 20) + v36 * *(float_u *)(v27 + 20);
                *(float_u *)(v19 + 24) = v2 * *(float_u *)(v35 + 24) + v36 * *(float_u *)(v27 + 24);
            } else {
                *(uint128_u *)v19 = *(uint128_u *)v27;
                *(uint128_u *)(v19 + 16) = *(uint128_u *)(v27 + 16);
            }
        } else {
            *(uint128_u *)v19 = *(uint128_u *)v35;
            *(uint128_u *)(v19 + 16) = *(uint128_u *)(v35 + 16);
        }
    continue_b47:
        local_60 = local_60 & ~local_6c;
        sub_1402d86e0(&local_70);
        v8 = local_5c;
    }
    if (*(uint32_u *)local_40 == 0 || *(uint32_u *)&local_40[4] == 0) {
        return;
    }
    v37 = (struct s_140613c70_35 *)local_48;
    sub_1402e9ed0(v37, v37->f0x8_32 - v37->f0x34_32, 1);
    return;
}
