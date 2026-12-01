/* class_141c48938::vf83 @ 0x140621350
 * name: class_141c48938::vf83 (vtable); C name class_141c48938__vf83
 * 919 bytes, 54 blocks, 256 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140621385 sub_140520bc0
 *   0x14062139b sub_1402e6280
 *   0x1406213bc sub_14060cf80
 *   0x14062143e sub_140324c10
 *   0x140621478 sub_140324c10
 *   0x1406214a6 sub_140615640
 *   0x1406214cb sub_1402d7bd0
 *   0x1406214ef sub_140324c10
 *   0x14062152c sub_1402d7bd0
 *   0x140621550 sub_140324c10
 *   0x14062156f sub_1403ad960
 *   0x14062159a sub_140396550
 *   0x1406215af sub_140324820
 *   0x14062161d sub_1403ad960
 *   0x14062164b sub_140396550
 *   0x140621660 sub_140324820
 *   0x14062166e sub_140324820
 *   0x14062167c sub_140324820
 *   0x1406216cc (indirect)
 * structure: 27 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c3f800 u"SoundNodeMature(%s) has a child which is not eventually link..."
 *   0x141c3f8b0 u"SoundNodeMature(%s): GEngine->bAllowMatureLanguage is FALSE,..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141c48938 (slot 83, overrides class_141c45fe0::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141c48938 vtable_141c48938 [code]
 * interface:
 *   signature: void class_141c48938__vf83(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c48938; /* likely: a class, its layout is in types.h */

struct s_140621350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[356];
    uint32_t f0x24c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140621350_32) == 592, "");

struct s_140621350_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140621350_33) == 116, "");

struct s_140615640_0; /* likely: accessed elsewhere (types.h) */

struct s_140621350_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140621350_34) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140621350_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140621350_35) == 1108, "");

struct s_140621350_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140621350_36) == 12, "");

// 0x140621350 class_141c48938__vf83 (919 bytes)
// likely: that there is no result (heuristic)
void class_141c48938__vf83(struct class_141c48938 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140621350_32 *v1;
    void *v2, *v11, *v14, *v33;
    uint64_t v3, v4, v5, v7, v16, v21, v22, v24, v27, v30, v31;
    int32_t v6, v9, v12, v15, v17, v23, v25, v26, v28, v32;
    struct s_140621350_33 *v8;
    uint32_t v10, v13, v19;
    struct s_140615640_0 *v18;
    struct s_140621350_34 *v20;
    struct s_140621350_36 *v29;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    shadow_0 = (uint64_t)this;
    v1 = (struct s_140621350_32 *)a5;
    v2 = (void *)v1 + 240;
    v3 = sub_140520bc0(v2, this);
    if (v3 != 0) {
        v4 = *(int32_u *)v3;
        v5 = v4 + v1->f0xe0_64;
    } else {
        v6 = (uint32_t)sub_1402e6280((void *)v1 + 224, 8);
        local_48 = (uint64_t)this;
        *(uint32_u *)local_40 = v6;
        sub_14060cf80(v2, &local_78, &local_48, 0);
        v5 = v6 + v1->f0xe0_64;
        *(uint32_u *)v5 = 1;
        v4 = v6;
    }
    v7 = (int32_t)(v4 + 4) + v1->f0xe0_64;
    local_70 = v7;
    v1->f0x24c_32 = 0;
    if (*(uint32_u *)v5 == 0) {
        v8 = (struct s_140621350_33 *)shadow_0;
    } else {
        *(uint32_u *)v5 = 0;
        local_68 = 0;
        *(uint64_u *)local_60 = 0;
        v8 = (struct s_140621350_33 *)shadow_0;
        v9 = v8->f0x70_32;
        if (v9 == 0) {
            v10 = 0;
            v11 = NULL;
        } else {
            *(uint32_u *)&local_60[4] = v9;
            if (v9 < 1) {
                v10 = v9;
                v11 = NULL;
            } else {
                v11 = (void *)sub_140324c10(0, (uint32_t)(v9 << 2), 8) /* likely */;
                local_68 = (uint64_t)v11;
                v10 = v9;
            }
        }
        local_58 = 0;
        *(uint64_u *)local_50 = 0;
        v12 = v8->f0x70_32;
        if (v12 == 0) {
            v13 = 0;
            v14 = NULL;
        } else {
            *(uint32_u *)&local_50[4] = v12;
            if (v12 < 1) {
                v13 = v12;
                v14 = NULL;
            } else {
                v14 = (void *)sub_140324c10(0, (uint32_t)(v12 << 2), 8) /* likely */;
                local_58 = (uint64_t)v14;
                v13 = v12;
            }
        }
        if ((int32_t)v8->f0x70_32 < 1) {
            v15 = 0;
        } else {
            local_78 = 0;
            v16 = 0;
            v17 = 0;
            v15 = 0;
            do {
                v18 = *(ptr_u *)(v16 + v8->f0x68_64);
                if (v18 == NULL) goto continue_b30;
                v19 = (uint32_t)sub_140615640(v18);
                if (v19 != 1) {
                    if (v19 != 2) {
                        v20 = (struct s_140621350_34 *)sub_1403ad960(v8, &local_48, 0);
                        if (v20->f0x8_32 == 0) {
                            v21 = (uint64_t)&g_141a682c0;
                        } else {
                            v21 = v20->f0x0_64;
                        }
                        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"SoundNodeMature(%s) has a child which is not eventually linked to a sound node wave", v21) /* likely */;
                        *(uint64_u *)local_40 = 0;
                        v22 = local_48;
                        if (v22 != 0) {
                            sub_140324820(v22) /* likely */;
                            local_48 = 0;
                        }
                    } else {
                        v23 = v15 + 1;
                        *(uint32_u *)local_50 = v23;
                        if (v23 > (int32_t)v13) {
                            v24 = sub_1402d7bd0((uint32_t)v23, v13, 4);
                            v13 = v24;
                            *(uint32_u *)&local_50[4] = v24;
                            if (v14 != NULL || (int32_t)v24 >= 1) {
                                v14 = (void *)sub_140324c10(v14, (uint32_t)(v24 << 2), 8) /* likely */;
                                local_58 = (uint64_t)v14;
                            }
                        }
                        *(uint32_u *)(v14 + ((int64_t)v15 << 2)) = v17;
                        v8 = (struct s_140621350_33 *)shadow_0;
                        v15 = v23;
                    }
                } else {
                    v25 = *(uint32_u *)local_60;
                    v26 = v25 + 1;
                    *(uint32_u *)local_60 = v26;
                    if (v26 > (int32_t)v10) {
                        v27 = sub_1402d7bd0((uint32_t)v26, v10, 4);
                        v10 = v27;
                        *(uint32_u *)&local_60[4] = v27;
                        if (v11 != NULL || (int32_t)v27 >= 1) {
                            v11 = (void *)sub_140324c10(v11, (uint32_t)(v27 << 2), 8) /* likely */;
                            local_68 = (uint64_t)v11;
                        }
                    }
                    *(uint32_u *)(v11 + ((int64_t)v25 << 2)) = v17;
                    v8 = (struct s_140621350_33 *)shadow_0;
                }
            continue_b30:
                v28 = v17 + 1;
                v16 = local_78 + 8;
                local_78 = v16;
                v17 = v28;
            } while (v17 < (int32_t)v8->f0x70_32);
        }
        v7 = local_70;
        *(uint32_u *)v7 = 0xffffffff;
        if ((*(uint32_u *)(*(uint64_u *)&g_1424fb810 + 1104) & 0x20000) == 0) {
            if (v15 < 1) {
                v29 = (struct s_140621350_36 *)sub_1403ad960(v8, &local_48, 0);
                if (v29->f0x8_32 == 0) {
                    v30 = (uint64_t)&g_141a682c0;
                } else {
                    v30 = v29->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"SoundNodeMature(%s): GEngine->bAllowMatureLanguage is FALSE, no non-mature child sound exists", v30) /* likely */;
                *(uint64_u *)local_40 = 0;
                v31 = local_48;
                if (v31 != 0) {
                    sub_140324820(v31) /* likely */;
                }
            } else {
                *(uint32_u *)v7 = *(uint32_u *)v14;
            }
        } else if (*(int32_u *)local_60 < 1) {
            if (v15 >= 1) {
                *(uint32_u *)v7 = *(uint32_u *)v14;
            }
        } else {
            *(uint32_u *)v7 = *(uint32_u *)v11;
        }
        if (v14 != NULL) {
            sub_140324820(v14) /* likely */;
        }
        if (v11 != NULL) {
            sub_140324820(v11) /* likely */;
        }
        v1 = (struct s_140621350_32 *)a5;
        a2 = shadow_1;
    }
    v32 = *(uint32_u *)v7;
    if (v32 >= 0 && v32 < (int32_t)v8->f0x70_32) {
        v33 = *(ptr_u *)(v8->f0x68_64 + ((int64_t)v32 << 3));
        if (v33 != NULL) {
            VCALL(v33, 83)(v33, a2, v8, (int64_t)v32, v1, a6) /* likely */;
        }
    }
    return;
}
