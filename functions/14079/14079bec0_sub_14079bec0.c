/* sub_14079bec0 @ 0x14079bec0
 * 1464 bytes, 48 blocks, 357 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14079bf1f memset (import)
 *   0x14079bf83 sub_14079d410
 *   0x14079bf8f sub_14079fdd0
 *   0x14079bf9c sub_14042f1b0
 *   0x14079bfb5 sub_14079fdd0
 *   0x14079bfc3 sub_14042f1b0
 *   0x14079bff1 sub_140324820
 *   0x14079c000 sub_1402d35a0
 *   0x14079c07a sub_14079d410
 *   0x14079c086 sub_14079fdd0
 *   0x14079c093 sub_14042f1b0
 *   0x14079c0ac sub_14079fdd0
 *   0x14079c0ba sub_14042f1b0
 *   0x14079c0e7 sub_140324820
 *   0x14079c0f6 sub_1402d35a0
 *   0x14079c103 sub_14079d410
 *   0x14079c10f sub_14079fdd0
 *   0x14079c11c sub_14042f1b0
 *   0x14079c135 sub_14079fdd0
 *   0x14079c143 sub_14042f1b0
 *   0x14079c170 sub_140324820
 *   0x14079c17f sub_1402d35a0
 *   0x14079c39a sub_14079d410
 *   0x14079c3a6 sub_14079fdd0
 *   0x14079c3b3 sub_14042f1b0
 *   0x14079c3ce sub_14079fdd0
 *   0x14079c3dc sub_14042f1b0
 *   0x14079c409 sub_140324820
 *   0x14079c418 sub_1402d35a0
 *   0x14079c458 __security_check_cookie
 * structure: 27 ifs, 0 switches, 7 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14079bec0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d28b0_1 (likely: the first parameter of 87 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14079bec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[32];
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[32];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[32];
    union { uint32_t f0x98_32; float f0x98_f32; };
    union { uint32_t f0x9c_32; float f0x9c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079bec0_32) == 160, "");

struct s_14079bec0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079bec0_33) == 40, "");

struct s_14079d410_0; /* likely: accessed elsewhere (types.h) */

struct s_14079fdd0_0; /* likely: accessed elsewhere (types.h) */

struct s_14079bec0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14079bec0_32 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079bec0_34) == 16, "");

struct s_14079bec0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14079bec0_32 * */
    uint64_t f0x8_64; /* struct s_14079bec0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079bec0_35) == 16, "");

// 0x14079bec0 sub_14079bec0 (1464 bytes)
// likely: that there is no result (heuristic)
void sub_14079bec0(void *a1, int32_t a2)
{
    uint64_t v1, v4, v5, v8, v16, v20, v23, v30;
    struct s_14079bec0_32 *v2, *v9, *v11, *v24, *v25, *v26, *v27;
    struct s_14079bec0_33 *v3, *v28;
    void *v6, *v7, *v13, *v14, *v15, *v17, *v18, *v19, *v29;
    struct s_14079fdd0_0 *v10, *v12;
    struct s_14079bec0_35 *v21;
    struct s_14079bec0_34 *v22;
    uint64_t local_278;
    uint8_t local_270[16];
    uint64_t local_260;
    uint64_t local_258;
    uint32_t local_250;
    uint32_t local_24c;
    uint64_t local_248;
    uint64_t local_240;
    uint8_t local_238[496];

    if (a2 < 2) {
        return;
    }
    local_248 = (uint64_t)a1;
    local_240 = (uint64_t)a1 + (((int64_t)a2 * 5 - 5) << 3);
    memset(local_238, 0, 496) /* likely */;
    local_278 = (uint64_t)&local_248;
    v1 = (uint64_t)&local_248;
    do {
        v2 = *(ptr_u *)v1;
        v3 = *(ptr_u *)(v1 + 8);
        v4 = (int64_t)mulhi_s64((uint64_t)v3 - (uint64_t)v2, 0x6666666666666667) >> 4;
        v5 = (v4 >> 63) + 1 + v4;
        if ((int64_t)v5 >= 9) {
            do {
                v6 = (void *)v2 + (v5 >> 1) * 40;
                sub_14079d410(local_270, v6);
                sub_14079fdd0(v6, v2);
                v7 = (void *)v2 + 16;
                sub_14042f1b0(v6 + 16, v7);
                *(uint32_u *)(v6 + 32) = v2->f0x20_32;
                *(uint32_u *)(v6 + 36) = v2->f0x24_32;
                sub_14079fdd0(v2, local_270);
                sub_14042f1b0(v7, &local_260);
                v2->f0x20_32 = local_250;
                v2->f0x24_32 = local_24c;
                local_258 = 0;
                v8 = local_260;
                if (v8 != 0) {
                    sub_140324820(v8) /* likely */;
                    local_260 = 0;
                }
                sub_1402d35a0(local_270);
                v9 = v2;
                v10 = (void *)v3 + 40;
                for (;;) {
                    v11 = (void *)v9 + 40;
                    if ((uint64_t)v11 > (uint64_t)v3) {
                        v12 = v10;
                    } else {
                        if ((int32_t)f32_to_i32_trunc(v2->f0x24_f32 + v2->f0x20_f32 - (v9->f0x4c_f32 + v9->f0x48_f32)) < 1) {
                            v9 = v11;
                            continue;
                        }
                        v12 = v10;
                    }
                    for (;;) {
                        v10 = (void *)v12 - 40;
                        if ((uint64_t)v10 <= (uint64_t)v2) break;
                        if ((int32_t)f32_to_i32_trunc(v2->f0x24_f32 + v2->f0x20_f32 - (*(float_u *)((void *)v12 - 8) + *(float_u *)((void *)v12 - 4))) > -1) {
                            v12 = v10;
                        } else {
                            break;
                        }
                    }
                    if ((uint64_t)v11 > (uint64_t)v10) break;
                    sub_14079d410(local_270, v11);
                    sub_14079fdd0(v11, v10);
                    v13 = (void *)v12 - 24;
                    sub_14042f1b0((void *)v9 + 56, v13);
                    v14 = (void *)v12 - 8;
                    v9->f0x48_32 = *(uint32_u *)v14;
                    v15 = (void *)v12 - 4;
                    v9->f0x4c_32 = *(uint32_u *)v15;
                    sub_14079fdd0(v10, local_270);
                    sub_14042f1b0(v13, &local_260);
                    *(uint32_u *)v14 = local_250;
                    *(uint32_u *)v15 = local_24c;
                    local_258 = 0;
                    v16 = local_260;
                    if (v16 != 0) {
                        sub_140324820(v16) /* likely */;
                        local_260 = 0;
                    }
                    sub_1402d35a0(local_270);
                    v9 = v11;
                }
                sub_14079d410(local_270, v2);
                sub_14079fdd0(v2, v10);
                v17 = (void *)v12 - 24;
                sub_14042f1b0(v7, v17);
                v18 = (void *)v12 - 8;
                v2->f0x20_32 = *(uint32_u *)v18;
                v19 = (void *)v12 - 4;
                v2->f0x24_32 = *(uint32_u *)v19;
                sub_14079fdd0(v10, local_270);
                sub_14042f1b0(v17, &local_260);
                *(uint32_u *)v18 = local_250;
                *(uint32_u *)v19 = local_24c;
                local_258 = 0;
                v20 = local_260;
                if (v20 != 0) {
                    sub_140324820(v20) /* likely */;
                    local_260 = 0;
                }
                sub_1402d35a0(local_270);
                if ((int64_t)((uint64_t)v10 - (uint64_t)v2 - 40) / 40 < (int64_t)((uint64_t)v3 - (uint64_t)v11) / 40) {
                    if ((uint64_t)v3 > (uint64_t)v11) {
                        v21 = (struct s_14079bec0_35 *)local_278;
                        v21->f0x0_64 = (uint64_t)v11;
                        v21->f0x8_64 = (uint64_t)v3;
                        local_278 = (uint64_t)v21 + 16;
                    }
                    if ((uint64_t)v2 + 40 < (uint64_t)v10) {
                        v3 = (void *)v12 - 80;
                        goto continue_b26;
                    }
                } else {
                    if ((uint64_t)v2 + 40 < (uint64_t)v10) {
                        v22 = (struct s_14079bec0_34 *)local_278;
                        v22->f0x0_64 = (uint64_t)v2;
                        v22->f0x8_64 = (uint64_t)v12 - 80;
                        local_278 = (uint64_t)v22 + 16;
                    }
                    if ((uint64_t)v3 > (uint64_t)v11) {
                        v2 = v11;
                        goto continue_b26;
                    }
                }
                v1 = local_278;
                goto continue_b45;
            continue_b26:
                v23 = (int64_t)mulhi_s64((uint64_t)v3 - (uint64_t)v2, 0x6666666666666667) >> 4;
                v5 = (v23 >> 63) + 1 + v23;
            } while ((int64_t)v5 > 8);
            v1 = local_278;
        }
        if ((uint64_t)v3 <= (uint64_t)v2) goto continue_b45;
        v24 = (void *)v2 + 40;
        do {
            if ((uint64_t)v24 > (uint64_t)v3) {
                v25 = v2;
            } else {
                if ((uint64_t)v3 - (uint64_t)v24 + 40 < 160) {
                    v26 = v24;
                    v25 = v2;
                } else {
                    v25 = v2;
                    v26 = v24;
                    do {
                        v27 = (int32_t)f32_to_i32_trunc(v25->f0x24_f32 + v25->f0x20_f32 - (v26->f0x24_f32 + v26->f0x20_f32)) < 1 ? v25 : v26;
                        v25 = (struct s_14079bec0_32 *)((int32_t)f32_to_i32_trunc(v27->f0x24_f32 + v27->f0x20_f32 - (v26->f0x4c_f32 + v26->f0x48_f32)) < 1 ? (uint64_t)v27 : (uint64_t)v26 + 40);
                        if ((int32_t)f32_to_i32_trunc(v25->f0x24_f32 + v25->f0x20_f32 - (v26->f0x74_f32 + v26->f0x70_f32)) >= 1) {
                            v25 = (void *)v26 + 80;
                        }
                        if ((int32_t)f32_to_i32_trunc(v25->f0x24_f32 + v25->f0x20_f32 - (v26->f0x9c_f32 + v26->f0x98_f32)) >= 1) {
                            v25 = (void *)v26 + 120;
                        }
                        v26 = (void *)v26 + 160;
                    } while ((uint64_t)v26 <= (uint64_t)v3 - 120);
                }
                while ((uint64_t)v26 <= (uint64_t)v3) {
                    v25 = (int32_t)f32_to_i32_trunc(v25->f0x24_f32 + v25->f0x20_f32 - (v26->f0x24_f32 + v26->f0x20_f32)) < 1 ? v25 : v26;
                    v26 = (void *)v26 + 40;
                }
            }
            v28 = (void *)v3 - 40;
            sub_14079d410(local_270, v25);
            sub_14079fdd0(v25, v3);
            v29 = (void *)v3 + 16;
            sub_14042f1b0((void *)v25 + 16, v29);
            v25->f0x20_32 = v3->f0x20_32;
            v25->f0x24_32 = v3->f0x24_32;
            sub_14079fdd0(v3, local_270);
            sub_14042f1b0(v29, &local_260);
            v3->f0x20_32 = local_250;
            v3->f0x24_32 = local_24c;
            local_258 = 0;
            v30 = local_260;
            if (v30 != 0) {
                sub_140324820(v30) /* likely */;
                local_260 = 0;
            }
            sub_1402d35a0(local_270);
            v3 = v28;
        } while ((uint64_t)v3 > (uint64_t)v2);
    continue_b45:
        v1 = v1 - 16;
        local_278 = v1;
    } while (v1 >= (uint64_t)&local_248);
    return;
}
