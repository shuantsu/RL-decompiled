/* class_141dfe168::vf99 @ 0x140cdfc60
 * name: class_141dfe168::vf99 (vtable); C name class_141dfe168__vf99
 * 1037 bytes, 67 blocks, 273 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cdfc8a sub_140864a10
 *   0x140cdfca5 sub_140876610
 *   0x140cdfcd2 sub_140cfe210
 *   0x140cdfcde sub_140cffc60
 *   0x140cdfd91 sub_140324c10
 *   0x140cdfdaa sub_140324e20
 *   0x140cdfdc4 _wcsicmp (import)
 *   0x140cdfdd8 sub_140324820
 *   0x140cdfe4e sub_140324c10
 *   0x140cdfe68 sub_140324e20
 *   0x140cdfea6 sub_1403963c0
 *   0x140cdfec2 _wtoi (import)
 *   0x140cdfed7 sub_140324820
 *   0x140cdff1d sub_140cf4e20
 *   0x140cdff6b sub_140cffff0
 *   0x140cdffa3 _wcsicmp (import)
 *   0x140cdffd3 sub_140cdf6f0
 *   0x140ce0033 sub_140324820
 *   0x140ce0046 sub_140324820
 * structure: 37 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 *   0x141ca7de0 u"GFxUI"
 *   0x141dfba10 u"Movie Player"
 *   0x141dfba30 u"Argument["
 *   0x141dfba48 u"Result"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x14250ba78 g_14250ba78 read|write 8
 * class: class_141dfe168 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141dfe168 vtable_141dfe168 [code]
 * interface:
 *   signature: void class_141dfe168__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rsi, rdi, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfe168; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32, f0x110_64, f0x118_32, f0x160_64, f0x178_64 */

struct s_140cdfc60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140cdfc60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdfc60_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140cdfc60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140cdfc60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdfc60_33) == 136, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140cf4e20_1; /* likely: accessed elsewhere (types.h) */

struct s_140cdf6f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140cdfc60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdfc60_34) == 36, "");

// 0x140cdfc60 class_141dfe168__vf99 (1037 bytes)
// likely: that there is no result (heuristic)
void class_141dfe168__vf99(struct class_141dfe168 *this)
{
    struct s_140cdfc60_32 *v1;
    void *v2, *v27, *v37;
    struct s_140cdfc60_33 *v3;
    uint64_t v4, v6, v9, v12, v13, v15, v19, v20, v21, v24, v25, v26, v28, v33, v35, v36, v38, v43, v45,
        v46;
    int32_t v5, v8, v10, v11, v18, v22, v23, v29, v31, v32, v34, v39, v41, v42;
    uint32_t v7, v14, v16, v44;
    bool v17;
    struct s_140cf4e20_1 *v30;
    struct s_140cdf6f0_0 *v40;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[16];
    uint64_t local_48;
    uint64_t local_40;

    sub_140864a10(this);
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    sub_140876610(this, &local_88, u"Movie Player");
    if (*(int32_u *)local_80 < 1) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)*(uint64_u *)local_88;
        if (v1 != NULL) {
            v2 = *(ptr_u *)&g_14250ba78;
            if (v2 == NULL) {
                *(uint64_u *)&g_14250ba78 = sub_140cfe210(u"GFxUI");
                sub_140cffc60();
                v2 = *(ptr_u *)&g_14250ba78;
                if (v2 == NULL) goto L_b8;
            }
            v3 = (struct s_140cdfc60_33 *)v1->f0x50_64;
            if (v3 == NULL) {
                v1 = NULL;
            } else {
                while (v3 != v2) {
                    v3 = (struct s_140cdfc60_33 *)v3->f0x80_64;
                    if (v3 == NULL) {
                        v1 = NULL;
                        break;
                    }
                }
            }
        }
    }
L_b8:
    this->f0x160_64 = (uint64_t)v1;
    if (v1 != NULL) {
        if ((int32_t)this->f0x118_32 >= 1) {
            v4 = 0;
            v5 = 0;
            do {
                v6 = this->f0x110_64 + v4;
                v7 = *(uint32_u *)(v6 + 32);
                if (v7 == 0) {
                    v8 = 0;
                    v9 = (uint64_t)&g_141a682c0;
                } else {
                    v8 = v7 - 1;
                    v9 = *(uint64_u *)(v6 + 24);
                }
                v10 = v8 > 9 ? 9 : v8;
                v11 = v10 == 0 ? 0 : v10 + 1;
                local_68 = 0;
                *(uint32_u *)local_60 = v11;
                *(uint32_u *)&local_60[4] = v11;
                if (v11 < 1) {
                    v12 = 0;
                    v13 = 0;
                } else {
                    v12 = sub_140324c10(0, (uint32_t)(v11 << 1), 8) /* likely */;
                    local_68 = v12;
                    v13 = v12;
                }
                if (v11 != 0) {
                    sub_140324e20(v12, v9, (uint32_t)v11) /* likely */;
                }
                v14 = (uint32_t)_wcsicmp(v11 != 0 ? v13 : (uint64_t)&g_141a682c0, u"Argument[") /* likely */;
                *(uint64_u *)local_60 = 0;
                if (v13 != 0) {
                    sub_140324820(v13) /* likely */;
                    local_68 = 0;
                }
                if (v14 != 0) goto continue_b44;
                v15 = this->f0x110_64 + v4;
                v16 = *(uint32_u *)(v15 + 32);
                v17 = v16 == 0;
                v18 = v17 ? 0 : v16 - 1;
                if (v18 < 9) {
                    if (v17) {
                        v19 = (uint64_t)&g_141a682c0;
                    } else {
                        v19 = *(uint64_u *)(v15 + 24);
                    }
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", 9, 0x7fffffff, v19, v18) /* likely */;
                    local_78 = 0;
                    v20 = 0;
                    v21 = 0;
                } else {
                    v22 = v18 - 9;
                    v23 = v22 < 2147483647 ? v22 : 2147483647;
                    if (v17) {
                        v24 = (uint64_t)&g_141a682c0;
                    } else {
                        v24 = *(uint64_u *)(v15 + 24);
                    }
                    if (v23 == 0) {
                        v20 = 0;
                    } else {
                        v20 = (uint32_t)(v23 + 1);
                    }
                    local_78 = 0;
                    *(uint32_u *)local_70 = v20;
                    *(uint32_u *)&local_70[4] = v20;
                    if ((int32_t)v20 < 1) {
                        v25 = 0;
                        v21 = 0;
                    } else {
                        v25 = sub_140324c10(0, (uint32_t)(v20 << 1), 8) /* likely */;
                        local_78 = v25;
                        v21 = v25;
                    }
                    if ((uint32_t)v20 != 0) {
                        sub_140324e20(v25, v24 + 18, (uint32_t)v20) /* likely */;
                    }
                }
                v26 = (int32_t)_wtoi((uint32_t)v20 != 0 ? v21 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_70 = 0;
                if (v21 != 0) {
                    sub_140324820(v21) /* likely */;
                    local_78 = 0;
                }
                v27 = (void *)this->f0x110_64;
                if (*(int32_u *)(v27 + v4 + 16) < 1) goto continue_b44;
                v28 = 0;
                v29 = 0;
                do {
                    v30 = *(ptr_u *)(v28 + *(uint64_u *)(v27 + v4 + 8));
                    if (v30 != NULL) {
                        if ((uint32_t)sub_140cf4e20(this->f0x178_64 + v26 * 40, v30) != 0) break;
                    }
                    v31 = v29 + 1;
                    v27 = (void *)this->f0x110_64;
                    v28 = v28 + 8;
                    v29 = v31;
                } while (v29 < *(int32_u *)(v27 + v4 + 16));
            continue_b44:
                v32 = v5 + 1;
                v4 = v4 + 88;
                v5 = v32;
            } while (v5 < (int32_t)this->f0x118_32);
        }
        sub_140cffff0(this->f0x160_64, local_58, (void *)this + 360, (void *)this + 376);
        if ((int32_t)this->f0x118_32 >= 1) {
            v33 = 0;
            v34 = 0;
            do {
                v35 = v33 + this->f0x110_64;
                if (*(uint32_u *)(v35 + 32) == 0) {
                    v36 = (uint64_t)&g_141a682c0;
                } else {
                    v36 = *(uint64_u *)(v35 + 24);
                }
                if ((uint32_t)_wcsicmp(v36, u"Result") /* likely */ != 0) goto continue_b56;
                v37 = (void *)this->f0x110_64;
                if (*(int32_u *)(v37 + v33 + 16) < 1) goto continue_b56;
                v38 = 0;
                v39 = 0;
                do {
                    v40 = *(ptr_u *)(v38 + *(uint64_u *)(v37 + v33 + 8));
                    if (v40 != NULL) {
                        sub_140cdf6f0(v40, local_58);
                    }
                    v41 = v39 + 1;
                    v37 = (void *)this->f0x110_64;
                    v38 = v38 + 8;
                    v39 = v41;
                } while (v39 < *(int32_u *)(v37 + v33 + 16));
            continue_b56:
                v42 = v34 + 1;
                v33 = v33 + 88;
                v34 = v42;
            } while (v34 < (int32_t)this->f0x118_32);
        }
        if ((int32_t)this->f0x108_32 >= 1) {
            v43 = this->f0x100_64 + 32;
            v44 = *(uint32_u *)v43;
            if (((uint8_t)v44 & 2) == 0 && (((uint8_t)v44 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
                *(uint32_u *)v43 = v44 | 1;
            }
        }
        local_40 = 0;
        v45 = local_48;
        if (v45 != 0) {
            sub_140324820(v45) /* likely */;
        }
    }
    *(uint64_u *)local_80 = 0;
    v46 = local_88;
    if (v46 != 0) {
        sub_140324820(v46) /* likely */;
    }
    return;
}
