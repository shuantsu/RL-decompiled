/* sub_141266ff0 @ 0x141266ff0
 * 653 bytes, 33 blocks, 167 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126700d __chkstk
 *   0x141267067 sub_141217980
 *   0x141267077 sub_1402790a0
 *   0x14126708c sub_141217d80
 *   0x1412670d6 (indirect)
 *   0x1412670e9 sub_14124eb20
 *   0x1412670f4 sub_1412179d0
 *   0x14126718c sub_14122fcb0
 *   0x1412671a1 sub_14122fdb0
 *   0x1412671b3 sub_14122f460
 *   0x1412671bb sub_14122e240
 *   0x1412671ee sub_141267280
 *   0x141267211 sub_14124eaf0
 *   0x14126722b sub_14124eaf0
 *   0x141267247 (indirect)
 *   0x141267255 sub_1411fa4c0
 * structure: 19 ifs, 0 switches, 0 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141266ff0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141266ff0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141266ff0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141266ff0_0) == 64, "");

struct s_141266ff0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141266ff0_32 * */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141266ff0_2) == 44, "");

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141266ff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141266ff0_32) == 208, "");

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14122e240_0; /* likely: accessed elsewhere (types.h) */

// 0x141266ff0 sub_141266ff0 (653 bytes)
// likely: the result (heuristic)
int32_t sub_141266ff0(struct s_141266ff0_0 *a1, void *a2, struct s_141266ff0_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v13, v14;
    uint64_t v2, v5, v6, v7, v8, v9, v11, v12;
    struct s_1402790a0_0 *v3;
    struct s_1411fa4c0_0 *v4;
    void *v10;
    struct s_14122e240_0 *v15;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = a1->f0x0_32;
    local_58 = 0;
    if ((v1 & 0xfffffffd) != 0) {
        return 1;
    }
    if (v1 == 2) {
        if (a1->f0x30_64 != 0) {
            v2 = a1->f0x8_64;
            if (v2 == 0) {
                return 0;
            }
            v3 = (struct s_1402790a0_0 *)sub_141217980(a5, v2, a6);
            if (v3 == NULL) {
                v4 = NULL;
            } else {
                if (sub_1402790a0(v3) != (uint64_t)a4) {
                    v5 = *(uint64_u *)(a3->f0x8_64 + 200);
                    local_38 = 0;
                    local_40 = (uint64_t)v3;
                    local_30 = 135;
                    if (v5 == 0) {
                        v6 = 0;
                    } else {
                        ((fn_t)v5)(a3->f0x10_64, a1->f0x30_64, a1->f0x38_64, sub_14124ed60, &local_40) /* likely */;
                        v6 = local_38;
                    }
                } else {
                    v6 = sub_141217d80(v3, a1->f0x30_64, a1->f0x38_64) /* likely */;
                }
                if (v6 == 0) {
                    v4 = NULL;
                } else {
                    v4 = (struct s_1411fa4c0_0 *)sub_14124eb20(v3, v6);
                }
            }
            sub_1412179d0(v3);
            if (v4 != NULL) {
                v7 = 0;
                goto L_b24;
            }
            return 0;
        }
    }
    v8 = a1->f0x20_64;
    if (v8 == 0) {
        v4 = NULL;
    } else {
        v9 = a6;
        v10 = (void *)a3 + 72;
        v11 = a5;
        local_48 = v8;
        v12 = a1->f0x28_64;
        v13 = a3->f0x28_32;
        shadow_0 = 0;
        local_50 = v12;
        if (v13 == 0) {
            v14 = 0;
        } else if (v13 == 2) {
            v14 = 132;
        } else if (v13 == 3) {
            v14 = 134;
        } else {
            if (v13 != 4) goto L_b22;
            v14 = 135;
        }
        v15 = (struct s_14122e240_0 *)sub_14122fcb0(&shadow_0, 0, a1->f0x10_64, a1->f0x8_64, v14, v11, v9);
        sub_14122fdb0(v15, sub_141266710, v10);
        sub_14122f460(v15, &local_48, &local_50);
        sub_14122e240(v15);
        v4 = (struct s_1411fa4c0_0 *)shadow_0;
        if (v4 != NULL) {
            v7 = 0;
        } else {
        L_b22:
            v4 = (struct s_1411fa4c0_0 *)sub_141267280(a1, &local_58, a3, sub_141266710, v10, v11, v9);
            if (v4 == NULL) goto L_b29;
            v7 = local_58;
        }
    L_b24:
        a1->f0x0_32 = 2;
        if (v7 == 0) {
            if ((uint32_t)sub_14124eaf0(v4, (uint32_t)(v7 + 1)) /* likely */ == 0) {
                v7 = (uint32_t)sub_14124eaf0(v4, 2) /* likely */ != 0 ? (uint64_t)sub_141212e40 : (uint64_t)sub_141212d40;
            } else {
                v7 = (uint64_t)sub_141212dc0;
            }
        }
        *(uint64_u *)a2 = ((fn_t)v7)(v4) /* likely */;
    }
L_b29:
    if (*(uint64_u *)a2 == 0) {
        sub_1411fa4c0(v4);
    }
    return 1;
}
