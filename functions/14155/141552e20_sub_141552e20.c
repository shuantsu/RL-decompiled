/* sub_141552e20 @ 0x141552e20
 * 648 bytes, 40 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141552ea8 sub_141621d70
 *   0x141552ebb class_142027670::class_142027670 (2)
 *   0x141552ef1 sub_14157ac90
 *   0x141552f0d sub_1413c5580
 *   0x141552f20 sub_14157ac90
 *   0x141552f2e sub_1413c5580
 *   0x141552f38 sub_141621d70
 *   0x141552f4b class_142027670::class_142027670 (2)
 *   0x141552fa9 sub_141543270
 *   0x141552fcb sub_141613d70
 *   0x141552ff3 (indirect)
 *   0x14155302b sub_141650600
 *   0x141553032 sub_141650390
 *   0x141553055 sub_141543270
 *   0x14155307d sub_141613380
 *   0x141553088 sub_14165b0e0
 *   0x141553098 sub_1413c5580
 * structure: 20 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142029dc8 g_142029dc8 stored
 * interface:
 *   signature: void sub_141552e20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141552e20_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552e20_2) == 24, "");

struct s_141552e20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141552e20_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_14157ac90_1 * */
    uint64_t f0x48_64; /* struct s_141552e20_33 * */
    uint64_t f0x50_64; /* struct s_14157ac90_1 * */
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552e20_0) == 104, "");

struct s_141552e20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141552e20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552e20_32) == 136, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_141552e20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552e20_33) == 28, "");

struct class_142029dc8; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64 */

struct s_141552e20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64; /* struct s_141613d70_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552e20_34) == 440, "");

struct s_141613d70_1; /* likely: accessed elsewhere (types.h) */

struct s_141552e20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552e20_35) == 36, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141552e20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552e20_36) == 28, "");

// 0x141552e20 sub_141552e20 (648 bytes)
// likely: that there is no result (heuristic)
void sub_141552e20(struct s_141552e20_0 *a1, void *a2, struct s_141552e20_2 *a3)
{
    uint32_t v1, v4, v11, v12, v14, v18, v20;
    struct s_141552e20_34 *v2;
    struct s_141552e20_36 *v3;
    struct s_141552e20_32 *v5;
    struct s_14157ac90_1 *v6;
    struct s_141552e20_33 *v7, *v10;
    struct s_14157ac90_1 *v8;
    struct class_142029dc8 *v9, *v13;
    uint64_t v15, v16;
    void *v17;
    struct s_141552e20_35 *v19;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint32_t local_48;

    v1 = a3->f0x0_32 & 0x1f;
    if (v1 == 0 || (v1 - 12 <= 3 && a3->f0x10_64 == 0)) {
        v2 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165b0e0(v2, sub_141613380(local_68, 1508, v2));
        v3 = (struct s_141552e20_36 *)local_60;
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_1413c5580(v3);
        }
    } else {
        v5 = (struct s_141552e20_32 *)a1->f0x28_64;
        v6 = (struct s_14157ac90_1 *)a1->f0x50_64;
        if (v6 != NULL) {
            if (a1->f0x40_64 != 0) {
                v7 = (struct s_141552e20_33 *)a1->f0x48_64;
                if (v7 != NULL) {
                    v7->f0x18_32 = v7->f0x18_32 + 1;
                    v8 = (struct s_14157ac90_1 *)a1->f0x40_64;
                    v9 = (struct class_142029dc8 *)sub_141621d70(v5);
                    if (v9 != NULL) {
                        class_142027670__ctor_2((struct class_142027670 *)v9, v5);
                        v9->vt = (void *)&g_142029dc8;
                        v9->f0x40_64 = 0;
                        v9->f0x48_64 = 0;
                        v9->f0x50_64 = 0;
                        v9->f0x58_64 = 0;
                        v9->f0x60_64 = 0;
                        v9->f0x68_64 = 0;
                    }
                    sub_14157ac90((void *)v9 + 64, v8);
                    v10 = (struct s_141552e20_33 *)v9->f0x48_64;
                    if (v10 != NULL) {
                        v11 = v10->f0x18_32;
                        v10->f0x18_32 = v11 - 1;
                        if (v11 == 1) {
                            sub_1413c5580(v10);
                        }
                    }
                    v9->f0x48_64 = (uint64_t)v7;
                    v7->f0x18_32 = v7->f0x18_32 + 1;
                    sub_14157ac90((void *)v9 + 80, v6);
                    v12 = v7->f0x18_32;
                    v7->f0x18_32 = v12 - 1;
                    if (v12 != 1) goto L_b17;
                    sub_1413c5580(v7);
                    goto L_b17;
                }
            }
        }
        v9 = (struct class_142029dc8 *)sub_141621d70(v5);
        if (v9 != NULL) {
            class_142027670__ctor_2((struct class_142027670 *)v9, v5);
            v9->vt = (void *)&g_142029dc8;
            v9->f0x40_64 = 0;
            v9->f0x48_64 = 0;
            v9->f0x50_64 = 0;
            v9->f0x58_64 = 0;
            v9->f0x60_64 = 0;
            v9->f0x68_64 = 0;
        }
    L_b17:
        v13 = *(ptr_u *)a2;
        if (v9 != v13) {
            if (v13 != NULL) {
                if (((uint8_t)(uint64_t)v13 & 1) == 0) {
                    v14 = v13->f0x20_32;
                    if ((v14 & 0x3fffff) != 0) {
                        v13->f0x20_32 = v14 - 1;
                        sub_141543270(v13);
                    }
                } else {
                    *(ptr_u *)a2 = (void *)v13 - 1;
                }
            }
            *(ptr_u *)a2 = v9;
        }
        sub_141613d70(local_58, *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 432), a3);
        v15 = a1->f0x60_64;
        if (v15 != 0) {
            v16 = 0;
            do {
                v17 = *(ptr_u *)(a1->f0x58_64 + (v16 << 3));
                VCALL(v17, 37)(v17, v9, local_58) /* likely */;
                v16 = v16 + 1;
            } while (v16 < v15);
        }
        v18 = local_48;
        if ((uint8_t)(v18 & 0x1f) >= 10) {
            if (((uint8_t)(v18 >> 9) & 1) == 0) {
                sub_141650390(&local_48);
            } else {
                sub_141650600(&local_48);
            }
        }
        v19 = (struct s_141552e20_35 *)local_50;
        if (v19 != NULL && ((uint8_t)(uint64_t)v19 & 1) == 0) {
            v20 = v19->f0x20_32;
            if ((v20 & 0x3fffff) != 0) {
                v19->f0x20_32 = v20 - 1;
                sub_141543270(v19);
                return;
            }
        }
    }
    return;
}
