/* sub_140710270 @ 0x140710270
 * 617 bytes, 38 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407102ab sub_140501680
 *   0x1407102b7 sub_1405059d0
 *   0x14071031e sub_1407025f0
 *   0x140710343 sub_1406a40d0
 *   0x140710359 sub_1407318c0
 *   0x140710384 sub_1406a40d0
 *   0x1407103c6 sub_140324c10
 *   0x1407103f5 sub_140324c10
 *   0x14071040f sub_1407318c0
 *   0x14071044a sub_1402ed320
 *   0x14071045b sub_1406a40d0
 *   0x140710496 sub_140324c10
 *   0x1407104b3 sub_1407318c0
 * structure: 25 ifs, 0 switches, 4 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141c7e080 u"EnableMatineePostProcessMaterialParam"
 *   0x141c7e0d0 u"Engine.Engine"
 * globals:
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b9700 g_1423b9700 stored
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424f5e08 g_1424f5e08 read|write 8
 * interface:
 *   signature: i64@rax sub_140710270(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140710270_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140710270_32 * */
    uint8_t _pad_0x58[528];
    uint64_t f0x268_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140710270_2) == 624, "");

struct s_140710270_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140710270_1) == 12, "");

struct s_1406a40d0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140710270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140710270_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140710270_32) == 136, "");

struct s_1406a40d0_16; /* likely: accessed elsewhere (types.h) */

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x140710270 sub_140710270 (617 bytes)
// likely: the result (heuristic)
uint64_t sub_140710270(struct s_1406a40d0_0 *a1, struct s_140710270_1 *a2, struct s_140710270_2 *a3, uint32_t a4)
{
    void *v1, *v5, *v13, *v15, *v18, *v20, *v28, *v31;
    struct s_140710270_32 *v2;
    uint64_t v3, v7, v10, v12, v16, v17, v21, v25, v27, v30, v32;
    int32_t v4, v11, v14, v19, v22, v26, v29, v33;
    int64_t v6;
    struct s_1406a40d0_16 *v8;
    struct s_1406a40d0_16 *v9;
    struct s_1402ec580_0 *v23;
    struct s_1406a40d0_16 *v24;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (a3 != NULL) {
        v1 = *(ptr_u *)&g_1424f5e08;
        if (v1 == NULL) {
            *(uint64_u *)&g_1424f5e08 = sub_140501680(u"Engine");
            sub_1405059d0();
            v1 = *(ptr_u *)&g_1424f5e08;
            if (v1 == NULL) goto L_b7;
        }
        v2 = (struct s_140710270_32 *)a3->f0x50_64;
        if (v2 == NULL) goto L_b14;
        while (v2 != v1) {
            v2 = (struct s_140710270_32 *)v2->f0x80_64;
            if (v2 == NULL) goto L_b14;
        }
    L_b7:
        v3 = a3->f0x268_64;
        if (v3 != 0) {
            v4 = a2->f0x8_32;
            if (v4 >= 1) {
                v5 = (void *)a2->f0x0_64;
                v6 = 0;
                do {
                    if (*(uint64_u *)v5 == v3) goto L_b14;
                    v6 = v6 + 1;
                    v5 = v5 + 40;
                } while (v6 < v4);
            }
            v7 = (int64_t)(int32_t)sub_1407025f0(a2, 1) * 40;
            *(uint64_u *)(v7 + a2->f0x0_64) = a3->f0x268_64;
            v8 = (struct s_1406a40d0_16 *)sub_1406a40d0(a1);
            if (v8 != NULL) {
                sub_1407318c0(v8, a2->f0x0_64 + v7, 0);
            }
        }
    }
L_b14:
    if (a4 != 0 || (*(uint32_u *)&g_1423b8e00 != 0 && *(uint32_u *)&g_1423c1728 == 0)) {
        v9 = (struct s_1406a40d0_16 *)sub_1406a40d0(a1);
        if ((int32_t)a2->f0x8_32 >= 1) {
            v10 = 0;
            v11 = 0;
            do {
                v12 = a2->f0x0_64 + v10;
                v13 = (void *)(v12 + 20);
                v14 = *(uint32_u *)v13;
                *(uint32_u *)(v12 + 16) = 0;
                if (v14 <= -1) {
                    *(uint32_u *)v13 = 0;
                    v15 = (void *)(v12 + 8);
                    v16 = *(uint64_u *)v15;
                    if (v16 != 0) {
                        *(uint64_u *)v15 = sub_140324c10(v16, 0, 8) /* likely */;
                    }
                }
                v17 = a2->f0x0_64 + v10;
                v18 = (void *)(v17 + 36);
                v19 = *(uint32_u *)v18;
                *(uint32_u *)(v17 + 32) = 0;
                if (v19 <= -1) {
                    *(uint32_u *)v18 = 0;
                    v20 = (void *)(v17 + 24);
                    v21 = *(uint64_u *)v20;
                    if (v21 != 0) {
                        *(uint64_u *)v20 = sub_140324c10(v21, 0, 8) /* likely */;
                    }
                }
                if (v9 != NULL) {
                    sub_1407318c0(v9, a2->f0x0_64 + v10, 0);
                }
                v22 = v11 + 1;
                v10 = v10 + 40;
                v11 = v22;
            } while (v11 < (int32_t)a2->f0x8_32);
        }
    }
    v23 = *(ptr_u *)&g_1423b0d78;
    shadow_3 = 0;
    v24 = (struct s_1406a40d0_16 *)sub_1402ed320(v23, u"Engine.Engine", u"EnableMatineePostProcessMaterialParam", &shadow_3, &g_1423b9700);
    if (*(uint32_u *)&g_1423c1728 == 0) {
        return (uint64_t)v24;
    }
    v24 = (struct s_1406a40d0_16 *)sub_1406a40d0(a1);
    if ((int32_t)a2->f0x8_32 < 1) {
        return (uint64_t)v24;
    }
    v25 = 0;
    v26 = 0;
    do {
        v27 = a2->f0x0_64 + v25;
        v28 = (void *)(v27 + 36);
        v29 = *(uint32_u *)v28;
        *(uint32_u *)(v27 + 32) = 0;
        if (v29 > -1) {
            v30 = (uint32_t)v29;
        } else {
            *(uint32_u *)v28 = 0;
            v31 = (void *)(v27 + 24);
            v32 = *(uint64_u *)v31;
            if (v32 == 0) {
                v30 = (uint32_t)v29;
            } else {
                v30 = sub_140324c10(v32, 0, 8) /* likely */;
                *(uint64_u *)v31 = v30;
            }
        }
        if (v24 != NULL) {
            v30 = sub_1407318c0(v24, a2->f0x0_64 + v25, 1);
        }
        v33 = v26 + 1;
        v25 = v25 + 40;
        v26 = v33;
    } while (v26 < (int32_t)a2->f0x8_32);
    return v30;
}
