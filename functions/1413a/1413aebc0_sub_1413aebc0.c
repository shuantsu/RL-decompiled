/* sub_1413aebc0 @ 0x1413aebc0
 * 1893 bytes, 84 blocks, 499 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413aecc4 sub_1413adac0
 *   0x1413aee7a sub_1413acd80
 *   0x1413aeec3 sub_1413ad9f0
 *   0x1413aeed6 sub_1413ad9f0
 *   0x1413aeeec sub_1413acd80
 *   0x1413aefa0 (indirect)
 *   0x1413aefac sub_1413ad9f0
 *   0x1413aefda sub_1413acd80
 *   0x1413af0d2 (indirect)
 *   0x1413af0de sub_1413ad9f0
 *   0x1413af10c sub_1413acd80
 *   0x1413af22d (indirect)
 *   0x1413af239 sub_1413ad9f0
 *   0x1413af26b sub_1413adac0
 *   0x1413af2c6 sub_1413b0a30
 *   0x1413af2f2 sub_1413af610
 * structure: 32 ifs, 1 switches, 4 loops, 12 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200f3f8 g_14200f3f8 stored
 *   0x14200f478 g_14200f478 stored
 *   0x14200f578 g_14200f578 stored
 *   0x14200f5f8 g_14200f5f8 stored
 *   0x14200f608 g_14200f608 stored
 *   0x14200f688 g_14200f688 stored
 * class: class_14200f718 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1413aebc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413aebc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413aebc0_1) == 16, "");

struct class_14200f718; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64, f0x50_64, f0x58_64 */

struct s_1413aebc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t f0x26_8;
    uint8_t _pad_0x27[1];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t f0x34_8;
    uint8_t _pad_0x35[3];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[20];
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[326];
    uint8_t f0x1a3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413aebc0_32) == 420, "");

struct class_14200f478; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_8, f0x18_64, f0x20_64 */

// 0x1413aebc0 sub_1413aebc0 (1893 bytes)
// likely: that there is no result (heuristic)
void sub_1413aebc0(struct class_14200f718 *this, struct s_1413aebc0_1 *a2, void *a3)
{
    struct s_1413aebc0_32 *rbx; // = rbx at entry
    uint64_t v1, v4, v5, v6, v8, v9, v10, v22, v24, v27, v28, v29, v30, v31, v32, v33, v34, v35, v38,
        v40;
    void *v2, *v7, *v14, *v15, *v26, *v36, *v39, *v41;
    uint32_t v3, v11, v12, v13;
    struct s_1413aebc0_32 *v16, *v19;
    uint8_t v17, v18, v20, v21, v23;
    struct class_14200f478 *v25;
    uint128_t v37;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint8_t local_a8[24];
    uint8_t local_90[16];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a2->f0x8_64;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    local_80 = (uint64_t)v2;
    local_78 = v1;
    v3 = 0;
    for (;;) {
        if (v1 != 0) {
            v4 = 0;
            do {
                if (*(uint8_t *)(v2 + v4) != 37) goto continue_1413aec1a;
                if ((int64_t)v4 < 0) break;
                v5 = v4 + 1;
                if (v1 <= v5) {
                    v6 = (uint64_t)&local_80;
                    sub_1413adac0(this, v6);
                } else {
                    v7 = v2 + v5;
                    if (*(uint8_t *)v7 == 37) {
                        *(ptr_u *)local_90 = v2;
                        v8 = v1 - v4 - 1;
                        *(uint64_u *)&local_90[8] = v1 - (v1 < v8 ? v1 : v8);
                        v9 = (uint64_t)local_90;
                        sub_1413adac0(this, v9);
                        v4 = v5;
                    } else {
                        rbx = (struct s_1413aebc0_32 *)(((uint64_t)rbx & 0xffffffffffffff00) | 0);
                        shadow_3 = 10;
                        shadow_1 = 0;
                        local_b0 = 0;
                        if (v4 != -1) {
                            local_68 = (uint64_t)v2;
                            v10 = v1 - v4;
                            local_60 = v1 - (v1 < v10 ? v1 : v10);
                            sub_1413adac0(this, &local_68);
                        }
                        local_70 = v5;
                        *(uint32_u *)local_b8 = 0;
                        if (v5 >= v1) {
                            v4 = v5;
                            v11 = 0;
                        } else {
                            v4 = v5;
                            v12 = 0;
                            v11 = 0;
                            for (;;) {
                                v13 = (int32_t)*(int8_t *)(v2 + v4) - 69;
                                if (v13 <= 51) {
                                    switch ((int64_t)(int32_t)v13) {
                                    case 0:
                                        shadow_1 = 1;
                                    case 32:
                                        local_b0 = 1;
                                        *(uint64_u *)local_b8 = *(uint64_u *)a3;
                                        v3 = 3;
                                        a3 = a3 + 8;
                                        goto break_b40;
                                    case 1: case 3: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 37: case 38: case 40: case 44: case 45: case 47: case 49: case 50:
                                        break;
                                    case 2:
                                        shadow_1 = 1;
                                    case 34:
                                        local_b0 = 2;
                                        *(uint64_u *)local_b8 = *(uint64_u *)a3;
                                        v3 = 3;
                                        a3 = a3 + 8;
                                        goto break_b40;
                                    case 4:
                                        v12 = 3;
                                        v11 = v11 + 1;
                                        break;
                                    case 19:
                                        shadow_1 = 1;
                                    case 51:
                                        *(uint32_u *)local_b8 = *(uint32_u *)a3;
                                        shadow_3 = 16;
                                        v3 = 1;
                                        rbx = (struct s_1413aebc0_32 *)1;
                                        a3 = a3 + 8;
                                        goto break_b40;
                                    case 31: case 36:
                                        v14 = a3 + 8;
                                        if (v12 != 2) {
                                            *(uint32_u *)local_b8 = *(uint32_u *)a3;
                                            v3 = 1;
                                            a3 = v14;
                                            goto break_b40;
                                        }
                                        *(uint64_u *)local_b8 = *(int32_u *)a3;
                                        v3 = v12;
                                        a3 = v14;
                                        goto break_b40;
                                    case 33:
                                        local_b0 = 0;
                                        *(uint64_u *)local_b8 = *(uint64_u *)a3;
                                        v3 = 3;
                                        a3 = a3 + 8;
                                        goto break_b40;
                                    case 35:
                                        v12 = 1;
                                        v11 = v11 + 1;
                                        break;
                                    case 39:
                                        v12 = 2;
                                        v11 = v11 + 1;
                                        break;
                                    case 41:
                                        *(uint32_u *)local_b8 = *(uint32_u *)*(uint64_u *)a3;
                                        v3 = 1;
                                        a3 = a3 + 8;
                                        goto break_b40;
                                    case 42:
                                        *(uint32_u *)local_b8 = *(uint32_u *)a3;
                                        shadow_3 = 8;
                                        v3 = 1;
                                        rbx = (struct s_1413aebc0_32 *)1;
                                        a3 = a3 + 8;
                                        goto break_b40;
                                    case 43:
                                        v15 = *(ptr_u *)a3;
                                        shadow_3 = 16;
                                        *(uint32_u *)local_b8 = *(uint32_u *)v15;
                                        v3 = 1;
                                        rbx = (struct s_1413aebc0_32 *)1;
                                        a3 = a3 + 8;
                                        goto break_b40;
                                    case 46:
                                        *(uint64_u *)local_b8 = *(uint64_u *)a3;
                                        v3 = 4;
                                        a3 = a3 + 8;
                                        goto break_b40;
                                    case 48:
                                        *(uint32_u *)local_b8 = *(uint32_u *)a3;
                                        if (v12 == 2) {
                                            v3 = 2;
                                        } else {
                                            v3 = 1;
                                        }
                                        a3 = a3 + 8;
                                        rbx = (struct s_1413aebc0_32 *)(((uint64_t)rbx & 0xffffffffffffff00) | 1);
                                        break;
                                    default:
                                        __unreachable();
                                    }
                                }
                                if (v3 != 0) break;
                                v4 = v4 + 1;
                                if (v4 >= v1) break;
                            }
                        }
                    break_b40:
                        if (v3 == 1) {
                            *(ptr_u *)local_a8 = v7;
                            *(uint64_u *)&local_a8[8] = v4 - v11 - v5;
                            v16 = (struct s_1413aebc0_32 *)sub_1413acd80(96, (void *)this + 480);
                            if ((uint8_t)(uint64_t)rbx == 0) {
                                if (v16 != NULL) {
                                    v16->f0x8_64 = 0;
                                    v16->f0x0_64 = (uint64_t)&g_14200f3f8;
                                    v16->f0x10_8 = 0;
                                    v17 = v16->f0x26_8;
                                    v16->f0x20_32 = v16->f0x20_32 & 0xfffffc21;
                                    v16->f0x24_8 = v16->f0x24_8 & 0xa0;
                                    v16->f0x20_32 = v16->f0x20_32 | 0x21;
                                    v16->f0x24_8 = v16->f0x24_8 | 0x20;
                                    v16->f0x26_8 = (v17 & 0xf1) | 1;
                                    v16->f0x25_8 = 0;
                                    v16->f0x28_64 = 0;
                                    v16->f0x30_32 = v16->f0x30_32 & 0xffffffea;
                                    v16->f0x30_32 = v16->f0x30_32 | 0xa;
                                    v16->f0x0_64 = (uint64_t)&g_14200f578;
                                    v16->f0x18_64 = (uint64_t)&g_14200f5f8;
                                    v16->f0x34_8 = (v16->f0x34_8 & 0xfd) | 1;
                                    v16->f0x38_64 = *(int32_u *)local_b8;
                                    v16->f0x28_64 = (uint64_t)&v16->f0x5c_8;
                                    v16->f0x5c_8 = 0;
                                }
                            } else if (v16 != NULL) {
                                v16->f0x8_64 = 0;
                                v16->f0x0_64 = (uint64_t)&g_14200f3f8;
                                v16->f0x10_8 = 0;
                                v18 = v16->f0x26_8;
                                v16->f0x20_32 = v16->f0x20_32 & 0xfffffc21;
                                v16->f0x24_8 = v16->f0x24_8 & 0xa0;
                                v16->f0x20_32 = v16->f0x20_32 | 0x21;
                                v16->f0x24_8 = v16->f0x24_8 | 0x20;
                                v16->f0x26_8 = (v18 & 0xf1) | 1;
                                v16->f0x25_8 = 0;
                                v16->f0x28_64 = 0;
                                v16->f0x30_32 = v16->f0x30_32 & 0xffffffea;
                                v16->f0x30_32 = v16->f0x30_32 | 0xa;
                                v16->f0x34_8 = v16->f0x34_8 & 0xfc;
                                v16->f0x0_64 = (uint64_t)&g_14200f578;
                                v16->f0x18_64 = (uint64_t)&g_14200f5f8;
                                v16->f0x38_64 = *(uint32_u *)local_b8;
                                v16->f0x28_64 = (uint64_t)&v16->f0x5c_8;
                                v16->f0x5c_8 = 0;
                            }
                            v16->f0x30_32 = v16->f0x30_32 & 0xffffffe0;
                            v16->f0x30_32 = v16->f0x30_32 | (shadow_3 & 0x1f);
                            v16->f0x26_8 = v16->f0x26_8 & 0xfe;
                            v16->f0x26_8 = v16->f0x26_8 | (shadow_1 & 1);
                            VCALL(v16, 2)(v16, local_a8) /* likely */;
                            sub_1413ad9f0(this, v16, 1);
                            rbx = v16;
                        } else if (v3 == 2) {
                            local_48 = (uint64_t)v7;
                            local_40 = v4 - v11 - v5;
                            v19 = (struct s_1413aebc0_32 *)sub_1413acd80(96, (void *)this + 480);
                            if ((uint8_t)(uint64_t)rbx == 0 || v19 == NULL) {
                                if (v19 == NULL) goto L_b61;
                                v19->f0x8_64 = 0;
                                v19->f0x0_64 = (uint64_t)&g_14200f3f8;
                                v19->f0x10_8 = 0;
                                v20 = v19->f0x26_8;
                                v19->f0x20_32 = v19->f0x20_32 & 0xfffffc21;
                                v19->f0x24_8 = v19->f0x24_8 & 0xa0;
                                v19->f0x20_32 = v19->f0x20_32 | 0x21;
                                v19->f0x24_8 = v19->f0x24_8 | 0x20;
                                v19->f0x26_8 = (v20 & 0xf1) | 1;
                                v19->f0x25_8 = 0;
                                v19->f0x28_64 = 0;
                                v19->f0x30_32 = v19->f0x30_32 & 0xffffffea;
                                v19->f0x30_32 = v19->f0x30_32 | 0xa;
                                v19->f0x34_8 = v19->f0x34_8 | 3;
                            } else {
                                v19->f0x8_64 = 0;
                                v19->f0x0_64 = (uint64_t)&g_14200f3f8;
                                v19->f0x10_8 = 0;
                                v21 = v19->f0x26_8;
                                v19->f0x20_32 = v19->f0x20_32 & 0xfffffc21;
                                v19->f0x24_8 = v19->f0x24_8 & 0xa0;
                                v19->f0x20_32 = v19->f0x20_32 | 0x21;
                                v19->f0x24_8 = v19->f0x24_8 | 0x20;
                                v19->f0x26_8 = (v21 & 0xf1) | 1;
                                v19->f0x25_8 = 0;
                                v19->f0x28_64 = 0;
                                v19->f0x30_32 = v19->f0x30_32 & 0xffffffea;
                                v19->f0x30_32 = v19->f0x30_32 | 0xa;
                                v19->f0x34_8 = v19->f0x34_8 & 0xfe;
                                v19->f0x34_8 = v19->f0x34_8 | 2;
                            }
                            v19->f0x0_64 = (uint64_t)&g_14200f578;
                            v19->f0x18_64 = (uint64_t)&g_14200f5f8;
                            v19->f0x38_64 = *(uint64_u *)local_b8;
                            v19->f0x28_64 = (uint64_t)&v19->f0x5c_8;
                            v19->f0x5c_8 = 0;
                        L_b61:
                            v19->f0x30_32 = v19->f0x30_32 & 0xffffffe0;
                            v19->f0x30_32 = v19->f0x30_32 | (shadow_3 & 0x1f);
                            v19->f0x26_8 = v19->f0x26_8 & 0xfe;
                            v19->f0x26_8 = v19->f0x26_8 | (shadow_1 & 1);
                            VCALL(v19, 2)(v19, &local_48) /* likely */;
                            sub_1413ad9f0(this, v19, 1);
                            rbx = v19;
                        } else if (v3 == 3) {
                            rbx = (struct s_1413aebc0_32 *)sub_1413acd80(424, (void *)this + 480);
                            if (rbx != NULL) {
                                v22 = *(uint64_u *)local_b8;
                                rbx->f0x0_64 = (uint64_t)&g_14200f3f8;
                                rbx->f0x8_64 = 0;
                                rbx->f0x10_8 = 0;
                                v23 = rbx->f0x26_8;
                                rbx->f0x20_32 = rbx->f0x20_32 & 0xfffffc21;
                                rbx->f0x24_8 = rbx->f0x24_8 & 0xa0;
                                rbx->f0x20_32 = rbx->f0x20_32 | 0x21;
                                rbx->f0x24_8 = rbx->f0x24_8 | 0x20;
                                rbx->f0x26_8 = (v23 & 0xf1) | 1;
                                rbx->f0x25_8 = 0;
                                rbx->f0x0_64 = (uint64_t)&g_14200f608;
                                rbx->f0x18_64 = (uint64_t)&g_14200f688;
                                rbx->f0x28_64 = (uint64_t)&rbx->f0x1a3_8;
                                rbx->f0x38_64 = v22;
                                rbx->f0x30_32 = 0;
                                rbx->f0x40_64 = 0;
                                rbx->f0x1a3_8 = 0;
                                rbx->f0x20_32 = rbx->f0x20_32 & 0xffffffe6;
                                rbx->f0x20_32 = rbx->f0x20_32 | 6;
                            }
                            v24 = local_70;
                            local_58 = (uint64_t)v2 + v24;
                            local_50 = v4 - v24;
                            rbx->f0x26_8 = rbx->f0x26_8 & 0xfe;
                            rbx->f0x26_8 = rbx->f0x26_8 | (shadow_1 & 1);
                            rbx->f0x30_32 = local_b0;
                            VCALL(rbx, 2)(rbx, &local_58) /* likely */;
                            sub_1413ad9f0(this, rbx, 1);
                        } else if (v3 == 4) {
                            v25 = (struct class_14200f478 *)sub_1413acd80(40, (void *)this + 480);
                            if (v25 == NULL) {
                                sub_1413ad9f0(this, 0, 1);
                            } else {
                                v25->f0x8_64 = 0;
                                v25->f0x10_8 = 0;
                                v25->vt = (void *)&g_14200f478;
                                v26 = *(ptr_u *)local_b8;
                                v25->f0x18_64 = (uint64_t)v26;
                                if (v26 == NULL) {
                                    v27 = 0;
                                } else {
                                    v27 = 0xffffffffffffffff;
                                    do {
                                        v27 = v27 + 1;
                                    } while (*(uint8_t *)(v26 + v27) != 0);
                                }
                                v25->f0x20_64 = v27;
                                sub_1413ad9f0(this, v25, 1);
                            }
                        }
                    }
                }
                v28 = v4 + 1;
                v29 = v1 < v28 ? v1 : v28;
                v2 = v2 + v29;
                v30 = v1 - v29;
                local_80 = (uint64_t)v2;
                local_78 = v30;
                if (v1 != v29) goto continue_1413af28b;
                sub_1413af610(this);
                return;
            continue_1413aec1a:
                v4 = v4 + 1;
            } while (v4 < v1);
        }
        v31 = this->f0x40_64;
        *(ptr_u *)local_90 = v2;
        *(uint8_t *)&local_90[8] = v1;
        *(uint32_u *)local_a8 = 0;
        *(uint128_u *)&local_a8[8] = *(uint128_u *)local_90;
        if (v31 > 15) {
            v32 = this->f0x50_64;
            v33 = v32 + 1;
            if (v33 >= v32) {
                if (v33 > this->f0x58_64) {
                    v34 = (v33 >> 2) + v33;
                    sub_1413b0a30((void *)this + 72, __noarg, v34);
                }
            } else if (v33 < this->f0x58_64 >> 1) {
                v35 = v33;
                sub_1413b0a30((void *)this + 72, __noarg, v35);
            }
            v36 = (void *)this->f0x48_64;
            v37 = *(uint128_u *)local_a8;
            this->f0x50_64 = v33;
            v38 = *(uint64_u *)&local_a8[16];
            v39 = v36 + v33 * 24;
            *(uint128_u *)(v39 - 24) = v37;
            *(uint64_u *)(v39 - 8) = v38;
        } else {
            v40 = *(uint64_u *)&local_a8[16];
            v41 = (void *)this + v31 * 24;
            *(uint128_u *)(v41 + 96) = *(uint128_u *)local_a8;
            *(uint64_u *)(v41 + 112) = v40;
        }
        this->f0x40_64 = this->f0x40_64 + 1;
        break;
    continue_1413af28b:
        v1 = v30;
    }
    sub_1413af610(this);
    return;
}
