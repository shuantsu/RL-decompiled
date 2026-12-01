/* sub_140e5b270 @ 0x140e5b270
 * 1403 bytes, 82 blocks, 343 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5b2eb sub_1408db2a0
 *   0x140e5b2f7 sub_1408ddd90
 *   0x140e5b340 sub_140e37560
 *   0x140e5b3c0 sub_1408db2a0
 *   0x140e5b3cc sub_1408ddd90
 *   0x140e5b426 sub_140e37560
 *   0x140e5b490 sub_1408db2a0
 *   0x140e5b49c sub_1408ddd90
 *   0x140e5b4e5 sub_140e37560
 *   0x140e5b54b sub_140324c10
 *   0x140e5b56c memcpy (import)
 *   0x140e5b598 sub_140324c10
 *   0x140e5b5b9 memcpy (import)
 *   0x140e5b5c8 sub_1403c4d50
 *   0x140e5b60a sub_140324c10
 *   0x140e5b62b memcpy (import)
 *   0x140e5b657 sub_140324c10
 *   0x140e5b678 memcpy (import)
 *   0x140e5b687 sub_1403c4d50
 *   0x140e5b6a1 sub_1403c4d50
 *   0x140e5b6bc sub_1403c4d50
 *   0x140e5b6f6 sub_140324c10
 *   0x140e5b717 memcpy (import)
 *   0x140e5b725 sub_1403ad960
 *   0x140e5b757 sub_1403963c0
 *   0x140e5b76a sub_140324820
 *   0x140e5b780 sub_140324820
 *   0x140e5b796 sub_140324820
 *   0x140e5b7ac sub_140324820
 *   0x140e5b7c2 sub_140324820
 * structure: 49 ifs, 0 switches, 6 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141e52630 u"%s could not find a bone/socket to attach to. Attachment=(%s..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424ff820 g_1424ff820 read|write 8
 * interface:
 *   signature: i32@rax sub_140e5b270(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e5b270_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[160];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[12];
    uint64_t f0xc0_64; /* struct s_140e5b270_32 * */
    uint8_t _pad_0xc8[80];
    uint64_t f0x118_64; /* struct s_140e5b270_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5b270_1) == 288, "");

struct class_141e5f708; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x278_64, f0x280_32, f0x2a0_64 */

struct s_140e5b270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e5b270_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5b270_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e5b270_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e5b270_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5b270_33) == 136, "");

struct s_140e5b270_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[68];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5b270_34) == 140, "");

struct s_140e5b270_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[68];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5b270_35) == 140, "");

struct s_140e5b270_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5b270_36) == 12, "");

struct s_140e5b270_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5b270_37) == 12, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e5b270 sub_140e5b270 (1403 bytes)
// likely: the result (heuristic)
int32_t sub_140e5b270(struct class_141e5f708 *a1, struct s_140e5b270_1 *a2)
{
    uint64_t v1, v3, v10, v16, v24, v26, v28, v31, v33, v35, v37, v39, v42, v44, v45, v46, v47, v48;
    int32_t v2, v7, v11, v14, v17, v20, v25, v27, v32, v34, v43;
    struct s_140e5b270_32 *v4;
    void *v5, *v12, *v18;
    struct s_140e5b270_33 *v6, *v13, *v19;
    struct s_140e5b270_34 *v8, *v15, *v29;
    struct s_140e5b270_35 *v9, *v22;
    uint32_t v21, v23, v30, v41;
    struct s_140e5b270_36 *v36;
    struct s_140e5b270_37 *v38;
    struct s_1403ad810_0 *v40;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    if (a2->f0x8_64 != 0) {
        if ((int32_t)a1->f0x280_32 >= 1) {
            v1 = 0;
            v2 = 0;
            do {
                v3 = a1->f0x278_64 + v1;
                if (*(uint64_u *)v3 != a2->f0x8_64) goto continue_b13;
                v4 = *(ptr_u *)(v3 + 48);
                if (v4 == NULL) goto continue_b13;
                if (*(uint64_u *)&g_1424ff820 == 0) {
                    *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
                    sub_1408ddd90();
                }
                v5 = *(ptr_u *)&g_1424ff820;
                if (v5 != NULL) {
                    v6 = (struct s_140e5b270_33 *)v4->f0x50_64;
                    if (v6 == NULL) goto continue_b13;
                    while (v6 != v5) {
                        v6 = (struct s_140e5b270_33 *)v6->f0x80_64;
                        if (v6 == NULL) goto continue_b13;
                    }
                }
                if ((uint32_t)sub_140e37560(__noarg, v4, a2, (void *)a2 + 272, (void *)a2 + 208) != 0) {
                    a2->f0xc0_64 = (uint64_t)v4;
                    return 1;
                }
            continue_b13:
                v7 = v2 + 1;
                v1 = v1 + 304;
                v2 = v7;
            } while (v2 < (int32_t)a1->f0x280_32);
        }
    }
    v8 = (struct s_140e5b270_34 *)a1->f0x2a0_64;
    if (v8 != NULL) {
        v9 = (struct s_140e5b270_35 *)a2->f0x118_64;
        if (v9 != NULL && (void *)v9 != v8) {
            if ((int32_t)v9->f0x88_32 >= 1) {
                v10 = 0;
                v11 = 0;
                do {
                    v4 = *(ptr_u *)(v10 + v9->f0x80_64);
                    if (v4 == NULL) goto continue_b29;
                    if (*(uint64_u *)&g_1424ff820 == 0) {
                        *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
                        sub_1408ddd90();
                    }
                    v12 = *(ptr_u *)&g_1424ff820;
                    if (v12 != NULL) {
                        v13 = (struct s_140e5b270_33 *)v4->f0x50_64;
                        if (v13 == NULL) goto continue_b29;
                        while (v13 != v12) {
                            v13 = (struct s_140e5b270_33 *)v13->f0x80_64;
                            if (v13 == NULL) goto continue_b29;
                        }
                    }
                    if ((uint32_t)sub_140e37560(__noarg, v4, a2, (void *)a2 + 272, (void *)a2 + 208) != 0) {
                        a2->f0xc0_64 = (uint64_t)v4;
                        return 1;
                    }
                continue_b29:
                    v14 = v11 + 1;
                    v9 = (struct s_140e5b270_35 *)a2->f0x118_64;
                    v10 = v10 + 8;
                    v11 = v14;
                } while (v11 < (int32_t)v9->f0x88_32);
            }
        }
        v15 = (struct s_140e5b270_34 *)a1->f0x2a0_64;
        if ((int32_t)v15->f0x88_32 >= 1) {
            v16 = 0;
            v17 = 0;
            do {
                v4 = *(ptr_u *)(v16 + v15->f0x80_64);
                if (v4 == NULL) goto continue_b41;
                if (*(uint64_u *)&g_1424ff820 == 0) {
                    *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
                    sub_1408ddd90();
                }
                v18 = *(ptr_u *)&g_1424ff820;
                if (v18 != NULL) {
                    v19 = (struct s_140e5b270_33 *)v4->f0x50_64;
                    if (v19 == NULL) goto continue_b41;
                    while (v19 != v18) {
                        v19 = (struct s_140e5b270_33 *)v19->f0x80_64;
                        if (v19 == NULL) goto continue_b41;
                    }
                }
                if ((uint32_t)sub_140e37560(__noarg, v4, a2, (void *)a2 + 272, (void *)a2 + 208) != 0) {
                    a2->f0xc0_64 = (uint64_t)v4;
                    return 1;
                }
            continue_b41:
                v20 = v17 + 1;
                v15 = (struct s_140e5b270_34 *)a1->f0x2a0_64;
                v16 = v16 + 8;
                v17 = v20;
            } while (v17 < (int32_t)v15->f0x88_32);
        }
    }
    v21 = a2->f0xb0_32;
    if (((uint8_t)v21 & 8) != 0) {
        return 0;
    }
    a2->f0xb0_32 = v21 | 8;
    v22 = (struct s_140e5b270_35 *)a2->f0x118_64;
    if (v22 != NULL) {
        if (v22->f0x38_32 != -1) {
            sub_1403c4d50((void *)v22 + 72, &local_68);
            v23 = *(uint32_u *)local_60;
        } else {
            local_68 = 0;
            *(uint32_u *)local_60 = 16;
            *(uint32_u *)&local_60[4] = 16;
            v24 = sub_140324c10(0, 32, 8) /* likely */;
            local_68 = v24;
            v25 = *(uint32_u *)local_60;
            if (v25 == 0) {
                v23 = v25;
            } else {
                memcpy(v24, u"<uninitialized>", (int64_t)v25 << 1) /* likely */;
                v23 = *(uint32_u *)local_60;
            }
        }
    } else {
        local_68 = 0;
        *(uint32_u *)local_60 = 5;
        *(uint32_u *)&local_60[4] = 5;
        v26 = sub_140324c10(v22, 10, 8) /* likely */;
        local_68 = v26;
        v27 = *(uint32_u *)local_60;
        if (v27 == 0) {
            v23 = v27;
        } else {
            memcpy(v26, u"None", (int64_t)v27 << 1) /* likely */;
            v23 = *(uint32_u *)local_60;
        }
    }
    v28 = v23 != 0 ? local_68 : (uint64_t)&g_141a682c0;
    v29 = (struct s_140e5b270_34 *)a1->f0x2a0_64;
    if (v29 != NULL) {
        if (v29->f0x38_32 != -1) {
            sub_1403c4d50((void *)v29 + 72, &local_78);
            v30 = *(uint32_u *)local_70;
        } else {
            local_78 = 0;
            *(uint32_u *)local_70 = 16;
            *(uint32_u *)&local_70[4] = 16;
            v31 = sub_140324c10(0, 32, 8) /* likely */;
            local_78 = v31;
            v32 = *(uint32_u *)local_70;
            if (v32 == 0) {
                v30 = v32;
            } else {
                memcpy(v31, u"<uninitialized>", (int64_t)v32 << 1) /* likely */;
                v30 = *(uint32_u *)local_70;
            }
        }
    } else {
        local_78 = 0;
        *(uint32_u *)local_70 = 5;
        *(uint32_u *)&local_70[4] = 5;
        v33 = sub_140324c10(v29, 10, 8) /* likely */;
        local_78 = v33;
        v34 = *(uint32_u *)local_70;
        if (v34 == 0) {
            v30 = v34;
        } else {
            memcpy(v33, u"None", (int64_t)v34 << 1) /* likely */;
            v30 = *(uint32_u *)local_70;
        }
    }
    v35 = v30 != 0 ? local_78 : (uint64_t)&g_141a682c0;
    v36 = (struct s_140e5b270_36 *)sub_1403c4d50((void *)a2 + 16, &local_38);
    if (v36->f0x8_32 == 0) {
        v37 = (uint64_t)&g_141a682c0;
    } else {
        v37 = v36->f0x0_64;
    }
    v38 = (struct s_140e5b270_37 *)sub_1403c4d50(a2, &local_48);
    if (v38->f0x8_32 == 0) {
        v39 = (uint64_t)&g_141a682c0;
    } else {
        v39 = v38->f0x0_64;
    }
    v40 = (struct s_1403ad810_0 *)a1->f0x58_64;
    if (v40 != NULL) {
        sub_1403ad960(v40, &local_58, 0);
        v41 = *(uint32_u *)local_50;
    } else {
        local_58 = 0;
        *(uint32_u *)local_50 = 5;
        *(uint32_u *)&local_50[4] = 5;
        v42 = sub_140324c10(v40, 10, 8) /* likely */;
        local_58 = v42;
        v43 = *(uint32_u *)local_50;
        if (v43 == 0) {
            v41 = v43;
        } else {
            memcpy(v42, u"None", (int64_t)v43 << 1) /* likely */;
            v41 = *(uint32_u *)local_50;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"%s could not find a bone/socket to attach to. Attachment=(%s) Socket/Bone=(%s) AttachmentActor=(%s) AttachToActor=(%s)", v41 != 0 ? local_58 : (uint64_t)&g_141a682c0, v39, v37, v35, v28) /* likely */;
    *(uint64_u *)local_50 = 0;
    v44 = local_58;
    if (v44 != 0) {
        sub_140324820(v44) /* likely */;
        local_58 = 0;
    }
    local_40 = 0;
    v45 = local_48;
    if (v45 != 0) {
        sub_140324820(v45) /* likely */;
        local_48 = 0;
    }
    local_30 = 0;
    v46 = local_38;
    if (v46 != 0) {
        sub_140324820(v46) /* likely */;
        local_38 = 0;
    }
    *(uint64_u *)local_70 = 0;
    v47 = local_78;
    if (v47 != 0) {
        sub_140324820(v47) /* likely */;
        local_78 = 0;
    }
    *(uint64_u *)local_60 = 0;
    v48 = local_68;
    if (v48 != 0) {
        sub_140324820(v48) /* likely */;
    }
    return 0;
}
