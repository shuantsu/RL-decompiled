/* sub_14040db90 @ 0x14040db90
 * 1605 bytes, 100 blocks, 413 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14040dbb4 sub_1405b0510
 *   0x14040dbd5 sub_1403c4d50
 *   0x14040dbf9 sub_1403ed140
 *   0x14040dc0e sub_140324820
 *   0x14040dc26 sub_14028edf0
 *   0x14040dc57 sub_140324c10
 *   0x14040dc78 memcpy (import)
 *   0x14040dc89 sub_1403ab3f0
 *   0x14040dcc1 sub_1403a6150
 *   0x14040dcd5 sub_1403c4d50
 *   0x14040dcf5 sub_1403c4d50
 *   0x14040dd23 sub_1403963c0
 *   0x14040dd36 sub_140324820
 *   0x14040dd4c sub_140324820
 *   0x14040dd62 sub_140324820
 *   0x14040ddab atexit
 *   0x14040ddd2 sub_1403c4d50
 *   0x14040ddf1 sub_1403c4d50
 *   0x14040de2d sub_140324c10
 *   0x14040de4e memcpy (import)
 *   0x14040de5f sub_1403ab3f0
 *   0x14040de8b sub_1403963c0
 *   0x14040de9e sub_140324820
 *   0x14040deb4 sub_140324820
 *   0x14040dece sub_1403c4d50
 *   0x14040deee sub_1403c4d50
 *   0x14040df10 sub_1403ab3f0
 *   0x14040df4a sub_140324c10
 *   0x14040df6b memcpy (import)
 *   0x14040df7c sub_1403ab3f0
 *   0x14040dfad sub_1403963c0
 *   0x14040dfc0 sub_140324820
 *   0x14040dfd6 sub_140324820
 *   0x14040dfec sub_140324820
 *   0x14040e002 sub_140324820
 *   0x14040e02e sub_140324c10
 *   0x14040e04f memcpy (import)
 *   0x14040e05d sub_1403ab3f0
 *   0x14040e09e _wcsicmp (import)
 *   0x14040e0d5 sub_1402d7bd0
 *   0x14040e0fb sub_140324c10
 *   0x14040e144 sub_140324820
 *   0x14040e18c sub_1403963c0
 *   0x14040e1b4 sub_1403963c0
 * structure: 45 ifs, 0 switches, 2 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b7e220 u"%s cannot be played on %s (%s)."
 *   0x141b7e260 u"%s %s couldn't be compressed! Default Mesh is NULL! PreviewS..."
 *   0x141b7e300 u"%s %s couldn't be compressed! Default Mesh is %s, PreviewSke..."
 *   0x141b7e398 u"[%i] %s"
 *   0x141b7e3a8 u"Missing Mesh Count: %i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f347c g_1424f347c read|write 4
 *   0x1424f3480 g_1424f3480 read|write 8
 *   0x1424f3488 g_1424f3488 read|write 4,8
 *   0x1424f348c g_1424f348c read|write 4
 *   0x1424f3490 g_1424f3490 read|write 4
 * interface:
 *   signature: i64@rax sub_14040db90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14040db90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[1196];
    uint64_t f0x4e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040db90_1) == 1264, "");

struct class_141cd7c90; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_14040db90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040db90_32) == 384, "");

struct s_14040db90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040db90_33) == 12, "");

struct s_14040db90_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040db90_34) == 8, "");

struct s_14040db90_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040db90_35) == 12, "");

struct s_14040db90_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040db90_36) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14040db90_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040db90_37) == 12, "");

struct s_14040db90_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040db90_38) == 12, "");

struct s_14040db90_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040db90_39) == 12, "");

struct s_14040db90_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040db90_40) == 12, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

// 0x14040db90 sub_14040db90 (1605 bytes)
// likely: the result (heuristic)
uint64_t sub_14040db90(struct class_141cd7c90 *a1, struct s_14040db90_1 *a2)
{
    struct s_14040db90_32 *v1;
    struct s_14040db90_33 *v2;
    void *v3, *v55, *v57;
    uint64_t v4, v6, v8, v11, v13, v14, v15, v16, v19, v21, v23, v24, v26, v28, v29, v30, v31, v33, v35,
        v37, v39, v40, v42, v45, v46, v48, v49, v50, v58, v59, v61, v62;
    uint32_t v5, v17, v18, v25, v36, v53, v60;
    int32_t v7, v27, v38, v43, v44, v47, v51, v52, v54, v56, v63;
    struct s_14040db90_34 *v9;
    struct s_14040db90_35 *v10;
    struct s_14040db90_36 *v12;
    struct s_14040db90_39 *v20;
    struct s_14040db90_40 *v22;
    struct s_14040db90_37 *v32;
    struct s_14040db90_38 *v34;
    struct s_1403ab3f0_0 *v41;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = (struct s_14040db90_32 *)sub_1405b0510(a1);
    if (a2 == NULL) {
        if (v1->f0x178_64 == 0) goto L_b30;
        v2 = (struct s_14040db90_33 *)sub_1403c4d50((void *)v1 + 376, &local_58);
        if (v2->f0x8_32 == (uint32_t)(uint64_t)a2) {
            v3 = (void *)&g_141a682c0;
        } else {
            v3 = (void *)v2->f0x0_64;
        }
        a2 = (struct s_14040db90_1 *)sub_1403ed140(0, v3, 0, 0, 0);
        local_50 = 0;
        v4 = local_58;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
            local_58 = 0;
        }
        if (a2 == NULL) goto L_b30;
    }
    if ((uint32_t)sub_14028edf0() == 0) {
        if (v1 != NULL) {
            sub_1403ab3f0(v1, &local_78, 0);
            v5 = *(uint32_u *)local_70;
        } else {
            local_78 = 0;
            *(uint32_u *)local_70 = 5;
            *(uint32_u *)&local_70[4] = 5;
            v6 = sub_140324c10(0, 10, 8) /* likely */;
            local_78 = v6;
            v7 = *(uint32_u *)local_70;
            if (v7 == 0) {
                v5 = v7;
            } else {
                memcpy(v6, u"None", (int64_t)v7 << 1) /* likely */;
                v5 = *(uint32_u *)local_70;
            }
        }
        v8 = v5 != 0 ? local_78 : (uint64_t)&g_141a682c0;
        if (a2->f0x38_32 == -1) {
            v9 = (struct s_14040db90_34 *)sub_1403a6150(shadow_2, u"<uninitialized>", 1);
        } else {
            v9 = (void *)a2 + 72;
        }
        shadow_1 = v9->f0x0_64;
        v10 = (struct s_14040db90_35 *)sub_1403c4d50(&shadow_1, &local_48);
        if (v10->f0x8_32 == 0) {
            v11 = (uint64_t)&g_141a682c0;
        } else {
            v11 = v10->f0x0_64;
        }
        v12 = (struct s_14040db90_36 *)sub_1403c4d50((void *)a1 + 96, &local_68);
        if (v12->f0x8_32 == 0) {
            v13 = (uint64_t)&g_141a682c0;
        } else {
            v13 = v12->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"%s cannot be played on %s (%s).", v13, v11, v8) /* likely */;
        *(uint64_u *)local_60 = 0;
        v14 = local_68;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
            local_68 = 0;
        }
        local_40 = 0;
        v15 = local_48;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
            local_48 = 0;
        }
        *(uint64_u *)local_70 = 0;
        v16 = local_78;
        if (v16 != 0) {
            sub_140324820(v16) /* likely */;
        }
        a2 = NULL;
        v17 = 0;
        goto L_b33;
    }
L_b30:
    if (a2 == NULL) {
        v17 = 0;
    } else if (a2->f0x4e8_64 != 0) {
        v17 = 1;
    } else {
        v17 = 0;
    }
L_b33:
    v18 = *(uint32_u *)&g_1424f3490;
    if (((uint8_t)v18 & 1) != 0) {
        v19 = v18;
    } else {
        *(uint32_u *)&g_1424f3490 = v18 | 1;
        *(uint64_u *)&g_1424f3480 = 0;
        *(uint64_u *)&g_1424f3488 = 0;
        v19 = atexit(sub_141a03400);
    }
    if (v17 != 0) {
        return v19;
    }
    *(uint32_u *)&g_1424f347c = *(uint32_u *)&g_1424f347c + 1;
    if (a2 != NULL) {
        v20 = (struct s_14040db90_39 *)sub_1403c4d50((void *)v1 + 376, &local_38);
        if (v20->f0x8_32 == 0) {
            v21 = (uint64_t)&g_141a682c0;
        } else {
            v21 = v20->f0x0_64;
        }
        v22 = (struct s_14040db90_40 *)sub_1403c4d50((void *)a1 + 96, &local_48);
        if (v22->f0x8_32 == 0) {
            v23 = (uint64_t)&g_141a682c0;
        } else {
            v23 = v22->f0x0_64;
        }
        sub_1403ab3f0(a2, &local_68, 0);
        v24 = *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0;
        if (v1 != NULL) {
            sub_1403ab3f0(v1, &local_78, 0);
            v25 = *(uint32_u *)local_70;
        } else {
            local_78 = 0;
            *(uint32_u *)local_70 = 5;
            *(uint32_u *)&local_70[4] = 5;
            v26 = sub_140324c10(0, 10, 8) /* likely */;
            local_78 = v26;
            v27 = *(uint32_u *)local_70;
            if (v27 == 0) {
                v25 = v27;
            } else {
                memcpy(v26, u"None", (int64_t)v27 << 1) /* likely */;
                v25 = *(uint32_u *)local_70;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"%s %s couldn't be compressed! Default Mesh is %s, PreviewSkelMeshName: %s", v25 != 0 ? local_78 : (uint64_t)&g_141a682c0, v24, v23, v21) /* likely */;
        *(uint64_u *)local_70 = 0;
        v28 = local_78;
        if (v28 != 0) {
            sub_140324820(v28) /* likely */;
            local_78 = 0;
        }
        *(uint64_u *)local_60 = 0;
        v29 = local_68;
        if (v29 != 0) {
            sub_140324820(v29) /* likely */;
            local_68 = 0;
        }
        local_40 = 0;
        v30 = local_48;
        if (v30 != 0) {
            sub_140324820(v30) /* likely */;
            local_48 = 0;
        }
        local_30 = 0;
        v31 = local_38;
    } else {
        v32 = (struct s_14040db90_37 *)sub_1403c4d50((void *)v1 + 376, &local_58);
        if (v32->f0x8_32 == (uint32_t)(uint64_t)a2) {
            v33 = (uint64_t)&g_141a682c0;
        } else {
            v33 = v32->f0x0_64;
        }
        v34 = (struct s_14040db90_38 *)sub_1403c4d50((void *)a1 + 96, &local_48);
        if (v34->f0x8_32 == 0) {
            v35 = (uint64_t)&g_141a682c0;
        } else {
            v35 = v34->f0x0_64;
        }
        if (v1 != NULL) {
            sub_1403ab3f0(v1, &local_78, 0);
            v36 = *(uint32_u *)local_70;
        } else {
            local_78 = 0;
            *(uint32_u *)local_70 = 5;
            *(uint32_u *)&local_70[4] = 5;
            v37 = sub_140324c10(0, 10, 8) /* likely */;
            local_78 = v37;
            v38 = *(uint32_u *)local_70;
            if (v38 == 0) {
                v36 = v38;
            } else {
                memcpy(v37, u"None", (int64_t)v38 << 1) /* likely */;
                v36 = *(uint32_u *)local_70;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"%s %s couldn't be compressed! Default Mesh is NULL! PreviewSkelMeshName: %s", v36 != 0 ? local_78 : (uint64_t)&g_141a682c0, v35, v33) /* likely */;
        *(uint64_u *)local_70 = 0;
        v39 = local_78;
        if (v39 != 0) {
            sub_140324820(v39) /* likely */;
            local_78 = 0;
        }
        local_40 = 0;
        v40 = local_48;
        if (v40 != 0) {
            sub_140324820(v40) /* likely */;
            local_48 = 0;
        }
        local_50 = 0;
        v31 = local_58;
    }
    if (v31 != 0) {
        sub_140324820(v31) /* likely */;
    }
    v41 = (struct s_1403ab3f0_0 *)a1->f0x40_64;
    if (v41 != NULL) {
        sub_1403ab3f0(v41, &local_78, 0);
    } else {
        local_78 = 0;
        *(uint32_u *)local_70 = 5;
        *(uint32_u *)&local_70[4] = 5;
        v42 = sub_140324c10(v41, 10, 8) /* likely */;
        local_78 = v42;
        v43 = *(uint32_u *)local_70;
        if (v43 != 0) {
            memcpy(v42, u"None", (int64_t)v43 << 1) /* likely */;
        }
    }
    v44 = *(uint32_u *)&g_1424f3488;
    if (v44 < 1) {
        v45 = (uint32_t)v44;
    } else {
        v46 = 0;
        v47 = 0;
        do {
            v48 = *(uint32_u *)local_70 != 0 ? local_78 : (uint64_t)&g_141a682c0;
            v49 = v46 + *(uint64_u *)&g_1424f3480;
            if (*(uint32_u *)(v49 + 8) == 0) {
                v50 = (uint64_t)&g_141a682c0;
            } else {
                v50 = *(uint64_u *)v49;
            }
            if ((uint32_t)_wcsicmp(v50, v48) /* likely */ == 0) goto L_b90;
            v51 = v47 + 1;
            v52 = *(uint32_u *)&g_1424f3488;
            v46 = v46 + 16;
            v47 = v51;
        } while (v47 < v52);
        v45 = (uint32_t)v52;
    }
    v53 = v45 + 1;
    *(uint32_u *)&g_1424f3488 = v53;
    v54 = *(uint32_u *)&g_1424f348c;
    if ((int32_t)v53 <= v54) {
        v55 = *(ptr_u *)&g_1424f3480;
    } else {
        v56 = (uint32_t)sub_1402d7bd0(v53, (uint32_t)v54, 16);
        *(uint32_u *)&g_1424f348c = v56;
        v55 = *(ptr_u *)&g_1424f3480;
        if (v55 != NULL || v56 >= 1) {
            v55 = (void *)sub_140324c10(v55, (uint32_t)(v56 << 4), 8) /* likely */;
            *(ptr_u *)&g_1424f3480 = v55;
        }
    }
    v57 = v55 + ((int64_t)(int32_t)v45 << 4);
    *(uint64_u *)v57 = 0;
    *(uint64_u *)v57 = local_78;
    local_78 = 0;
    *(uint32_u *)(v57 + 8) = *(uint32_u *)local_70;
    *(uint32_u *)(v57 + 12) = *(uint32_u *)&local_70[4];
L_b90:
    *(uint64_u *)local_70 = 0;
    v58 = local_78;
    if (v58 != 0) {
        sub_140324820(v58) /* likely */;
    }
    if (*(int32_u *)&g_1424f3488 < 1) {
        v19 = sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Missing Mesh Count: %i", *(uint32_u *)&g_1424f347c) /* likely */;
        return v19;
    }
    v59 = 0;
    v60 = 0;
    do {
        v61 = v59 + *(uint64_u *)&g_1424f3480;
        if (*(uint32_u *)(v61 + 8) == 0) {
            v62 = (uint64_t)&g_141a682c0;
        } else {
            v62 = *(uint64_u *)v61;
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"[%i] %s", v60, v62) /* likely */;
        v63 = v60 + 1;
        v59 = v59 + 16;
        v60 = v63;
    } while ((int32_t)v60 < *(int32_u *)&g_1424f3488);
    v19 = sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Missing Mesh Count: %i", *(uint32_u *)&g_1424f347c) /* likely */;
    return v19;
}
