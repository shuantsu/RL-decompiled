/* sub_140321410 @ 0x140321410
 * 2080 bytes, 77 blocks, 480 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14032150d atan2f (import)
 *   0x14032169e sqrt (import)
 *   0x140321728 sqrt (import)
 *   0x1403217e7 sqrt (import)
 *   0x14032186c powf (import)
 *   0x140321904 sqrt (import)
 *   0x1403219a8 powf (import)
 *   0x140321a82 sqrt (import)
 *   0x140321b42 powf (import)
 *   0x140321baf powf (import)
 * structure: 37 ifs, 1 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 53 loads from read-only memory folded
 * globals:
 *   0x1423c1880 g_1423c1880 read|addr|indexed 4
 *   0x1423db758 g_1423db758 read 4
 *   0x1423db75c g_1423db75c read 4
 *   0x1423db760 g_1423db760 read 4
 *   0x1423db764 g_1423db764 read 4
 *   0x1423db768 g_1423db768 read 4
 *   0x1423db76c g_1423db76c read 4
 *   0x1423db770 g_1423db770 read 4
 *   0x1423db774 g_1423db774 read 4
 *   0x1423db778 g_1423db778 read 4
 *   0x1423db784 g_1423db784 read|addr|indexed 4
 *   0x1423db7ac g_1423db7ac read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_140321410(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140321410_0 (likely: the first parameter of 2 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_140321410_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140321410_0) == 36, "");

struct s_140321410_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140321410_1) == 12, "");

// 0x140321410 sub_140321410 (2080 bytes)
// likely: the result (heuristic)
struct s_140321410_0 *sub_140321410(struct s_140321410_0 *a1, struct s_140321410_1 *a2)
{
    uint64_t r8; // = r8 at entry
    uint32_t v1, v10, v16;
    uint128_t v2, v26;
    uint64_t v3, v8, v15, v20, v39;
    int32_t v4, v5, v9, v13, v17, v19;
    float v6, v7, v18, v21, v23, v24, v27, v28, v30, v31, v34, v35, v36, v38;
    void *v11, *v12;
    int64_t v14;
    double v22, v25, v29, v32, v33, v37;

    *(uint128_u *)a1 = 0;
    *(uint128_u *)&a1->f0x10_32 = 0;
    *(uint128_u *)&a1->f0x20_32 = 0;
    a1->f0x0_32 = *(uint32_u *)&g_1423db758;
    a1->f0x4_32 = *(uint32_u *)&g_1423db75c;
    a1->f0x8_32 = *(uint32_u *)&g_1423db760;
    a1->f0xc_32 = *(uint32_u *)&g_1423db764;
    a1->f0x10_32 = *(uint32_u *)&g_1423db768;
    a1->f0x14_32 = *(uint32_u *)&g_1423db76c;
    a1->f0x18_32 = *(uint32_u *)&g_1423db770;
    a1->f0x1c_32 = *(uint32_u *)&g_1423db774;
    a1->f0x20_32 = *(uint32_u *)&g_1423db778;
    v1 = a2->f0x0_32;
    if (!(as_f32(v1 & 0x7fffffff) > 0.0001f)) {
        if (!(as_f32((uint32_t)((uint128_t)a2->f0x4_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.0001f)) goto L_b7;
    }
    v2 = atan2f(a2->f0x4_32, v1) /* likely */;
    v3 = 1;
    v4 = 2;
    r8 = __clobbered_r8;
    do {
        v5 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v3)) * as_f32((uint32_t)v2) * 65536.0f / 6.2831855f);
        v6 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((uint64_t)(uint32_t)v5 >> 2) & 0x3fff) << 2));
        v7 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((uint64_t)(uint32_t)(v5 + 16384) >> 2) & 0x3fff) << 2));
        if ((int32_t)v3 > 2) goto continue_b6;
        v8 = (uint32_t)v3;
        do {
            v9 = v8 + 1;
            v10 = v9 * (uint32_t)v8;
            v11 = (void *)a1 + ((int64_t)(int32_t)(v10 - (uint32_t)v3) << 2);
            *(float_u *)v11 = v6 * *(float_u *)v11;
            v12 = (void *)a1 + ((int64_t)(int32_t)(v10 + v3) << 2);
            *(float_u *)v12 = v7 * *(float_u *)v12;
            v8 = (uint32_t)v9;
        } while (v9 < 3);
        r8 = (uint32_t)v9;
    continue_b6:
        v13 = v4 - 1;
        v3 = (uint32_t)v3 + 1;
        v4 = v13;
    } while (v4 > 0);
L_b7:
    v14 = 0;
    do {
        v15 = v14 + (uint64_t)g_1423db7ac;
        v16 = *(uint32_u *)(g_1423db784 + v14);
        v17 = -*(uint32_u *)v15;
        v18 = a2->f0x8_f32;
        v19 = v17 < 0 ? *(uint32_u *)v15 : (uint32_t)v17;
        if (v16 <= 5) {
            v20 = (uint64_t)*(uint32_u *)(((int64_t)(int32_t)v16 << 2) + 5371993136) + 0x140000000;
            switch ((int64_t)(int32_t)v16) {
            case 0:
                v18 = 1.0f;
                goto continue_b75;
            case 1:
                if (v19 == 0) goto continue_b75;
                if (v19 == 1) {
                    v21 = 1.0f - v18 * v18;
                    if (!(as_f32((uint32_t)(insert128(0x3f800000, as_u32(v21), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.0001f)) {
                        v18 = -0.0f;
                        goto continue_b75;
                    }
                    v22 = (double)v21;
                    if (0.0 > v22) {
                        v18 = as_f32(as_u32((float)as_f64((uint64_t)sqrt(v20, (uint32_t)v19, v22, 7.0f) /* likely */)) ^ 0x80000000);
                        r8 = __clobbered_r8;
                        goto continue_b75;
                    }
                    v18 = as_f32(as_u32((float)as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v22)))) ^ 0x80000000);
                    goto continue_b75;
                }
                break;
            case 2:
                if (v19 == 0) {
                    v18 = v18 * 3.0f * v18 * 0.5f - 0.5f;
                    goto continue_b75;
                }
                if (v19 == 1) {
                    v23 = 1.0f - v18 * v18;
                    if (!(as_f32(as_u32(v23) & 0x7fffffff) > 0.0001f)) {
                        v24 = 0.0f;
                    } else {
                        v25 = (double)v23;
                        if (0.0 > v25) {
                            v26 = sqrt(v20, (uint32_t)v19, v25, 7.0f) /* likely */;
                            r8 = __clobbered_r8;
                        } else {
                            v26 = v_fsqrt64x2((uint128_t)as_u64(v25));
                        }
                        v24 = (float)as_f64((uint64_t)v26);
                    }
                    v18 = v18 * -3.0f * v24;
                    goto continue_b75;
                }
                if (v19 == 2) {
                    v18 = (v18 * v18 - 1.0f) * -3.0f;
                    goto continue_b75;
                }
                break;
            case 3:
                if (v19 == 0) {
                    v18 = v18 * 5.0f * v18 * v18 * 0.5f - v18 * 3.0f * 0.5f;
                    goto continue_b75;
                }
                if (v19 == 1) {
                    v27 = 1.0f - v18 * v18;
                    if (!(as_f32(as_u32(v27) & 0x7fffffff) > 0.0001f)) {
                        v28 = 0.0f;
                    } else {
                        v29 = (double)v27;
                        if (0.0 > v29) {
                            v28 = (float)as_f64((uint64_t)sqrt(v20, (uint32_t)v19, v29, 7.0f) /* likely */);
                            r8 = __clobbered_r8;
                        } else {
                            v28 = (float)as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v29)));
                        }
                    }
                    v18 = (v18 * 5.0f * v18 - 1.0f) * (v28 * -3.0f * 0.5f);
                    goto continue_b75;
                }
                if (v19 == 2) {
                    v18 = (v18 * v18 * v18 - v18) * -15.0f;
                    goto continue_b75;
                }
                if (v19 == 3) {
                    v18 = as_f32((uint32_t)powf(v20, (uint32_t)v19, r8, 7.0f) /* likely */) * -15.0f;
                    r8 = __clobbered_r8;
                    goto continue_b75;
                }
                break;
            case 4:
                if (v19 == 0) {
                    v18 = (3.0f - v18 * 30.0f * v18 + v18 * 35.0f * v18 * v18 * v18) * 0.125f;
                    goto continue_b75;
                }
                if (v19 == 1) {
                    v30 = 1.0f - v18 * v18;
                    if (!(as_f32(as_u32(v30) & 0x7fffffff) > 0.0001f)) {
                        v31 = 0.0f;
                    } else {
                        v32 = (double)v30;
                        if (0.0 > v32) {
                            v33 = as_f64((uint64_t)sqrt(v20, (uint32_t)v19, v32, 7.0f) /* likely */);
                            r8 = __clobbered_r8;
                        } else {
                            v33 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v32)));
                        }
                        v31 = (float)v33;
                    }
                    v18 = (v18 * 7.0f * v18 - 3.0f) * (v18 * -2.5f * v31);
                    goto continue_b75;
                }
                if (v19 == 2) {
                    v18 = (1.0f - v18 * 8.0f * v18 + v18 * 7.0f * v18 * v18 * v18) * -7.5f;
                    goto continue_b75;
                }
                if (v19 == 3) {
                    v18 = as_f32((uint32_t)powf(v20, (uint32_t)v19, r8, 7.0f) /* likely */) * (v18 * -105.0f);
                    r8 = __clobbered_r8;
                    goto continue_b75;
                }
                if (v19 == 4) {
                    v34 = v18 * v18 - 1.0f;
                    v18 = v34 * v34 * 105.0f;
                    goto continue_b75;
                }
                break;
            case 5:
                if (v19 == 0) {
                    v18 = (15.0f - v18 * 70.0f * v18 + v18 * 63.0f * v18 * v18 * v18) * (v18 * 0.125f);
                    goto continue_b75;
                }
                if (v19 == 1) {
                    v35 = 1.0f - v18 * v18;
                    if (!(as_f32(as_u32(v35) & 0x7fffffff) > 0.0001f)) {
                        v36 = 0.0f;
                    } else {
                        v37 = (double)v35;
                        if (0.0 > v37) {
                            v36 = (float)as_f64((uint64_t)sqrt(v20, (uint32_t)v19, v37, 7.0f) /* likely */);
                            r8 = __clobbered_r8;
                        } else {
                            v36 = (float)as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v37)));
                        }
                    }
                    v18 = (1.0f - v18 * 14.0f * v18 + v18 * 21.0f * v18 * v18 * v18) * (v36 * -1.875f);
                    goto continue_b75;
                }
                if (v19 == 2) {
                    v18 = (v18 - v18 * 4.0f * v18 * v18 + v18 * 3.0f * v18 * v18 * v18 * v18) * -52.5f;
                    goto continue_b75;
                }
                if (v19 == 3) {
                    v18 = as_f32((uint32_t)powf(v20, (uint32_t)v19, r8, 7.0f) /* likely */) * -52.5f * (v18 * 9.0f * v18 - 1.0f);
                    r8 = __clobbered_r8;
                    goto continue_b75;
                }
                if (v19 == 4) {
                    v38 = v18 * v18 - 1.0f;
                    v18 = v38 * v38 * (v18 * 945.0f);
                    goto continue_b75;
                }
                if (v19 == 5) {
                    v18 = as_f32((uint32_t)powf(v20, (uint32_t)v19, r8, 7.0f) /* likely */) * -945.0f;
                    r8 = __clobbered_r8;
                    goto continue_b75;
                }
                break;
            default:
                __unreachable();
            }
        }
        v18 = 0.0f;
    continue_b75:
        v39 = (uint64_t)a1 + v14 + 4;
        *(float_u *)v39 = v18 * *(float_u *)v39;
        v14 = v14 + 4;
    } while (v14 < 32);
    return a1;
}
