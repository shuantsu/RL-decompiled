/* class_141e16708::vf78 @ 0x140d348a0
 * name: class_141e16708::vf78 (vtable); C name class_141e16708__vf78
 * 2244 bytes, 128 blocks, 579 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d34931 sub_140397080
 *   0x140d34952 sub_140397080
 *   0x140d34973 sub_140397080
 *   0x140d34994 sub_140397080
 *   0x140d349b5 sub_140397080
 *   0x140d349d6 sub_140397080
 *   0x140d349f7 sub_140397080
 *   0x140d34a18 sub_140397080
 *   0x140d34a36 sub_140396ec0
 *   0x140d34a54 sub_140396ec0
 *   0x140d34a73 sub_1403963c0
 *   0x140d34a92 sub_1403963c0
 *   0x140d34ab1 sub_1403963c0
 *   0x140d34ad0 sub_1403963c0
 *   0x140d34aef sub_1403963c0
 *   0x140d34b0e sub_1403963c0
 *   0x140d34b2d sub_1403963c0
 *   0x140d34b4c sub_1403963c0
 *   0x140d34b63 sub_1403963c0
 *   0x140d34b7a sub_1403963c0
 *   0x140d34b9a sub_1403a9c70
 *   0x140d34bac (indirect)
 *   0x140d34bc2 sub_1403963c0
 *   0x140d34bd8 sub_140d43490
 *   0x140d34c22 sub_1403963c0
 *   0x140d34c64 sub_140396550
 *   0x140d34c7a (indirect)
 *   0x140d34c87 (indirect)
 *   0x140d34c8d Sleep (import)
 *   0x140d34cd7 sub_1403963c0
 *   0x140d34d10 sub_140324c10
 *   0x140d34d35 memcpy (import)
 *   0x140d34d58 sub_1403963c0
 *   0x140d34d91 sub_140324c10
 *   0x140d34db6 memcpy (import)
 *   0x140d34df2 sub_140324c10
 *   0x140d34e17 memcpy (import)
 *   0x140d34e3a sub_1403963c0
 *   0x140d34e76 sub_140324c10
 *   0x140d34e9b memcpy (import)
 *   0x140d34ebe sub_1403963c0
 *   0x140d34f0a sub_140324c10
 *   0x140d34f2f memcpy (import)
 *   0x140d34f6b sub_140324c10
 *   0x140d34f90 memcpy (import)
 *   0x140d34fcc sub_140324c10
 *   0x140d34ff1 memcpy (import)
 *   0x140d3502d sub_140324c10
 *   0x140d35052 memcpy (import)
 *   0x140d35073 sub_140d21ee0
 *   0x140d35089 sub_140d51ad0
 *   0x140d350a3 sub_140324820
 *   0x140d350b9 sub_140324820
 *   0x140d350cf sub_140324820
 *   0x140d350e5 sub_140324820
 *   0x140d350fb sub_140324820
 *   0x140d35111 sub_140324820
 *   0x140d35127 sub_140324820
 *   0x140d3513d sub_140324820
 * structure: 60 ifs, 0 switches, 2 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141e0ec18 u"Uploading..."
 *   0x141e12148 u"Title="
 *   0x141e12160 u"Description="
 *   0x141e12190 u"Metadata="
 *   0x141e121b8 u"Content="
 *   0x141e121d0 u"Preview="
 *   0x141e121e8 u"Tag="
 *   0x141e12220 u"AddPairs="
 *   0x141e122b0 u"RemovePairs="
 *   0x141e122d0 u"ItemID="
 *   0x141e122e0 u"Visibility="
 *   0x141e122f8 u"Title: %s"
 *   0x141e12310 u"Description: %s"
 *   0x141e12330 u"Metadata: %s"
 *   0x141e12358 u"Content: %s"
 *   0x141e12370 u"Preview: %s"
 *   (11 more)
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x14250ddb0 g_14250ddb0 read 8
 *   0x14250e100 g_14250e100 read 8
 * class: class_141e16708 (slot 78, overrides class_141c74d70::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141e16708 vtable_141e16708 [code]
 * interface:
 *   signature: i32@rax class_141e16708__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d348a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d348a0_1) == 12, "");

struct class_141e16708; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d348a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140d348a0_33 * */
    uint8_t _pad_0x58[2840];
    uint8_t f0xb70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d348a0_32) == 2929, "");

struct s_140d348a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140d348a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d348a0_33) == 136, "");

struct s_140d348a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d348a0_34) == 249, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d348a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d348a0_35) == 104, "");

struct s_140d348a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d348a0_36) == 120, "");

struct s_140d348a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d348a0_37) == 136, "");

struct s_140d348a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d348a0_38) == 152, "");

struct s_140d348a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d348a0_39) == 168, "");

struct s_140d348a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d348a0_40) == 236, "");

struct s_140d348a0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d348a0_41) == 184, "");

struct s_140d348a0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d348a0_42) == 200, "");

struct s_140d348a0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d348a0_43) == 216, "");

struct s_140d348a0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d348a0_44) == 232, "");

struct s_140d21ee0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d348a0 class_141e16708__vf78 (2244 bytes)
// likely: the result (heuristic)
int32_t class_141e16708__vf78(struct class_141e16708 *this, struct s_140d348a0_1 *a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v62, *v63;
    uint64_t v11, v13, v19, v20, v25, v26, v30, v31, v36, v37, v42, v43, v47, v48, v52, v53, v57, v58,
        v65, v66, v67, v68, v69, v70, v71, v72;
    struct s_140d348a0_32 *v12;
    struct s_140d348a0_33 *v14;
    struct s_140d348a0_34 *v15;
    uint32_t v16, v22, v33, v39, v64;
    int32_t v17, v21, v23, v27, v29, v32, v34, v38, v41, v44, v46, v49, v51, v54, v56, v59, v60;
    struct s_140d348a0_36 *v18;
    struct s_140d348a0_37 *v24;
    struct s_140d348a0_38 *v28;
    struct s_140d348a0_39 *v35;
    struct s_140d348a0_41 *v40;
    struct s_140d348a0_42 *v45;
    struct s_140d348a0_43 *v50;
    struct s_140d348a0_44 *v55;
    struct s_140d21ee0_0 *v61;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    local_98 = 0;
    *(uint64_u *)local_90 = 0;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    local_a8 = 0;
    *(uint64_u *)local_a0 = 0;
    local_b8 = 0;
    *(uint64_u *)local_b0 = 0;
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    if (a2->f0x8_32 == 0) {
        v1 = (void *)&g_141a682c0;
    } else {
        v1 = (void *)a2->f0x0_64;
    }
    sub_140397080(v1, u"Title=", &local_48, 1);
    if (a2->f0x8_32 == 0) {
        v2 = (void *)&g_141a682c0;
    } else {
        v2 = (void *)a2->f0x0_64;
    }
    sub_140397080(v2, u"Description=", &local_98, 1);
    if (a2->f0x8_32 == 0) {
        v3 = (void *)&g_141a682c0;
    } else {
        v3 = (void *)a2->f0x0_64;
    }
    sub_140397080(v3, u"Metadata=", &local_58, 1);
    if (a2->f0x8_32 == 0) {
        v4 = (void *)&g_141a682c0;
    } else {
        v4 = (void *)a2->f0x0_64;
    }
    sub_140397080(v4, u"Content=", &local_a8, 1);
    if (a2->f0x8_32 == 0) {
        v5 = (void *)&g_141a682c0;
    } else {
        v5 = (void *)a2->f0x0_64;
    }
    sub_140397080(v5, u"Preview=", &local_b8, 1);
    if (a2->f0x8_32 == 0) {
        v6 = (void *)&g_141a682c0;
    } else {
        v6 = (void *)a2->f0x0_64;
    }
    sub_140397080(v6, u"Tag=", &local_68, 0);
    if (a2->f0x8_32 == 0) {
        v7 = (void *)&g_141a682c0;
    } else {
        v7 = (void *)a2->f0x0_64;
    }
    sub_140397080(v7, u"AddPairs=", &local_78, 0);
    if (a2->f0x8_32 == 0) {
        v8 = (void *)&g_141a682c0;
    } else {
        v8 = (void *)a2->f0x0_64;
    }
    sub_140397080(v8, u"RemovePairs=", &local_88, 0);
    if (a2->f0x8_32 == 0) {
        v9 = (void *)&g_141a682c0;
    } else {
        v9 = (void *)a2->f0x0_64;
    }
    sub_140396ec0(v9, u"ItemID=", &shadow_2);
    if (a2->f0x8_32 == 0) {
        v10 = (void *)&g_141a682c0;
    } else {
        v10 = (void *)a2->f0x0_64;
    }
    sub_140396ec0(v10, u"Visibility=", &shadow_1);
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Title: %s", *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Description: %s", *(uint32_u *)local_90 != 0 ? local_98 : (uint64_t)&g_141a682c0) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Metadata: %s", *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Content: %s", *(uint32_u *)local_a0 != 0 ? local_a8 : (uint64_t)&g_141a682c0) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Preview: %s", *(uint32_u *)local_b0 != 0 ? local_b8 : (uint64_t)&g_141a682c0) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Tag: %s", *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"AddPairs: %s", *(uint32_u *)local_70 != 0 ? local_78 : (uint64_t)&g_141a682c0) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"RemovePairs: %s", *(uint32_u *)local_80 != 0 ? local_88 : (uint64_t)&g_141a682c0) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"ItemID: %d", shadow_2) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Visibility: %d", shadow_1) /* likely */;
    shadow_0 = 0;
    v11 = (uint64_t)this->vt->vf67;
    ((fn_t)v11)(this, sub_1403a9c70(this, *(uint64_u *)&g_14250e100, 0), &shadow_0, 0) /* likely */;
    if (shadow_0 != 0) {
        v12 = *(ptr_u *)&g_1424fb810;
        if (v12 != NULL) {
            v13 = sub_140d43490();
            if (v13 != 0) {
                v14 = (struct s_140d348a0_33 *)v12->f0x50_64;
                if (v14 == NULL) {
                    v12 = NULL;
                    goto L_b39;
                }
                while ((uint64_t)v14 != v13) {
                    v14 = (struct s_140d348a0_33 *)v14->f0x80_64;
                    if (v14 == NULL) {
                        v12 = NULL;
                        goto L_b39;
                    }
                }
            }
            if (*(uint64_u *)&g_14250ddb0 == 0) {
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"You are not logged into Steam!") /* likely */;
                v15 = *(ptr_u *)&g_14250ddb0;
                goto L_b41;
            }
            v16 = *(uint32_u *)local_40;
            if ((v16 == 0 ? 0 : v16 - 1) != 0) {
                v17 = v16;
            } else {
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Title is not filled out!") /* likely */;
                v17 = *(uint32_u *)local_40;
            }
            v18 = *(ptr_u *)&g_14250ddb0;
            if ((void *)&v18->f0x68_64 != &local_48) {
                v18->f0x74_32 = v17;
                v18->f0x70_32 = v17;
                v19 = v18->f0x68_64;
                if (v19 != 0 || v17 >= 1) {
                    v20 = sub_140324c10(v19, (uint32_t)(v17 << 1), 8) /* likely */;
                    v18->f0x68_64 = v20;
                } else {
                    v20 = 0;
                }
                v21 = v18->f0x70_32;
                if (v21 != 0) {
                    memcpy(v20, *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, (int64_t)v21 << 1) /* likely */;
                }
            }
            v22 = *(uint32_u *)local_90;
            if ((v22 == 0 ? 0 : v22 - 1) != 0) {
                v23 = v22;
            } else {
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Description is not filled out!") /* likely */;
                v23 = *(uint32_u *)local_90;
            }
            v24 = *(ptr_u *)&g_14250ddb0;
            if ((void *)&v24->f0x78_64 != &local_98) {
                v24->f0x84_32 = v23;
                v24->f0x80_32 = v23;
                v25 = v24->f0x78_64;
                if (v25 != 0 || v23 >= 1) {
                    v26 = sub_140324c10(v25, (uint32_t)(v23 << 1), 8) /* likely */;
                    v24->f0x78_64 = v26;
                } else {
                    v26 = 0;
                }
                v27 = v24->f0x80_32;
                if (v27 != 0) {
                    memcpy(v26, *(uint32_u *)local_90 != 0 ? local_98 : (uint64_t)&g_141a682c0, (int64_t)v27 << 1) /* likely */;
                }
            }
            v28 = *(ptr_u *)&g_14250ddb0;
            if ((void *)&v28->f0x88_64 != &local_58) {
                v29 = *(uint32_u *)local_50;
                v28->f0x94_32 = v29;
                v28->f0x90_32 = v29;
                v30 = v28->f0x88_64;
                if (v30 != 0 || v29 >= 1) {
                    v31 = sub_140324c10(v30, (uint32_t)(v29 << 1), 8) /* likely */;
                    v28->f0x88_64 = v31;
                } else {
                    v31 = 0;
                }
                v32 = v28->f0x90_32;
                if (v32 != 0) {
                    memcpy(v31, *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0, (int64_t)v32 << 1) /* likely */;
                }
            }
            v33 = *(uint32_u *)local_a0;
            if ((v33 == 0 ? 0 : v33 - 1) != 0) {
                v34 = v33;
            } else {
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Content path and file is not filled out!") /* likely */;
                v34 = *(uint32_u *)local_a0;
            }
            v35 = *(ptr_u *)&g_14250ddb0;
            if ((void *)&v35->f0x98_64 != &local_a8) {
                v35->f0xa4_32 = v34;
                v35->f0xa0_32 = v34;
                v36 = v35->f0x98_64;
                if (v36 != 0 || v34 >= 1) {
                    v37 = sub_140324c10(v36, (uint32_t)(v34 << 1), 8) /* likely */;
                    v35->f0x98_64 = v37;
                } else {
                    v37 = 0;
                }
                v38 = v35->f0xa0_32;
                if (v38 != 0) {
                    memcpy(v37, *(uint32_u *)local_a0 != 0 ? local_a8 : (uint64_t)&g_141a682c0, (int64_t)v38 << 1) /* likely */;
                }
            }
            v39 = *(uint32_u *)local_b0;
            if ((v39 == 0 ? 0 : v39 - 1) == 0) {
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Preview image path and file is not filled out!") /* likely */;
            }
            *(uint32_u *)(*(uint64_u *)&g_14250ddb0 + 232) = shadow_1;
            v40 = *(ptr_u *)&g_14250ddb0;
            if ((void *)&v40->f0xa8_64 != &local_b8) {
                v41 = *(uint32_u *)local_b0;
                v40->f0xb4_32 = v41;
                v40->f0xb0_32 = v41;
                v42 = v40->f0xa8_64;
                if (v42 != 0 || v41 >= 1) {
                    v43 = sub_140324c10(v42, (uint32_t)(v41 << 1), 8) /* likely */;
                    v40->f0xa8_64 = v43;
                } else {
                    v43 = 0;
                }
                v44 = v40->f0xb0_32;
                if (v44 != 0) {
                    memcpy(v43, *(uint32_u *)local_b0 != 0 ? local_b8 : (uint64_t)&g_141a682c0, (int64_t)v44 << 1) /* likely */;
                }
            }
            v45 = *(ptr_u *)&g_14250ddb0;
            if ((void *)&v45->f0xb8_64 != &local_68) {
                v46 = *(uint32_u *)local_60;
                v45->f0xc4_32 = v46;
                v45->f0xc0_32 = v46;
                v47 = v45->f0xb8_64;
                if (v47 != 0 || v46 >= 1) {
                    v48 = sub_140324c10(v47, (uint32_t)(v46 << 1), 8) /* likely */;
                    v45->f0xb8_64 = v48;
                } else {
                    v48 = 0;
                }
                v49 = v45->f0xc0_32;
                if (v49 != 0) {
                    memcpy(v48, *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0, (int64_t)v49 << 1) /* likely */;
                }
            }
            v50 = *(ptr_u *)&g_14250ddb0;
            if ((void *)&v50->f0xc8_64 != &local_78) {
                v51 = *(uint32_u *)local_70;
                v50->f0xd4_32 = v51;
                v50->f0xd0_32 = v51;
                v52 = v50->f0xc8_64;
                if (v52 != 0 || v51 >= 1) {
                    v53 = sub_140324c10(v52, (uint32_t)(v51 << 1), 8) /* likely */;
                    v50->f0xc8_64 = v53;
                } else {
                    v53 = 0;
                }
                v54 = v50->f0xd0_32;
                if (v54 != 0) {
                    memcpy(v53, *(uint32_u *)local_70 != 0 ? local_78 : (uint64_t)&g_141a682c0, (int64_t)v54 << 1) /* likely */;
                }
            }
            v55 = *(ptr_u *)&g_14250ddb0;
            if ((void *)&v55->f0xd8_64 != &local_88) {
                v56 = *(uint32_u *)local_80;
                v55->f0xe4_32 = v56;
                v55->f0xe0_32 = v56;
                v57 = v55->f0xd8_64;
                if (v57 != 0 || v56 >= 1) {
                    v58 = sub_140324c10(v57, (uint32_t)(v56 << 1), 8) /* likely */;
                    v55->f0xd8_64 = v58;
                } else {
                    v58 = 0;
                }
                v59 = v55->f0xe0_32;
                if (v59 != 0) {
                    memcpy(v58, *(uint32_u *)local_80 != 0 ? local_88 : (uint64_t)&g_141a682c0, (int64_t)v59 << 1) /* likely */;
                }
            }
            v60 = shadow_2;
            v61 = *(ptr_u *)&g_14250ddb0;
            if (v60 != -1) {
                if (v61 == NULL) {
                    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"You are not logged into Steam!") /* likely */;
                    v15 = *(ptr_u *)&g_14250ddb0;
                    goto L_b41;
                }
                sub_140d51ad0(v61, (int64_t)v60);
            } else {
                if (v61 == NULL) {
                    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"You are not logged into Steam!") /* likely */;
                    v15 = *(ptr_u *)&g_14250ddb0;
                    goto L_b41;
                }
                sub_140d21ee0(v61);
            }
        }
    L_b39:
        v15 = *(ptr_u *)&g_14250ddb0;
        if (v15 == NULL) {
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"You are not logged into Steam!") /* likely */;
            v15 = *(ptr_u *)&g_14250ddb0;
        }
    L_b41:
        if ((v12->f0xb70_8 & 1) == 0) {
            for (;;) {
                if (v15 != NULL && (v15->f0xf8_8 & 1) != 0) {
                    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Uploading...") /* likely */;
                }
                v62 = (void *)(this->f0xb8_64 + 96);
                VCALL(v62, 1)(v62, 0.33f) /* likely */;
                v63 = *(ptr_u *)&g_1422b1420;
                VCALL(v63, 7)(v63) /* likely */;
                Sleep(0.33f) /* likely */;
                if ((v12->f0xb70_8 & 1) != 0) break;
                v15 = *(ptr_u *)&g_14250ddb0;
            }
        }
        v64 = 0;
    } else {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Error initializing Online subsystem!") /* likely */;
        v64 = 1;
    }
    *(uint64_u *)local_80 = 0;
    v65 = local_88;
    if (v65 != 0) {
        sub_140324820(v65) /* likely */;
        local_88 = 0;
    }
    *(uint64_u *)local_70 = 0;
    v66 = local_78;
    if (v66 != 0) {
        sub_140324820(v66) /* likely */;
        local_78 = 0;
    }
    *(uint64_u *)local_60 = 0;
    v67 = local_68;
    if (v67 != 0) {
        sub_140324820(v67) /* likely */;
        local_68 = 0;
    }
    *(uint64_u *)local_b0 = 0;
    v68 = local_b8;
    if (v68 != 0) {
        sub_140324820(v68) /* likely */;
        local_b8 = 0;
    }
    *(uint64_u *)local_a0 = 0;
    v69 = local_a8;
    if (v69 != 0) {
        sub_140324820(v69) /* likely */;
        local_a8 = 0;
    }
    *(uint64_u *)local_50 = 0;
    v70 = local_58;
    if (v70 != 0) {
        sub_140324820(v70) /* likely */;
        local_58 = 0;
    }
    *(uint64_u *)local_90 = 0;
    v71 = local_98;
    if (v71 != 0) {
        sub_140324820(v71) /* likely */;
        local_98 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v72 = local_48;
    if (v72 != 0) {
        sub_140324820(v72) /* likely */;
    }
    return v64;
}
