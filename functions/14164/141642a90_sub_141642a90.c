/* sub_141642a90 @ 0x141642a90
 * 517 bytes, 35 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141642abe sub_1416410f0
 *   0x141642b08 sub_141572050
 *   0x141642b45 sub_14163fc90
 *   0x141642b6e (indirect)
 *   0x141642b9c sub_14160f390
 *   0x141642bac sub_1413c5580
 *   0x141642bba sub_1413c5580
 *   0x141642bea (indirect)
 *   0x141642c17 sub_1413c5580
 *   0x141642c43 sub_141543270
 * structure: 15 ifs, 1 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141642a90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420251b0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_141642a90_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642a90_2) == 12, "");

struct s_141642a90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_141642a90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642a90_32) == 208, "");

struct s_141642a90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_141572050_0 * */
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642a90_33) == 72, "");

struct s_141642a90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642a90_34) == 16, "");

struct s_141572050_0; /* likely: accessed elsewhere (types.h) */

struct s_141642a90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642a90_35) == 28, "");

struct s_141642a90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642a90_36) == 28, "");

struct s_141642a90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642a90_37) == 28, "");

struct s_141642a90_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141642a90_38) == 36, "");

// 0x141642a90 sub_141642a90 (517 bytes)
// likely: that there is no result (heuristic)
void sub_141642a90(struct class_1420251b0 *a1, void *a2, struct s_141642a90_2 *a3)
{
    struct s_141642a90_33 *v1;
    struct s_141642a90_34 *v2;
    uint64_t v3, v4, v6, v9, v10;
    bool v5;
    uint32_t v7, v13, v14, v15, v16, v17, v19, v21, v23;
    struct s_141642a90_35 *v8;
    void *v11, *v22, *v24;
    struct s_141642a90_36 *v12;
    struct s_141642a90_37 *v18;
    struct s_141642a90_38 *v20;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    v1 = *(ptr_u *)(a1->f0x28_64 + 200);
    v2 = (struct s_141642a90_34 *)sub_1416410f0(v1);
    v3 = v1->f0x28_64;
    if (v1->f0x40_64 + v3 == 0) {
        return;
    }
    v4 = 0;
    do {
        v5 = (int64_t)v4 < 0;
        if (v5 || v4 < v3) {
            v6 = sub_141572050(v1->f0x30_64, v4);
        } else {
            v6 = v1->f0x38_64 + 16 + ((uint32_t)v4 - v3) * 56;
        }
        v7 = *(uint32_u *)v6;
        if ((v7 & 0x3e0) == 352) {
            if (v5 || v4 < v3) {
                v8 = (struct s_141642a90_35 *)sub_14163fc90(v1->f0x30_64, v4);
            } else {
                v8 = *(ptr_u *)(((uint32_t)v4 - v3) * 56 + v1->f0x38_64);
            }
            v9 = ((uint64_t)(uint32_t)((int32_t)(v7 << 5) >> 15) << 5) + v2->f0x8_64;
            v8->f0x18_32 = v8->f0x18_32 + 1;
            v10 = ((fn_t)a3->f0x0_64)((void *)a1 + (int32_t)a3->f0x8_32, &local_48, v9) /* likely */;
            local_68 = 1;
            local_58 = (uint64_t)&local_68;
            v11 = a2 + 48;
            local_60 = (uint64_t)v8;
            v8->f0x18_32 = v8->f0x18_32 + 1;
            local_50 = v10;
            sub_14160f390(v11, v11, &local_58);
            v12 = (struct s_141642a90_36 *)local_60;
            v13 = v12->f0x18_32;
            v12->f0x18_32 = v13 - 1;
            if (v13 == 1) {
                sub_1413c5580(v12);
            }
            v14 = v8->f0x18_32;
            v8->f0x18_32 = v14 - 1;
            if (v14 == 1) {
                sub_1413c5580(v8);
            }
            v15 = local_48;
            v16 = v15 & 0x1f;
            if (v16 >= 10) {
                if (((uint8_t)(v15 >> 9) & 1) == 0) {
                    v17 = v16 - 10;
                    if (v17 <= 7) {
                        switch ((int64_t)(int32_t)v17) {
                        case 0:
                            v18 = (struct s_141642a90_37 *)local_38;
                            v19 = v18->f0x18_32;
                            v18->f0x18_32 = v19 - 1;
                            if (v19 != 1) goto L_b29;
                            sub_1413c5580(v18);
                            goto L_b29;
                        case 1: case 2: case 3: case 4: case 5:
                            v20 = (struct s_141642a90_38 *)local_38;
                            break;
                        case 6: case 7:
                            v20 = (struct s_141642a90_38 *)local_30;
                            break;
                        default:
                            __unreachable();
                        }
                        if (((uint8_t)(uint64_t)v20 & 1) == 0 && v20 != NULL) {
                            v21 = v20->f0x20_32;
                            if ((v21 & 0x3fffff) != 0) {
                                v20->f0x20_32 = v21 - 1;
                                sub_141543270(v20);
                            }
                        }
                    }
                } else {
                    v22 = (void *)local_40;
                    v23 = *(uint32_u *)v22;
                    *(uint32_u *)v22 = v23 - 1;
                    if (v23 == 1) {
                        v24 = *(ptr_u *)&g_14251f348;
                        VCALL(v24, 12)(v24, v22) /* likely */;
                    }
                }
            }
        }
    L_b29:
        if (v5 || v4 < v1->f0x40_64 + v1->f0x28_64) {
            v4 = v4 + 1;
        }
        v3 = v1->f0x28_64;
    } while ((uint32_t)v4 < v1->f0x40_64 + v3);
    return;
}
