/* class_1420159c0::vf57 @ 0x141469d30
 * name: class_1420159c0::vf57 (vtable); C name class_1420159c0__vf57
 * 1045 bytes, 36 blocks, 228 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141469d4e sub_1413cc2a0
 *   0x141469d8d sub_1413cc2a0
 *   0x141469da8 sub_14147a9d0
 *   0x141469dc3 sub_14147a720
 *   0x141469de4 (indirect)
 *   0x141469df2 class_142015520::class_142015520
 *   0x141469e0b sub_14135f700
 *   0x141469ebf (indirect)
 *   0x141469ed9 class_1420154a0::class_1420154a0
 *   0x141469f3a (indirect)
 *   0x141469ffb (indirect)
 *   0x14146a038 class_142015480::class_142015480 (2)
 *   0x14146a08d sub_141459570
 *   0x14146a095 sub_14135f700
 *   0x14146a10c __security_check_cookie
 *   0x14146a12b sub_14135f700
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142015460 g_142015460 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420159c0 (slot 57, overrides class_1420107d0::vf57) [likely]
 * vtable slots:
 *   slot 57 of 0x1420159c0 vtable_1420159c0 [code]
 * interface:
 *   signature: i64@rax class_1420159c0__vf57(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420159c0; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64 */

struct class_142015520; /* likely: a class, its layout is in types.h */

struct class_1420154a0; /* likely: a class, its layout is in types.h */

struct class_142015460; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x14_8, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x24_64, f0x2c_32, f0x30_32, f0x34_8, f0x34_32, f0x35_32, f0x39_16, f0x3b_8, f0x3c_64 */

struct class_142015480; /* likely: a class, its layout is in types.h */

// 0x141469d30 class_1420159c0__vf57 (1045 bytes)
// likely: the result (heuristic)
uint64_t class_1420159c0__vf57(struct class_1420159c0 *this)
{
    uint64_t v1, v2, v3, v4, v11;
    bool v5;
    struct class_142015520 *v6, *v7, *v10;
    void *v8, *v13, *v20, *v23;
    struct class_142015520 *v9;
    uint32_t v12, v18, v19, v26, v27;
    struct class_142015480 *v14;
    struct class_142015460 *v15;
    uint128_t v16;
    int8_t v17, v25;
    float v21, v22;
    struct class_1420154a0 *v24;
    uint8_t local_d8[4];
    uint8_t local_d4[92];

    if (sub_1413cc2a0(this) == 0) {
        return this->f0xf0_64;
    }
    if (this->f0xf0_64 != 0) {
        return this->f0xf0_64;
    }
    v1 = sub_1413cc2a0(this);
    v2 = (uint64_t)local_d8;
    v3 = 3;
    for (;;) {
        *(uint32_u *)v2 = 0;
        sub_14147a9d0(v2);
        if (v3 != 1) {
            v2 = v2 + 32;
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    v4 = sub_14147a720(v1, local_d8, (uint32_t)(v3 + 2));
    v5 = v4 == 0;
    if (v5) {
        v6 = (struct class_142015520 *)this->f0xf0_64;
        if (v6 != NULL) {
            sub_14135f700(v6);
        }
        this->f0xf0_64 = 0;
        v7 = NULL;
    } else {
        v8 = *(ptr_u *)&g_14251f348;
        v9 = (struct class_142015520 *)VCALL(v8, 10)(v8, (uint32_t)(v3 + 47), 0) /* likely */;
        if (v9 == NULL) {
            v7 = NULL;
        } else {
            v7 = (struct class_142015520 *)class_142015520__ctor(v9, 0);
        }
        v10 = (struct class_142015520 *)this->f0xf0_64;
        if (v10 != NULL) {
            sub_14135f700(v10);
        }
        this->f0xf0_64 = (uint64_t)v7;
        if (!v5) {
            v11 = (uint64_t)local_d4;
            do {
                v12 = *(uint32_u *)(v11 - 4);
                if (v12 == 1) {
                    v13 = *(ptr_u *)&g_14251f348;
                    v14 = (struct class_142015480 *)VCALL(v13, 10)(v13, 72, 0) /* likely */;
                    if (v14 == NULL) {
                        v15 = NULL;
                    } else {
                        v16 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(v11 + 20));
                        v15 = (struct class_142015460 *)class_142015480__ctor_2(v14, v_fconvert64to32x2(insert128(v16, as_u64(as_f64((uint64_t)v16) * 3.141592653589793 / 180.0), 0, 64)), *(uint32_u *)(v11 + 24), *(uint32_u *)v11, *(uint32_u *)(v11 + 4), 1);
                    }
                    v15->f0x30_f32 = *(float_u *)(v11 + 8) / 100.0f;
                    v15->f0x34_32 = *(uint32_u *)(v11 + 12);
                    v17 = *(uint8_t *)(v11 + 16);
                    v18 = ((uint32_t)(uint8_t)v17 >> 1) & 0x10;
                    v19 = (v17 & 0x40) == 0 ? v18 : v18 | 0x40;
                    v15->f0x18_32 = v17 > -1 ? v19 : v19 | 0x80;
                } else if (v12 == 2) {
                    v20 = *(ptr_u *)&g_14251f348;
                    v15 = (struct class_142015460 *)VCALL(v20, 10)(v20, 72, 0) /* likely */;
                    if (v15 == NULL) {
                        *(float_u *)48 = *(float_u *)(v11 + 8) / 100.0f;
                        v15 = NULL;
                    } else {
                        v21 = *(float_u *)v11;
                        v22 = *(float_u *)(v11 + 4);
                        v15->vt = (void *)&g_141dfa7f0;
                        v15->f0x8_32 = 1;
                        v15->f0x10_32 = 0;
                        v15->f0x14_8 = 0;
                        v15->f0x18_32 = 0;
                        v15->f0x1c_32 = 1;
                        v15->f0x20_32 = 0x42c80000;
                        v15->f0x24_64 = 0x42c80000;
                        v15->f0x2c_32 = 0;
                        v15->f0x30_32 = 0x3f800000;
                        v15->f0x35_32 = 0xff0000;
                        v15->f0x34_8 = 0;
                        v15->f0x39_16 = 0;
                        v15->f0x3b_8 = 0;
                        v15->f0x18_32 = v15->f0x18_32 & 0xfffffff8;
                        v15->f0x3c_64 = 0;
                        v15->vt = (void *)&g_142015460;
                        v15->f0x1c_32 = 1;
                        v15->f0x20_f32 = v21 * 20.0f;
                        v15->f0x24_f32 = v22 * 20.0f;
                        v15->f0x30_f32 = *(float_u *)(v11 + 8) / 100.0f;
                    }
                } else {
                    if (v12 != 3) goto continue_b27;
                    v23 = *(ptr_u *)&g_14251f348;
                    v24 = (struct class_1420154a0 *)VCALL(v23, 10)(v23, 72, 0) /* likely */;
                    if (v24 == NULL) {
                        v15 = NULL;
                    } else {
                        v15 = (struct class_142015460 *)class_1420154a0__ctor(v24, *(uint32_u *)v11, *(uint32_u *)(v11 + 4), 1);
                    }
                    v15->f0x30_f32 = *(float_u *)(v11 + 8) / 100.0f;
                    v15->f0x34_32 = *(uint32_u *)(v11 + 12);
                    v25 = *(uint8_t *)(v11 + 16);
                    v26 = ((uint32_t)(uint8_t)v25 >> 1) & 0x10;
                    v27 = (v25 & 0x40) == 0 ? v26 : v26 | 0x40;
                    v15->f0x18_32 = v25 > -1 ? v27 : v27 | 0x80;
                }
                sub_141459570(this->f0xf0_64, v15);
                sub_14135f700(v15);
            continue_b27:
                v11 = v11 + 32;
                v4 = v4 - 1;
            } while (v4 != 0);
            v7 = (struct class_142015520 *)this->f0xf0_64;
        }
    }
    return (uint64_t)v7;
}
