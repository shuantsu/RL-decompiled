/* sub_1403aa140 @ 0x1403aa140
 * 2033 bytes, 109 blocks, 516 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419baa20
 * calls:
 *   0x1403aa1bb sub_140324c10
 *   0x1403aa1de memcpy (import)
 *   0x1403aa200 sub_1403c4d90
 *   0x1403aa22f sub_1403963c0
 *   0x1403aa244 sub_140324820
 *   0x1403aa276 (indirect)
 *   0x1403aa296 (indirect)
 *   0x1403aa2d9 sub_1402dbfa0
 *   0x1403aa2e8 sub_1403b30b0
 *   0x1403aa369 sub_1402d86e0
 *   0x1403aa3af sub_1403b2d00
 *   0x1403aa3d5 sub_14037b8b0
 *   0x1403aa3e9 sub_1402d86e0
 *   0x1403aa410 sub_1402d5f50
 *   0x1403aa450 sub_1402d86e0
 *   0x1403aa4a0 sub_1403b3270
 *   0x1403aa4b4 sub_1402d86e0
 *   0x1403aa4db sub_1402d5f50
 *   0x1403aa54a sub_1402d86e0
 *   0x1403aa59d sub_1403a5f20
 *   0x1403aa5c6 sub_1403b2c20
 *   0x1403aa625 sub_14032e9f0
 *   0x1403aa639 sub_1402d86e0
 *   0x1403aa6e2 sub_1402daf70
 *   0x1403aa728 sub_1402d86e0
 *   0x1403aa783 sub_1403a5f20
 *   0x1403aa7c7 sub_1403b2c20
 *   0x1403aa80e sub_1402d86e0
 *   0x1403aa89b sub_1402daf70
 *   0x1403aa8b1 sub_140324820
 *   0x1403aa8be sub_1402d3ad0
 *   0x1403aa8d1 sub_140324820
 *   0x1403aa8de sub_1402d3ad0
 *   0x1403aa8ff sub_1403a7dd0
 *   0x1403aa90b __security_check_cookie
 * structure: 47 ifs, 0 switches, 9 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141b6c720 u"Trying to call UObject::FinishDestroy from outside of UObjec..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1178 g_1422b1178 read|write 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1423b8e64 g_1423b8e64 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 12, class_141a68688 slot 12, class_141a8a730 slot 12, class_141a8a9a8 slot 12, class_141a8acf0 slot 12, class_141a8afa0 slot 12, class_141a8b210 slot 12, class_141a8b488 slot 12, … (1741 in all)
 * vtable slots:
 *   slot 12 of 0x141a68418 vtable_141a68418 [code]
 *   slot 12 of 0x141a68688 vtable_141a68688 [code]
 *   slot 12 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 12 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 12 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 12 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 12 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 12 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 12 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 12 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 12 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 12 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 12 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 12 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 12 of 0x141b51718 vtable_141b51718 [code]
 *   slot 12 of 0x141b54748 vtable_141b54748 [code]
 * interface:
 *   signature: void sub_1403aa140(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct s_1403aa140_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[36];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[20];
            uint64_t f0x50_64; /* struct s_1403aa140_32 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403aa140_0) == 88, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403aa140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_1403aa140_33 * */
    uint8_t _pad_0x120[112];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403aa140_32) == 404, "");

struct s_1403aa140_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[128];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    uint64_t f0xa8_64; /* struct s_1403aa140_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403aa140_33) == 176, "");

struct s_1403aa140_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403aa140_34) == 124, "");

struct s_1403b30b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403aa140_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403aa140_35) == 28, "");

struct s_1403aa140_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403aa140_36) == 56, "");

struct s_1403aa140_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403aa140_37) == 28, "");

struct s_1403aa140_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403aa140_38) == 56, "");

struct s_1403aa140_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403aa140_39) == 204, "");

struct s_1403aa140_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403aa140_40) == 28, "");

struct s_1403aa140_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403aa140_41) == 76, "");

struct s_1403aa140_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403aa140_42) == 28, "");

struct s_1403aa140_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403aa140_43) == 76, "");

// 0x1403aa140 sub_1403aa140 (2033 bytes)
// likely: that there is no result (heuristic)
void sub_1403aa140(struct s_1403aa140_0 *a1)
{
    uint32_t v1, v21, v24, v25, v28, v29, v31, v33, v38, v41, v42, v46, v48, v50;
    uint64_t v2, v4, v19, v22, v27, v36, v39, v43, v45, v52, v53;
    int32_t v3, v9, v13, v18, v32, v34, v35, v49, v51;
    struct s_1403aa140_33 *v5;
    struct s_1403aa140_34 *v6, *v7;
    void *v8, *v10, *v11, *v14, *v17, *v20, *v23, *v26, *v37, *v40, *v44;
    struct s_1403aa140_36 *v12;
    struct s_1403aa140_38 *v15;
    struct s_1403aa140_39 *v16;
    struct s_1403aa140_41 *v30;
    struct s_1403aa140_43 *v47;
    uint64_t local_168;
    uint32_t local_160;
    uint32_t local_15c;
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint8_t local_130[8];
    uint8_t local_128[8];
    uint64_t local_120;
    uint8_t local_118[8];
    uint8_t local_110[32];
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[16];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_58;
    uint32_t local_50;

    local_f0 = (uint64_t)a1;
    *(uint32_u *)local_128 = 0;
    if (!((a1->f0x10_32 >> 16) & 1)) {
        if (a1->f0x38_32 != -1) {
            local_120 = 0;
            *(uint64_u *)local_118 = 0;
            *(uint32_u *)local_128 = 4;
            sub_1403c4d90((void *)a1 + 72, &local_120);
            v1 = *(uint32_u *)local_118;
        } else {
            local_120 = 0;
            *(uint32_u *)local_118 = 16;
            *(uint32_u *)&local_118[4] = 16;
            v2 = sub_140324c10(0, 32, 8) /* likely */;
            local_120 = v2;
            v3 = *(uint32_u *)local_118;
            if (v3 == 0) {
                v1 = v3;
            } else {
                memcpy(v2, u"<uninitialized>", (int64_t)v3 << 1) /* likely */;
                v1 = *(uint32_u *)local_118;
            }
        }
        *(uint32_u *)local_128 = 2;
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Trying to call UObject::FinishDestroy from outside of UObject::ConditionalFinishDestroy on object %s. Please fix up the calling code.", v1 != 0 ? local_120 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_118 = 0;
        v4 = local_120;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
    }
    a1->f0x10_64 = a1->f0x10_64 | 0x20;
    v5 = *(ptr_u *)(a1->f0x50_64 + 280);
    while (v5 != NULL) {
        if ((uint32_t)VCALL(v5, 81)(v5) /* likely */ == 0 && (v5->f0x10_64 & 0x20000000000) == 0) {
            VCALL(v5, 98)(v5, (void *)a1 + (int32_t)v5->f0x98_32) /* likely */;
        }
        v5 = (struct s_1403aa140_33 *)v5->f0xa8_64;
    }
    if (*(uint32_u *)&g_1423b8e64 != 0 && *(uint32_u *)&g_1423b8e18 == 0) {
        return;
    }
    v6 = *(ptr_u *)&g_1422b1178;
    local_120 = (uint64_t)v6;
    if (*(uint32_u *)&g_1423b8e00 == 0) {
        v7 = v6;
    } else {
        sub_1402dbfa0(a1);
        sub_1403b30b0(*(uint64_u *)&g_1422b1178, a1);
        v7 = *(ptr_u *)&g_1422b1178;
    }
    if (*(int32_u *)(a1->f0x50_64 + 400) <= -1) {
        *(ptr_u *)local_128 = &local_98;
        local_98 = 0;
        local_90 = 0;
        local_78 = 0;
        *(uint64_u *)local_70 = 0;
        local_68 = 0;
        local_58 = 0;
        local_50 = 0;
        v8 = (void *)v7 + 80;
        local_168 = (uint64_t)v8;
        local_160 = 0;
        local_15c = 1;
        local_158 = (uint64_t)v7 + 96;
        local_150 = 0xffffffff;
        local_14c = 0;
        local_148 = 0;
        if (v7->f0x78_32 == 0) {
            v9 = 0;
        } else {
            sub_1402d86e0(&local_160);
            v9 = local_14c;
        }
        local_140 = (uint64_t)v8;
        local_138 = (uint64_t)v8;
        *(uint64_u *)local_130 = 0;
        for (;;) {
            if (v9 < 0 || v9 >= *(int32_u *)(local_158 + 24)) break;
            v10 = (void *)(*(uint64_u *)local_168 + (int64_t)v9 * 40);
            v11 = v10 + 16;
            if (*(uint64_u *)v11 == (uint64_t)a1) {
                sub_1403b2d00(&local_98, v10);
                *(uint128_u *)local_110 = *(uint128_u *)v10;
                *(uint128_u *)&local_110[16] = *(uint128_u *)v11;
                sub_14037b8b0(&local_98, local_128, local_110, 0);
            }
            local_150 = local_150 & ~local_15c;
            sub_1402d86e0(&local_160);
            v9 = local_14c;
        }
        if (*(uint32_u *)local_130 != 0 && *(uint32_u *)&local_130[4] != 0) {
            v12 = (struct s_1403aa140_36 *)local_138;
            sub_1402d5f50(v12, v12->f0x8_32 - v12->f0x34_32, 1);
        }
        local_168 = (uint64_t)&local_98;
        local_160 = 0;
        local_15c = 1;
        local_158 = (uint64_t)local_88;
        local_150 = 0xffffffff;
        local_14c = 0;
        local_148 = 0;
        if (*(uint32_u *)local_70 == 0) {
            v13 = 0;
        } else {
            sub_1402d86e0(&local_160);
            v13 = local_14c;
        }
        local_140 = (uint64_t)&local_98;
        local_138 = (uint64_t)&local_98;
        *(uint64_u *)local_130 = 0;
        for (;;) {
            if (v13 < 0 || v13 >= *(int32_u *)(local_158 + 24)) break;
            v14 = (void *)(*(uint64_u *)local_168 + (int64_t)v13 * 40);
            sub_1403b3270(*(uint64_u *)&g_1422b1178 + 80, v14, v14 + 16);
            local_150 = local_150 & ~local_15c;
            sub_1402d86e0(&local_160);
            v13 = local_14c;
        }
        if (*(uint32_u *)local_130 != 0 && *(uint32_u *)&local_130[4] != 0) {
            v15 = (struct s_1403aa140_38 *)local_138;
            sub_1402d5f50(v15, v15->f0x8_32 - v15->f0x34_32, 1);
        }
        *(ptr_u *)local_128 = &local_e8;
        local_e8 = 0;
        local_e0 = 0;
        local_c8 = 0;
        *(uint64_u *)local_c0 = 0;
        local_b8 = 0;
        local_a8 = 0;
        local_a0 = 0;
        v16 = *(ptr_u *)&g_1422b1178;
        v17 = (void *)v16 + 160;
        local_168 = (uint64_t)v17;
        local_160 = 0;
        local_15c = 1;
        local_158 = (uint64_t)v16 + 176;
        local_150 = 0xffffffff;
        local_14c = 0;
        local_148 = 0;
        if (v16->f0xc8_32 == 0) {
            v18 = 0;
        } else {
            sub_1402d86e0(&local_160);
            v18 = local_14c;
        }
        local_140 = (uint64_t)v17;
        local_138 = (uint64_t)v17;
        *(uint64_u *)local_130 = 0;
        for (;;) {
            if (v18 < 0 || v18 >= *(int32_u *)(local_158 + 24)) break;
            v19 = ((int64_t)v18 << 5) + *(uint64_u *)local_168;
            v20 = (void *)(v19 + 8);
            if (*(uint64_u *)v20 != (uint64_t)a1) goto continue_b54;
            sub_1403a5f20(local_110, &local_e8, *(uint64_u *)v19);
            v21 = *(uint32_u *)&local_110[16];
            if (v21 != -1) {
                v22 = *(uint64_u *)&local_110[8];
                v23 = *(ptr_u *)local_110;
                v24 = v21;
                v25 = *(uint32_u *)&local_110[20];
                for (;;) {
                    sub_1403b2c20(&local_e8, v24);
                    if (v25 == -1) break;
                    v26 = *(ptr_u *)v23;
                    v24 = v25;
                    for (;;) {
                        v27 = ((int64_t)(int32_t)v24 << 5) + (uint64_t)v26;
                        v28 = *(uint32_u *)(v27 + 24);
                        if (*(uint64_u *)v27 == v22) break;
                        if (v28 == -1) {
                            a1 = (struct s_1403aa140_0 *)local_f0;
                            goto L_b53;
                        }
                        v24 = v28;
                    }
                    if (v24 == -1) {
                        a1 = (struct s_1403aa140_0 *)local_f0;
                        goto L_b53;
                    }
                    v25 = v28;
                }
                a1 = (struct s_1403aa140_0 *)local_f0;
            }
        L_b53:
            *(uint64_u *)local_110 = *(uint64_u *)v19;
            *(uint128_u *)&local_110[8] = *(uint128_u *)v20;
            sub_14032e9f0(&local_e8, local_128, local_110, 0);
        continue_b54:
            local_150 = local_150 & ~local_15c;
            sub_1402d86e0(&local_160);
            v18 = local_14c;
        }
        if (*(uint32_u *)local_130 == 0) {
            v29 = 1;
        } else if (*(uint32_u *)&local_130[4] == 0) {
            v29 = 1;
        } else {
            v30 = (struct s_1403aa140_41 *)local_138;
            v31 = v30->f0x8_32 - v30->f0x34_32;
            if (v31 < 4) {
                v32 = 1;
                v29 = 1;
            } else {
                v33 = v31 >> 1;
                v32 = (uint32_t)1 << ((uint8_t)((32 - clz32(v33 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v33 + 8)) << 26)) >> 31)) & 0x1f);
                v29 = 1;
            }
            if ((int32_t)v31 >= 1) {
                v34 = v30->f0x48_32;
                if (v34 != 0) {
                    if (v34 >= v32 && v34 <= v32) goto L_b66;
                }
                v30->f0x48_32 = v32;
                sub_1402daf70(v30);
            }
        }
    L_b66:
        local_168 = (uint64_t)&local_e8;
        local_160 = 0;
        local_15c = v29;
        local_158 = (uint64_t)local_d8;
        local_150 = 0xffffffff;
        local_14c = 0;
        local_148 = 0;
        if (*(uint32_u *)local_c0 == 0) {
            v35 = 0;
        } else {
            sub_1402d86e0(&local_160);
            v35 = local_14c;
        }
        local_140 = (uint64_t)&local_e8;
        local_138 = (uint64_t)&local_e8;
        *(uint64_u *)local_130 = 0;
        for (;;) {
            if (v35 < 0 || v35 >= *(int32_u *)(local_158 + 24)) break;
            v36 = ((int64_t)v35 << 5) + *(uint64_u *)local_168;
            v37 = (void *)(*(uint64_u *)&g_1422b1178 + 160);
            sub_1403a5f20(local_110, v37, *(uint64_u *)v36);
            v38 = *(uint32_u *)&local_110[16];
            if (v38 == -1) goto L_1403aa7ff;
            v39 = *(uint64_u *)&local_110[8];
            v40 = *(ptr_u *)local_110;
            v41 = v38;
            v42 = *(uint32_u *)&local_110[20];
            do {
                v43 = ((int64_t)(int32_t)v41 << 5) + *(uint64_u *)v40;
                if (*(uint64_u *)(v36 + 8) == *(uint64_u *)(v43 + 8) && *(uint32_u *)(v36 + 16) == *(uint32_u *)(v43 + 16)) {
                    sub_1403b2c20(v37, v41);
                }
                if (v42 == -1) break;
                v44 = *(ptr_u *)v40;
                v41 = v42;
                for (;;) {
                    v45 = ((int64_t)(int32_t)v41 << 5) + (uint64_t)v44;
                    v46 = *(uint32_u *)(v45 + 24);
                    if (*(uint64_u *)v45 == v39) break;
                    if (v46 == -1) goto L_1403aa7ff;
                    v41 = v46;
                }
                v42 = v46;
            } while (v41 != -1);
        L_1403aa7ff:
            local_150 = local_150 & ~local_15c;
            sub_1402d86e0(&local_160);
            v35 = local_14c;
        }
        if (*(uint32_u *)local_130 != 0 && *(uint32_u *)&local_130[4] != 0) {
            v47 = (struct s_1403aa140_43 *)local_138;
            v48 = v47->f0x8_32 - v47->f0x34_32;
            if (v48 < 4) {
                v49 = 1;
            } else {
                v50 = v48 >> 1;
                v49 = (uint32_t)1 << ((uint8_t)((32 - clz32(v50 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v50 + 8)) << 26)) >> 31)) & 0x1f);
            }
            if ((int32_t)v48 >= 1) {
                v51 = v47->f0x48_32;
                if (v51 != 0) {
                    if (v51 >= v49 && v51 <= v49) goto L_b92;
                }
                v47->f0x48_32 = v49;
                sub_1402daf70(v47);
            }
        }
    L_b92:
        local_a0 = 0;
        v52 = local_a8;
        if (v52 != 0) {
            sub_140324820(v52) /* likely */;
            local_a8 = 0;
        }
        sub_1402d3ad0(&local_e8);
        local_50 = 0;
        v53 = local_58;
        if (v53 != 0) {
            sub_140324820(v53) /* likely */;
            local_58 = 0;
        }
        sub_1402d3ad0(&local_98);
        v6 = (struct s_1403aa140_34 *)local_120;
        a1 = (struct s_1403aa140_0 *)local_f0;
    }
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        *(ptr_u *)&g_1422b1178 = v6;
    }
    sub_1403a7dd0(a1);
    return;
}
