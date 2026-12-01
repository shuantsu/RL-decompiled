/* sub_1409938c0 @ 0x1409938c0
 * 1296 bytes, 58 blocks, 328 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409938ed sub_1405b0510
 *   0x1409938fb sub_1409b5450
 *   0x14099393c sub_140324c10
 *   0x14099395d memcpy (import)
 *   0x140993989 sub_140324c10
 *   0x1409939aa memcpy (import)
 *   0x1409939b9 sub_1403c4d50
 *   0x1409939ef sub_140324c10
 *   0x140993a10 memcpy (import)
 *   0x140993a3c sub_140324c10
 *   0x140993a5d memcpy (import)
 *   0x140993a6c sub_1403c4d50
 *   0x140993a8f sub_1403963c0
 *   0x140993aa2 sub_140324820
 *   0x140993ab8 sub_140324820
 *   0x140993acb sub_140978b40
 *   0x140993af5 (indirect)
 *   0x140993b28 sub_140324c10
 *   0x140993b49 memcpy (import)
 *   0x140993b75 sub_140324c10
 *   0x140993b96 memcpy (import)
 *   0x140993ba5 sub_1403c4d50
 *   0x140993bdb sub_140324c10
 *   0x140993bfc memcpy (import)
 *   0x140993c28 sub_140324c10
 *   0x140993c49 memcpy (import)
 *   0x140993c58 sub_1403c4d50
 *   0x140993c7b sub_1403963c0
 *   0x140993c8e sub_140324820
 *   0x140993ca4 sub_140324820
 *   0x140993cba virtual void AK::WriteBytesCount::SetCount(int)
 *   0x140993ce5 sub_1402d7bd0
 *   0x140993d0d sub_140324c10
 *   0x140993d44 sub_1402d7bd0
 *   0x140993d6b sub_140324c10
 *   0x140993dae sub_140324820
 * structure: 28 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cf7490 u"No Cached Per-Tri StaticMesh Physics Data Found Or Out Of Da..."
 *   0x141cf7550 u"No mesh was created (%s) (Owner: %s)."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141ce8208 g_141ce8208 stored
 *   0x14206e7c8 vtable_NxStream stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fff10 g_1424fff10 read 8
 *   0x1424fff3c g_1424fff3c read|write 4
 * interface:
 *   signature: i64@rax sub_1409938c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409938c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409938c0_2) == 12, "");

struct s_1409938c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[228];
    uint64_t f0x120_64; /* pointer */
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint64_t f0x130_64; /* pointer */
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409938c0_1) == 320, "");

struct s_1409938c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409938c0_0) == 60, "");

struct s_1409b5450_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14042f1a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1409938c0 sub_1409938c0 (1296 bytes)
// likely: the result (heuristic)
uint64_t sub_1409938c0(struct s_1409938c0_0 *a1, struct s_1409938c0_1 *a2, struct s_1409938c0_2 *a3)
{
    uint64_t v1, v3, v5, v7, v9, v11, v13, v14, v20, v21, v25, v26, v27, v29, v31, v33, v35, v37, v39,
        v40, v41;
    uint32_t v2, v8, v28, v34;
    int32_t v4, v6, v10, v12, v17, v18, v19, v22, v23, v24, v30, v32, v36, v38;
    void *v15;
    struct s_14042f1a0_0 *v16;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = sub_1409b5450(sub_1405b0510(a1), a2, a3);
    }
    local_58 = 0;
    local_50 = 0;
    if (v1 == 0) {
        if (a1 != NULL) {
            if (a1->f0x38_32 != -1) {
                sub_1403c4d50((void *)a1 + 72, &local_68);
                v2 = *(uint32_u *)local_60;
            } else {
                local_68 = 0;
                *(uint32_u *)local_60 = 16;
                *(uint32_u *)&local_60[4] = 16;
                v3 = sub_140324c10(0, 32, 8) /* likely */;
                local_68 = v3;
                v4 = *(uint32_u *)local_60;
                if (v4 == 0) {
                    v2 = v4;
                } else {
                    memcpy(v3, u"<uninitialized>", (int64_t)v4 << 1) /* likely */;
                    v2 = *(uint32_u *)local_60;
                }
            }
        } else {
            local_68 = 0;
            *(uint32_u *)local_60 = 5;
            *(uint32_u *)&local_60[4] = 5;
            v5 = sub_140324c10(0, 10, 8) /* likely */;
            local_68 = v5;
            v6 = *(uint32_u *)local_60;
            if (v6 == 0) {
                v2 = v6;
            } else {
                memcpy(v5, u"None", (int64_t)v6 << 1) /* likely */;
                v2 = *(uint32_u *)local_60;
            }
        }
        v7 = v2 != 0 ? local_68 : (uint64_t)&g_141a682c0;
        if (a2 != NULL) {
            if (a2->f0x38_32 != -1) {
                sub_1403c4d50((void *)a2 + 72, &local_78);
                v8 = *(uint32_u *)local_70;
            } else {
                local_78 = 0;
                *(uint32_u *)local_70 = 16;
                *(uint32_u *)&local_70[4] = 16;
                v9 = sub_140324c10(0, 32, 8) /* likely */;
                local_78 = v9;
                v10 = *(uint32_u *)local_70;
                if (v10 == 0) {
                    v8 = v10;
                } else {
                    memcpy(v9, u"<uninitialized>", (int64_t)v10 << 1) /* likely */;
                    v8 = *(uint32_u *)local_70;
                }
            }
        } else {
            local_78 = 0;
            *(uint32_u *)local_70 = 5;
            *(uint32_u *)&local_70[4] = 5;
            v11 = sub_140324c10(0, 10, 8) /* likely */;
            local_78 = v11;
            v12 = *(uint32_u *)local_70;
            if (v12 == 0) {
                v8 = v12;
            } else {
                memcpy(v11, u"None", (int64_t)v12 << 1) /* likely */;
                v8 = *(uint32_u *)local_70;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"No Cached Per-Tri StaticMesh Physics Data Found Or Out Of Date (%s) (Owner: %s) - Cooking Now.", v8 != 0 ? local_78 : (uint64_t)&g_141a682c0, v7) /* likely */;
        *(uint64_u *)local_70 = 0;
        v13 = local_78;
        if (v13 != 0) {
            sub_140324820(v13) /* likely */;
            local_78 = 0;
        }
        *(uint64_u *)local_60 = 0;
        v14 = local_68;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
        }
        sub_140978b40(&local_58, a2, a3, 0) /* likely */;
        v1 = (uint64_t)&local_58;
    }
    local_48 = (uint64_t)&g_141ce8208;
    local_38 = 0;
    local_40 = v1;
    v15 = *(ptr_u *)&g_1424fff10;
    v16 = (struct s_14042f1a0_0 *)VCALL(v15, 8)(v15, &local_48) /* likely */;
    if (v16 != NULL) {
        AK__WriteBytesCount__SetCount(v16, 2);
        *(uint32_u *)&g_1424fff3c = *(uint32_u *)&g_1424fff3c + 1;
        v17 = a2->f0x128_32;
        v18 = v17 + 1;
        a2->f0x128_32 = v18;
        v19 = a2->f0x12c_32;
        if (v18 > v19) {
            v20 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 8);
            a2->f0x12c_32 = v20;
            v21 = a2->f0x120_64;
            if (v21 != 0 || (int32_t)v20 >= 1) {
                a2->f0x120_64 = sub_140324c10(v21, (uint32_t)(v20 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(a2->f0x120_64 + ((int64_t)v17 << 3)) = v16;
        v22 = a2->f0x138_32;
        v23 = v22 + 1;
        a2->f0x138_32 = v23;
        v24 = a2->f0x13c_32;
        if (v23 > v24) {
            v25 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v24, 12);
            a2->f0x13c_32 = v25;
            v26 = a2->f0x130_64;
            if (v26 != 0 || (int32_t)v25 >= 1) {
                a2->f0x130_64 = sub_140324c10(v26, (uint32_t)(v25 * 3) << 2, 8) /* likely */;
            }
        }
        v27 = a2->f0x130_64 + (int64_t)v22 * 12;
        *(uint64_u *)v27 = a3->f0x0_64;
        *(uint32_u *)(v27 + 8) = a3->f0x8_32;
    } else {
        if (a1 != NULL) {
            if (a1->f0x38_32 != -1) {
                sub_1403c4d50((void *)a1 + 72, &local_68);
                v28 = *(uint32_u *)local_60;
            } else {
                local_68 = 0;
                *(uint32_u *)local_60 = 16;
                *(uint32_u *)&local_60[4] = 16;
                v29 = sub_140324c10(0, 32, 8) /* likely */;
                local_68 = v29;
                v30 = *(uint32_u *)local_60;
                if (v30 == 0) {
                    v28 = v30;
                } else {
                    memcpy(v29, u"<uninitialized>", (int64_t)v30 << 1) /* likely */;
                    v28 = *(uint32_u *)local_60;
                }
            }
        } else {
            local_68 = 0;
            *(uint32_u *)local_60 = 5;
            *(uint32_u *)&local_60[4] = 5;
            v31 = sub_140324c10(0, 10, 8) /* likely */;
            local_68 = v31;
            v32 = *(uint32_u *)local_60;
            if (v32 == 0) {
                v28 = v32;
            } else {
                memcpy(v31, u"None", (int64_t)v32 << 1) /* likely */;
                v28 = *(uint32_u *)local_60;
            }
        }
        v33 = v28 != 0 ? local_68 : (uint64_t)&g_141a682c0;
        if (a2 != NULL) {
            if (a2->f0x38_32 != -1) {
                sub_1403c4d50((void *)a2 + 72, &local_78);
                v34 = *(uint32_u *)local_70;
            } else {
                local_78 = 0;
                *(uint32_u *)local_70 = 16;
                *(uint32_u *)&local_70[4] = 16;
                v35 = sub_140324c10(0, 32, 8) /* likely */;
                local_78 = v35;
                v36 = *(uint32_u *)local_70;
                if (v36 == 0) {
                    v34 = v36;
                } else {
                    memcpy(v35, u"<uninitialized>", (int64_t)v36 << 1) /* likely */;
                    v34 = *(uint32_u *)local_70;
                }
            }
        } else {
            local_78 = 0;
            *(uint32_u *)local_70 = 5;
            *(uint32_u *)&local_70[4] = 5;
            v37 = sub_140324c10(0, 10, 8) /* likely */;
            local_78 = v37;
            v38 = *(uint32_u *)local_70;
            if (v38 == 0) {
                v34 = v38;
            } else {
                memcpy(v37, u"None", (int64_t)v38 << 1) /* likely */;
                v34 = *(uint32_u *)local_70;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"No mesh was created (%s) (Owner: %s).", v34 != 0 ? local_78 : (uint64_t)&g_141a682c0, v33) /* likely */;
        *(uint64_u *)local_70 = 0;
        v39 = local_78;
        if (v39 != 0) {
            sub_140324820(v39) /* likely */;
            local_78 = 0;
        }
        *(uint64_u *)local_60 = 0;
        v40 = local_68;
        if (v40 != 0) {
            sub_140324820(v40) /* likely */;
        }
        v16 = NULL;
    }
    local_48 = (uint64_t)&vtable_NxStream;
    local_50 = 0;
    v41 = local_58;
    if (v41 != 0) {
        sub_140324820(v41) /* likely */;
    }
    return (uint64_t)v16;
}
