/* sub_1403c4830 @ 0x1403c4830
 * 991 bytes, 59 blocks, 258 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c4866 sub_1402dbf50
 *   0x1403c488b sub_1403bd850
 *   0x1403c48b1 wcsstr (import)
 *   0x1403c48fe sub_140396550
 *   0x1403c490e sub_1403197c0
 *   0x1403c4967 sub_140324c10
 *   0x1403c4987 sub_140324e20
 *   0x1403c49c9 sub_1402d7bd0
 *   0x1403c49e7 sub_140324c10
 *   0x1403c4a38 (indirect)
 *   0x1403c4a5e QueryPerformanceCounter (import)
 *   0x1403c4a94 sub_1403b0f80
 *   0x1403c4aa4 QueryPerformanceCounter (import)
 *   0x1403c4afc sub_140396550
 *   0x1403c4b1c sub_1403bd850
 *   0x1403c4b5e sub_140396550
 *   0x1403c4b95 sub_140396550
 *   0x1403c4bac sub_140324820
 *   0x1403c4bbe sub_140324820
 *   0x1403c4bea sub_140396550
 * structure: 27 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141b6d310 u"StaticLoadSeekfreeObject %s"
 *   0x141b6d350 u"Loaded SeekFree object %s in %d ms"
 *   0x141b6d3a0 u"LoadSeekfreeObject() - could not find object '%s' after load..."
 *   0x141b6d440 u"LoadSeekfreeObject() - could not load package named '%s'"
 *   0x141b6d4c0 u"LoadSeekfreeObject() - could not find package named '%s'"
 *   0x141b6d540 u"LoadSeekfreeObject() - could not derive package from path '%..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr|stored
 *   0x141b6d308 g_141b6d308 arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423c1778 g_1423c1778 read 4
 *   0x1423e7a08 g_1423e7a08 read 8
 * interface:
 *   signature: i64@rax sub_1403c4830(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403c4830_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c4830_1) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct class_141b6a350; /* likely: a class, its layout is in types.h */

// 0x1403c4830 sub_1403c4830 (991 bytes)
// likely: the result (heuristic)
void *sub_1403c4830(void *a1, struct s_1403c4830_1 *a2, uint32_t a3)
{
    uint32_t v1, v10, v17, v24, v25;
    void *v2, *v15, *v21, *v29;
    uint64_t v3, v4, v5, v7, v9, v19, v22, v23, v27, v28, v30, v31, v32;
    bool v6, v11, v16;
    int32_t v8, v12, v13, v14, v18;
    struct class_141b6a350 *v20;
    double v26;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = a3 & 0x2000;
    if (a1 == NULL) {
        a1 = (void *)sub_1402dbf50();
    }
    if (a2->f0x8_32 == 0) {
        v2 = (void *)&g_141a682c0;
    } else {
        v2 = (void *)a2->f0x0_64;
    }
    v3 = sub_1403bd850(a1, 0, v2, 0);
    if (v3 != 0) {
        return (void *)v3;
    }
    if (a2->f0x8_32 == 0) {
        v4 = (uint64_t)&g_141a682c0;
    } else {
        v4 = a2->f0x0_64;
    }
    v5 = wcsstr(v4, &g_141b6d308) /* likely */;
    if (v5 != 0) {
        v6 = a2->f0x8_32 == 0;
        if (v6) {
            v7 = (uint64_t)&g_141a682c0;
        } else {
            v7 = a2->f0x0_64;
        }
        v8 = (uint32_t)((v5 - v7) >> 1);
        if (v8 >= 1) {
            if (v6) {
                v9 = (uint64_t)&g_141a682c0;
            } else {
                v9 = a2->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 776, u"StaticLoadSeekfreeObject %s", v9) /* likely */;
            *(uint64_u *)shadow_0 = 0;
            sub_1403197c0(0);
            v10 = a2->f0x8_32;
            v11 = v10 == 0;
            if (v11) {
                *(ptr_u *)shadow_0 = (void *)&g_141a682c0;
            } else {
                *(uint64_u *)shadow_0 = a2->f0x0_64;
            }
            v12 = v11 ? 0 : v10 - 1;
            v13 = v8 < v12 ? v8 : v12;
            v14 = v13 == 0 ? 0 : v13 + 1;
            local_58 = 0;
            local_50 = v14;
            local_4c = v14;
            if (v14 < 1) {
                v15 = NULL;
            } else {
                v15 = (void *)sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
                local_58 = (uint64_t)v15;
            }
            v16 = v14 == 0;
            if (!v16) {
                sub_140324e20(v15, *(uint64_u *)shadow_0, (uint32_t)v14) /* likely */;
            }
            if (*(uint32_u *)&g_1423c1778 == 0) {
                v17 = v14;
            } else {
                *(uint32_u *)shadow_0 = v16 ? v14 : v14 - 1;
                v18 = (int32_t)-(int32_t)(v14 != 0) + 4 + v14;
                local_50 = v18;
                if (v18 > v14) {
                    v19 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v14, 2);
                    local_4c = v19;
                    if (v15 != NULL || (int32_t)v19 >= 1) {
                        v15 = (void *)sub_140324c10(v15, (uint32_t)(v19 << 1), 8) /* likely */;
                        local_58 = (uint64_t)v15;
                    }
                }
                *(uint64_u *)(v15 + ((int64_t)*(int32_u *)shadow_0 << 1)) = 0x460053005f;
                v17 = v18;
            }
            local_68 = 0;
            *(uint64_u *)local_60 = 0;
            v20 = *(ptr_u *)&g_1423e7a08;
            v21 = v17 != 0 ? v15 : (void *)&g_141a682c0;
            if ((uint32_t)v20->vt->vf2(v20, v21, 0, &local_68, 0) /* likely */ == 0) {
                if (v1 != 0) {
                    v22 = v3;
                } else {
                    v23 = (uint64_t)u"LoadSeekfreeObject() - could not find package named '%s'";
                    sub_140396550(*(uint64_u *)&g_1423b8e70, 767, v23, v21) /* likely */;
                    v22 = v3;
                }
            } else {
                v24 = shadow_2;
                if (*(uint32_u *)&g_1423c1778 == 0) {
                    v25 = v24;
                } else {
                    v25 = v24 | 1;
                }
                QueryPerformanceCounter(shadow_0) /* likely */;
                v26 = (double)*(int64_u *)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
                v27 = sub_1403b0f80(0, *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0, v25);
                QueryPerformanceCounter(shadow_0) /* likely */;
                sub_140396550(*(uint64_u *)&g_1422b1420, 776, u"Loaded SeekFree object %s in %d ms", v21, f32_to_i32_trunc(as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(((double)*(int64_u *)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v26) * 1000.0))))) /* likely */;
                if (v27 == 0) {
                    if (v1 != 0) {
                        v22 = v3;
                    } else {
                        v28 = (uint64_t)u"LoadSeekfreeObject() - could not load package named '%s'";
                        sub_140396550(*(uint64_u *)&g_1423b8e70, 767, v28, v21) /* likely */;
                        v22 = v3;
                    }
                } else {
                    if (a2->f0x8_32 == 0) {
                        v29 = (void *)&g_141a682c0;
                    } else {
                        v29 = (void *)a2->f0x0_64;
                    }
                    v22 = sub_1403bd850(a1, 0, v29, 0);
                    if (v22 == 0) {
                        if (v1 != 0) {
                            v22 = v3;
                        } else {
                            if (a2->f0x8_32 == v1) {
                                v30 = (uint64_t)&g_141a682c0;
                            } else {
                                v30 = a2->f0x0_64;
                            }
                            sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"LoadSeekfreeObject() - could not find object '%s' after loading package '%s'", v30, v21) /* likely */;
                            v22 = v3;
                        }
                    }
                }
            }
            *(uint64_u *)local_60 = 0;
            v31 = local_68;
            if (v31 != 0) {
                sub_140324820(v31) /* likely */;
                local_68 = 0;
            }
            if (v15 != NULL) {
                sub_140324820(v15) /* likely */;
            }
            return (void *)v22;
        }
    }
    if (v1 != 0) {
        v22 = v3;
    } else {
        if (a2->f0x8_32 == 0) {
            v32 = (uint64_t)&g_141a682c0;
        } else {
            v32 = a2->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"LoadSeekfreeObject() - could not derive package from path '%s'", v32) /* likely */;
        v22 = v3;
    }
    return (void *)v22;
}
