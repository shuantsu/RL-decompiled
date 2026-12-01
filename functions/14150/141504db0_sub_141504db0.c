/* sub_141504db0 @ 0x141504db0
 * 790 bytes, 33 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141504de4 (indirect)
 *   0x141504df3 (indirect)
 *   0x141504e3b (indirect)
 *   0x141504e4c class_14201a758::class_14201a758 (9)
 *   0x141504e60 sub_141522040
 *   0x141504ed6 sub_1414d8df0
 *   0x141504f2e sub_1414d8df0
 *   0x141504f87 sub_1414d8df0
 *   0x141504fde sub_1414d8df0
 *   0x141505001 sub_141522640
 *   0x141505019 sub_141522640
 *   0x141505031 sub_141522640
 *   0x14150504c sub_141522640
 *   0x14150506f sub_1414e77a0
 *   0x1415050a8 sub_14151f780
 *   0x1415050b8 __security_check_cookie
 * structure: 18 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201904c "width"
 *   0x142019074 "height"
 * globals:
 *   0x142018a2c g_142018a2c arg
 *   0x142018a48 g_142018a48 arg
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_141504db0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141504db0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_141504db0_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141504db0_0) == 64, "");

struct s_141504db0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141504db0_32) == 28, "");

struct s_141504db0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_141504db0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141504db0_33) == 240, "");

struct s_141504db0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141504db0_34) == 56, "");

struct class_14201a758; /* likely: a class, its layout is in types.h */

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

struct s_1414d8df0_1; /* likely: accessed elsewhere (types.h) */

// 0x141504db0 sub_141504db0 (790 bytes)
// likely: that there is no result (heuristic)
void sub_141504db0(struct s_141504db0_0 *a1)
{
    void *v1, *v2, *v3, *v5, *v21, *v22;
    struct s_141504db0_32 *v4;
    struct class_14201a758 *v6;
    uint64_t v7, v8, v23, v24;
    struct s_141504db0_33 *v9, *v12, *v15, *v18;
    uint32_t v10, v13, v16, v19, v25;
    struct s_1414d8df0_1 *v11;
    struct s_1414d8df0_1 *v14;
    struct s_1414d8df0_1 *v17;
    struct s_1414d8df0_1 *v20;
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];
    uint8_t local_38[32];
    uint64_t local_18;

    local_18 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_b8;
    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ == 17) {
            v2 = (void *)a1->f0x10_64;
            if ((uint8_t)VCALL(v2, 16)(v2) /* likely */ == 0) {
                v3 = (void *)a1->f0x10_64;
                v4 = (struct s_141504db0_32 *)(v3 == NULL ? 0 : (uint64_t)v3 - 32);
                if (v4 == NULL) goto L_b8;
                v4->f0x18_32 = (v4->f0x18_32 + 1) & 0x8fffffff;
                goto L_b8;
            }
        }
    }
    v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
    v6 = (struct class_14201a758 *)VCALL(v5, 10)(v5, 104, 0) /* likely */;
    if (v6 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_141504db0_32 *)class_14201a758__ctor_9(v6, a1->f0x30_64);
    }
L_b8:
    sub_141522040(a1->f0x8_64, v4);
    if ((int32_t)a1->f0x38_32 >= 1) {
        v7 = (uint64_t)local_98;
        v8 = 4;
        do {
            *(uint8_t *)v7 = 0;
            v7 = v7 + 32;
            v8 = v8 - 1;
        } while (v8 != 0);
        v9 = (struct s_141504db0_33 *)a1->f0x30_64;
        v10 = a1->f0x3c_32;
        if (v10 > (v9->f0x30_32 << 5) - 32 + (uint32_t)((v9->f0x8_64 - v9->f0x10_64) >> 5)) {
            v11 = NULL;
        } else {
            v11 = (struct s_1414d8df0_1 *)(((uint64_t)(v10 & 0x1f) << 5) + *(uint64_u *)(v9->f0x28_64 + ((uint64_t)v10 >> 5 << 3)));
        }
        sub_1414d8df0(local_98, v11);
        if ((int32_t)a1->f0x38_32 >= 2) {
            v12 = (struct s_141504db0_33 *)a1->f0x30_64;
            v13 = a1->f0x3c_32 - 1;
            if (v13 > (v12->f0x30_32 << 5) - 32 + (uint32_t)((v12->f0x8_64 - v12->f0x10_64) >> 5)) {
                v14 = NULL;
            } else {
                v14 = (struct s_1414d8df0_1 *)(((uint64_t)(v13 & 0x1f) << 5) + *(uint64_u *)(v12->f0x28_64 + ((uint64_t)v13 >> 5 << 3)));
            }
            sub_1414d8df0(local_78, v14);
            if ((int32_t)a1->f0x38_32 >= 3) {
                v15 = (struct s_141504db0_33 *)a1->f0x30_64;
                v16 = a1->f0x3c_32 - 2;
                if (v16 > (v15->f0x30_32 << 5) - 32 + (uint32_t)((v15->f0x8_64 - v15->f0x10_64) >> 5)) {
                    v17 = NULL;
                } else {
                    v17 = (struct s_1414d8df0_1 *)(((uint64_t)(v16 & 0x1f) << 5) + *(uint64_u *)(v15->f0x28_64 + ((uint64_t)v16 >> 5 << 3)));
                }
                sub_1414d8df0(local_58, v17);
                if ((int32_t)a1->f0x38_32 >= 4) {
                    v18 = (struct s_141504db0_33 *)a1->f0x30_64;
                    v19 = a1->f0x3c_32 - 3;
                    if (v19 > (v18->f0x30_32 << 5) - 32 + (uint32_t)((v18->f0x8_64 - v18->f0x10_64) >> 5)) {
                        v20 = NULL;
                    } else {
                        v20 = (struct s_1414d8df0_1 *)(((uint64_t)(v19 & 0x1f) << 5) + *(uint64_u *)(v18->f0x28_64 + ((uint64_t)v19 >> 5 << 3)));
                    }
                    sub_1414d8df0(local_38, v20);
                }
            }
        }
        v21 = (void *)(a1->f0x30_64 + 232);
        v22 = (void *)v4 + 32;
        sub_141522640(v22, v21, &g_142018a2c, local_98) /* likely */;
        sub_141522640(v22, v21, &g_142018a48, local_78) /* likely */;
        sub_141522640(v22, v21, "width", local_58) /* likely */;
        sub_141522640(v22, v21, "height", local_38) /* likely */;
        v23 = (uint64_t)&local_18;
        v24 = 4;
        do {
            v23 = v23 - 32;
            if (*(uint8_t *)v23 >= 5) {
                sub_1414e77a0(v23);
            }
            v24 = v24 - 1;
        } while (v24 != 0);
    }
    if (v4 != NULL) {
        v25 = v4->f0x18_32;
        if ((v25 & 0x3ffffff) != 0) {
            v4->f0x18_32 = v25 - 1;
            sub_14151f780(v4);
        }
    }
    __security_check_cookie(local_18 ^ (uint64_t)local_b8) /* likely */;
    return;
}
