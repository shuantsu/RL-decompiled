/* sub_140d52a40 @ 0x140d52a40
 * 1158 bytes, 68 blocks, 297 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d52ac5 _wcsicmp (import)
 *   0x140d52b50 sub_14038f5c0
 *   0x140d52b9c memcpy (import)
 *   0x140d52c00 (indirect)
 *   0x140d52c0e sub_14038f5c0
 *   0x140d52c26 class_141e194c0::class_141e194c0
 *   0x140d52c4f sub_140c0bf80
 *   0x140d52c57 sub_14038f780
 *   0x140d52c9d (indirect)
 *   0x140d52cab sub_14038f5c0
 *   0x140d52cc3 class_141e194c0::class_141e194c0
 *   0x140d52ce7 sub_140c0bf80
 *   0x140d52cfe sub_140c0bf80
 *   0x140d52d21 sub_1403963c0
 *   0x140d52d4b sub_14094d1d0
 *   0x140d52d86 _wcsicmp (import)
 *   0x140d52dc3 sub_1407025f0
 *   0x140d52de4 sub_1402d3fe0
 *   0x140d52e36 sub_140324c10
 *   0x140d52e54 memcpy (import)
 *   0x140d52e88 sub_140d31a60
 *   0x140d52ea9 sub_140d3ece0
 * structure: 31 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e117c0 u"Invalid leaderboard handle for leaderboard '%s'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e1c270 g_141e1c270 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x14250dd08 g_14250dd08 read 8
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd48 g_14250dd48 read 8
 * interface:
 *   signature: i32@rax sub_140d52a40(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d31a60_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140d52a40_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d52a40_3) == 12, "");

struct s_140d52a40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d52a40_1) == 12, "");

struct s_140d52a40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2352];
    uint64_t f0x930_64; /* pointer */
    uint32_t f0x938_32;
    uint8_t _pad_0x93c[20];
    uint64_t f0x950_64; /* pointer */
    uint32_t f0x958_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d52a40_0) == 2396, "");

struct class_141e1c270; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_32, f0x38_64 */

struct s_140c0bf80_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140d52a40 sub_140d52a40 (1158 bytes)
// likely: the result (heuristic)
int32_t sub_140d52a40(struct s_140d52a40_0 *a1, struct s_140d52a40_1 *a2, uint32_t a3, struct s_140d52a40_3 *a4)
{
    uint64_t v1, v3, v6, v7, v8, v9, v10, v11, v12, v13, v16, v18, v21, v22, v23, v27, v29, v33, v34,
        v36, v37, v38, v40, v41, v46, v47;
    int32_t v2, v4, v20, v24, v25, v31, v39, v42, v44;
    void *v5, *v15, *v19, *v28, *v35, *v43, *v45;
    uint32_t v14;
    struct class_141e1c270 *v17;
    int64_t v26;
    struct class_141e1c270 *v30;
    struct s_14094d1d0_0 *v32;
    uint64_t local_48;

    v1 = a3;
    if (*(uint32_u *)&g_14250dd18 == 0) {
        return 0;
    }
    if ((int32_t)a1->f0x938_32 < 1) {
        v2 = 0xffffffff;
    } else {
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = (void *)a1->f0x930_64;
            if (a2->f0x8_32 == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = a2->f0x0_64;
            }
            v7 = v3 + (uint64_t)v5;
            if (*(uint32_u *)(v7 + 8) == 0) {
                v8 = (uint64_t)&g_141a682c0;
            } else {
                v8 = *(uint64_u *)v7;
            }
            if ((uint32_t)_wcsicmp(v8, v6) /* likely */ != 0) goto continue_140d52acf;
            v2 = v4;
            if (v4 == -1) break;
            v9 = (int64_t)v4 * 48;
            v10 = a1->f0x930_64 + v9;
            if ((*(uint8_t *)(v10 + 40) & 2) == 0) break;
            v11 = *(uint64_u *)(v10 + 32);
            if (v11 == 0) {
                if (*(uint32_u *)(v10 + 8) == 0) {
                    v12 = (uint64_t)&g_141a682c0;
                } else {
                    v12 = *(uint64_u *)v10;
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Invalid leaderboard handle for leaderboard '%s'", v12) /* likely */;
                return 0;
            }
            v13 = *(uint8_t *)(v10 + 16) != 0;
            v14 = a4->f0x8_32;
            if ((int32_t)v14 < 1) {
                v15 = *(ptr_u *)&g_14250dd48;
                v16 = VCALL(v15, 31)(v15, v11, v13 + 1, v1, 0, 0) /* likely */;
                v17 = (struct class_141e1c270 *)sub_14038f5c0(64) /* likely */;
                local_48 = (uint64_t)v17;
                if (v17 == NULL) {
                    sub_140c0bf80(*(uint64_u *)&g_14250dd08, 0);
                    return 1;
                }
                class_141e194c0__ctor((struct class_141e194c0 *)v17, a1);
                v17->f0x28_64 = v16;
                v17->vt = (void *)&g_141e1c270;
                v17->f0x30_32 = 0;
                v17->f0x38_64 = 0;
                sub_140c0bf80(*(uint64_u *)&g_14250dd08, v17);
                return 1;
            }
            v18 = (int64_t)(int32_t)v14 << 2;
            v19 = (void *)sub_14038f5c0(mulhi_u64((uint64_t)(int32_t)v14, 4) != 0 ? 0xffffffffffffffff : v18) /* likely */;
            if (v14 < 4) {
                v20 = 0;
            } else {
                v21 = a4->f0x0_64;
                v22 = (int64_t)(int32_t)(v14 - 1) << 2;
                v23 = (uint64_t)v19 + v22;
                if (((uint64_t)v19 > v21 + v22 || v23 < v21) && ((uint64_t)v19 > (uint64_t)a4 || v23 < (uint64_t)a4)) {
                    memcpy(v19, v21, v18) /* likely */;
                    v24 = 0;
                    do {
                        v25 = v24 + 1;
                        v24 = v25;
                    } while (v24 < (int32_t)v14);
                    v20 = v25;
                } else {
                    v20 = 0;
                }
            }
            if (v20 < (int32_t)v14) {
                v26 = v20;
                do {
                    v27 = v26 << 2;
                    *(uint32_u *)(v19 + v27) = *(uint32_u *)(a4->f0x0_64 + v27);
                    v26 = v26 + 1;
                } while (v26 < (int32_t)v14);
            }
            v28 = *(ptr_u *)&g_14250dd48;
            v29 = VCALL(v28, 31)(v28, *(uint64_u *)(a1->f0x930_64 + v9 + 32), v13 + 1, v1, v19, v14) /* likely */;
            v30 = (struct class_141e1c270 *)sub_14038f5c0(64) /* likely */;
            local_48 = (uint64_t)v30;
            if (v30 != NULL) {
                class_141e194c0__ctor((struct class_141e194c0 *)v30, a1);
                v30->f0x28_64 = v29;
                v30->vt = (void *)&g_141e1c270;
                v30->f0x30_32 = 0;
                v30->f0x38_64 = 0;
            }
            sub_140c0bf80(*(uint64_u *)&g_14250dd08, v30);
            sub_14038f780();
            return 1;
        continue_140d52acf:
            v31 = v4 + 1;
            if (v31 >= (int32_t)a1->f0x938_32) {
                v2 = 0xffffffff;
                break;
            }
            v3 = v3 + 48;
            v4 = v31;
        }
    }
    v32 = *(ptr_u *)&g_1424ffc98;
    if (v32 != NULL) {
        sub_14094d1d0(v32, 0);
    }
    if ((int32_t)a1->f0x958_32 >= 1) {
        v33 = 0;
        v34 = 0;
        do {
            v35 = (void *)a1->f0x950_64;
            if (a2->f0x8_32 == 0) {
                v36 = (uint64_t)&g_141a682c0;
            } else {
                v36 = a2->f0x0_64;
            }
            v37 = v33 + (uint64_t)v35;
            if (*(uint32_u *)(v37 + 8) == 0) {
                v38 = (uint64_t)&g_141a682c0;
            } else {
                v38 = *(uint64_u *)v37;
            }
            if ((uint32_t)_wcsicmp(v38, v36) /* likely */ == 0 && *(uint32_u *)(v33 + a1->f0x950_64 + 16) == a3) {
                if ((uint32_t)v34 != -1) goto L_b63;
                goto L_b56;
            }
            v39 = (uint32_t)v34 + 1;
            v33 = v33 + 40;
            v34 = (uint32_t)v39;
        } while (v39 < (int32_t)a1->f0x958_32);
    }
L_b56:
    v34 = (int32_t)sub_1407025f0((void *)a1 + 2384, 1);
    v40 = v34 * 40;
    sub_1402d3fe0(a1->f0x950_64 + v40, a2);
    *(uint32_u *)(v40 + a1->f0x950_64 + 16) = a3;
    v41 = v40 + (a1->f0x950_64 + 24);
    if (v41 != (uint64_t)a4) {
        v42 = a4->f0x8_32;
        if (v42 >= 1) {
            v43 = (void *)(v41 + 8);
            v44 = *(uint32_u *)v43 + v42;
            v45 = (void *)(v41 + 12);
            if (v44 > *(int32_u *)v45) {
                *(uint32_u *)v45 = v44;
                v46 = *(uint64_u *)v41;
                if (v46 != 0 || v44 >= 1) {
                    *(uint64_u *)v41 = sub_140324c10(v46, (uint32_t)(v44 << 2), 8) /* likely */;
                }
            }
            memcpy(*(uint64_u *)v41 + ((int64_t)*(int32_u *)v43 << 2), a4->f0x0_64, (int64_t)(int32_t)a4->f0x8_32 << 2) /* likely */;
            *(uint32_u *)v43 = *(uint32_u *)v43 + a4->f0x8_32;
        }
    }
L_b63:
    if (v2 != -1 && (*(uint8_t *)(a1->f0x930_64 + (int64_t)v2 * 48 + 40) & 2) != 0) {
        return 1;
    }
    v47 = sub_140d31a60(a1, a2);
    if ((uint32_t)v47 != 0) {
        return v47;
    }
    sub_140d3ece0((void *)a1 + 2384, (uint32_t)v34, 1, 1);
    return (uint64_t)(uint32_t)v47;
}
