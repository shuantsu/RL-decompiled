/* class_14201d4b0::vf3_off32 @ 0x141527c00
 * name: class_14201d4b0::vf3_off32 (vtable); C name class_14201d4b0__vf3_off32
 * 644 bytes, 25 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141527c2e strcmp (import)
 *   0x141527c3d sub_141532de0
 *   0x141527c5f strcmp (import)
 *   0x141527c6e sub_141532de0
 *   0x141527c90 strcmp (import)
 *   0x141527c9f sub_141532de0
 *   0x141527cc1 strcmp (import)
 *   0x141527cd0 sub_141532de0
 *   0x141527cf2 strcmp (import)
 *   0x141527d01 sub_141532de0
 *   0x141527d23 strcmp (import)
 *   0x141527d32 sub_141532de0
 *   0x141527d54 strcmp (import)
 *   0x141527d63 sub_141532de0
 *   0x141527d85 strcmp (import)
 *   0x141527d94 sub_141532de0
 *   0x141527deb sub_141532de0
 *   0x141527df0 sub_1413cd0a0
 *   0x141527dff sub_141532de0
 *   0x141527e67 sub_141528a50
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142021f28 "redMultiplier"
 *   0x142021f38 "greenMultiplier"
 *   0x142021f48 "blueMultiplier"
 *   0x142021f58 "alphaMultiplier"
 *   0x142021f68 "redOffset"
 *   0x142021f78 "greenOffset"
 *   0x142021f88 "blueOffset"
 *   0x142021f98 "alphaOffset"
 *   0x142021fa4 "rgb"
 * class: class_14201d4b0 (slot 3 of its table at +0x20, overrides _purecall)
 * vtable slots:
 *   slot 3 of 0x14201d4f8 vtable_14201d4f8 [code]
 * interface:
 *   signature: i8@rax class_14201d4b0__vf3_off32(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_14152ac60 at 0x14152acb2, through class_14201a6b0::vf3 (vf3__purecall)
 */
struct s_141528a50_1; /* likely: accessed elsewhere (types.h) */

struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

// 0x141527c00 class_14201d4b0__vf3_off32 (644 bytes)
// likely: the result (heuristic)
int8_t class_14201d4b0__vf3_off32(struct class_14201a6b0 *this, struct s_141528a50_1 *a2, void *a3, struct s_1414d64f0_1 *a4, uint64_t a5)
{
    uint64_t v1, v3, v4, v13, v15, v17, v19, v21, v23, v25, v27;
    void *v2;
    uint128_t v5, v9, v12, v14, v16, v18, v20, v22, v24, v26;
    uint32_t v6, v7, v8, v10;
    int64_t v11;

    v1 = a5;
    v2 = *(ptr_u *)*(uint64_u *)a3;
    if ((uint32_t)strcmp(v2, "redMultiplier") /* likely */ != 0) {
        if ((uint32_t)strcmp(v2, "greenMultiplier") /* likely */ != 0) {
            if ((uint32_t)strcmp(v2, "blueMultiplier") /* likely */ != 0) {
                if ((uint32_t)strcmp(v2, "alphaMultiplier") /* likely */ != 0) {
                    if ((uint32_t)strcmp(v2, "redOffset") /* likely */ != 0) {
                        if ((uint32_t)strcmp(v2, "greenOffset") /* likely */ != 0) {
                            if ((uint32_t)strcmp(v2, "blueOffset") /* likely */ != 0) {
                                if ((uint32_t)strcmp(v2, "alphaOffset") /* likely */ != 0) {
                                    v3 = 0;
                                    for (;;) {
                                        if (*(uint8_t *)(v2 + v3) != *(uint8_t *)("rgb" + v3)) {
                                            v4 = sub_141528a50(this, a2, a3, a4, v1);
                                            break;
                                        }
                                        if (v3 == 3) {
                                            *(uint64_u *)((void *)this + 80) = 0;
                                            *(uint32_u *)((void *)this + 88) = 0;
                                            sub_141532de0(a4, a2, /*out xmm0*/ &v5);
                                            if ((uint8_t)sub_1413cd0a0(v5) != 0) {
                                                v6 = 0;
                                                v7 = 0;
                                                v8 = 0;
                                            } else {
                                                sub_141532de0(a4, a2, /*out xmm0*/ &v9);
                                                v10 = f64_to_i64_trunc(as_f64((uint64_t)v9));
                                                v6 = (uint8_t)(v10 >> 16);
                                                v7 = (uint8_t)(v10 >> 8);
                                                v8 = (uint8_t)v10;
                                            }
                                            v11 = v8;
                                            *(float_u *)((void *)this + 96) = (float)(int64_t)(uint64_t)v6;
                                            *(float_u *)((void *)this + 100) = (float)(int64_t)(uint64_t)v7;
                                            *(float_u *)((void *)this + 104) = (float)v11;
                                            v4 = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
                                            break;
                                        }
                                        v3 = v3 + 1;
                                    }
                                } else {
                                    sub_141532de0(a4, a2, /*out xmm0*/ &v12, /*out rax*/ &v13);
                                    *(float_u *)((void *)this + 108) = (float)as_f64((uint64_t)v12);
                                    v4 = (v13 & 0xffffffffffffff00) | 1;
                                }
                            } else {
                                sub_141532de0(a4, a2, /*out xmm0*/ &v14, /*out rax*/ &v15);
                                *(float_u *)((void *)this + 104) = (float)as_f64((uint64_t)v14);
                                v4 = (v15 & 0xffffffffffffff00) | 1;
                            }
                        } else {
                            sub_141532de0(a4, a2, /*out xmm0*/ &v16, /*out rax*/ &v17);
                            *(float_u *)((void *)this + 100) = (float)as_f64((uint64_t)v16);
                            v4 = (v17 & 0xffffffffffffff00) | 1;
                        }
                    } else {
                        sub_141532de0(a4, a2, /*out xmm0*/ &v18, /*out rax*/ &v19);
                        *(float_u *)((void *)this + 96) = (float)as_f64((uint64_t)v18);
                        v4 = (v19 & 0xffffffffffffff00) | 1;
                    }
                } else {
                    sub_141532de0(a4, a2, /*out xmm0*/ &v20, /*out rax*/ &v21);
                    *(float_u *)((void *)this + 92) = (float)as_f64((uint64_t)v20);
                    v4 = (v21 & 0xffffffffffffff00) | 1;
                }
            } else {
                sub_141532de0(a4, a2, /*out xmm0*/ &v22, /*out rax*/ &v23);
                *(float_u *)((void *)this + 88) = (float)as_f64((uint64_t)v22);
                v4 = (v23 & 0xffffffffffffff00) | 1;
            }
        } else {
            sub_141532de0(a4, a2, /*out xmm0*/ &v24, /*out rax*/ &v25);
            *(float_u *)((void *)this + 84) = (float)as_f64((uint64_t)v24);
            v4 = (v25 & 0xffffffffffffff00) | 1;
        }
    } else {
        sub_141532de0(a4, a2, /*out xmm0*/ &v26, /*out rax*/ &v27);
        *(float_u *)((void *)this + 80) = (float)as_f64((uint64_t)v26);
        v4 = (v27 & 0xffffffffffffff00) | 1;
    }
    return v4;
}
