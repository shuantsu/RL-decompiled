/* sub_141387c40 @ 0x141387c40
 * 778 bytes, 46 blocks, 221 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141387c84 sub_141374040
 *   0x141387c91 sub_14137ef70
 *   0x141387cbb (indirect)
 *   0x141387cee (indirect)
 *   0x141387d00 sub_14135f700
 *   0x141387d36 (indirect)
 *   0x141387d48 (indirect)
 *   0x141387d55 sub_141381330
 *   0x141387d72 sub_14135f700
 *   0x141387d7f sub_14135f700
 *   0x141387d8c sub_14135f700
 *   0x141387d9d sub_141374040
 *   0x141387db0 (indirect)
 *   0x141387dd2 (indirect)
 *   0x141387dec (indirect)
 *   0x141387e00 class_141dfda10::class_141dfda10
 *   0x141387e0e (indirect)
 *   0x141387e25 sub_141374040
 *   0x141387e38 sub_1413bbb20
 *   0x141387e71 sub_1413bb330
 *   0x141387e89 sub_1413bbb20
 *   0x141387ec4 (indirect)
 *   0x141387edd (indirect)
 *   0x141387ef8 sub_14135f680
 *   0x141387f06 sub_14137b5a0
 *   0x141387f13 sub_14135f680
 *   0x141387f27 sub_14137b5a0
 * structure: 23 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141387c40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413bb330_0; /* likely: accessed elsewhere (types.h) */

struct s_141387c40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[48];
    uint64_t f0x78_64; /* struct s_141387c40_34 * */
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141387c40_0) == 136, "");

struct s_141387c40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141387c40_32) == 8, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct class_141dfda10; /* likely: a class, its layout is in types.h */

struct s_141387c40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141387c40_33) == 8, "");

struct s_141387c40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141387c40_34 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1413bb330_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141387c40_34) == 40, "");

// 0x141387c40 sub_141387c40 (778 bytes)
// likely: the result (heuristic)
uint64_t sub_141387c40(struct s_141387c40_0 *a1, void *a2, struct s_1413bb330_0 *a3, void *a4)
{
    struct s_141387c40_33 *v1, *v16;
    uint64_t v2, v15, v18;
    void *v3, *v4, *v6, *v11, *v12, *v14, *v17, *v19, *v21, *v25, *v26, *v27, *v28, *v30, *v31;
    uint32_t v5, v13, v29;
    struct s_141387c40_34 *v7;
    struct s_1413bb330_0 *v8, *v10;
    uint8_t v9;
    struct s_141387c40_32 *v20;
    struct s_14135f700_0 *v22;
    struct s_14135f700_0 *v23;
    struct s_14135f700_0 *v24;
    struct class_141dfda10 *v32;
    uint8_t local_a8[16];
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_1 = (uint64_t)a2;
    if (a3 == NULL) {
        v1 = NULL;
    } else {
        v2 = sub_14137ef70(sub_141374040(&local_90, a4), 0, 0);
        v3 = (void *)(local_90 & 0xfffffffffffffffc);
        v4 = v3 + 8;
        v5 = *(uint32_u *)v4;
        *(uint32_u *)v4 = v5 - 1;
        if (v5 == 1) {
            v6 = *(ptr_u *)&g_14251f348;
            VCALL(v6, 12)(v6, v3) /* likely */;
        }
        if ((uint8_t)v2 == 0) {
            *(uint128_u *)local_a8 = 0;
            sub_141374040(&shadow_2, a4);
            if ((uint8_t)sub_1413bbb20(a3, local_a8, &shadow_2, 0) == 0) {
                v7 = (struct s_141387c40_34 *)a1->f0x78_64;
                v8 = a3;
                for (;;) {
                    if ((uint64_t)v7 == ((uint64_t)a1 == 0xffffffffffffff90 ? 0 : (uint64_t)a1 + 104)) {
                        v9 = 0;
                        break;
                    }
                    v10 = (struct s_1413bb330_0 *)v7->f0x20_64;
                    if (v10 == a3) goto continue_b25;
                    if ((uint8_t)sub_1413bb330(v10, v8) == 0) goto continue_b25;
                    if ((uint8_t)sub_1413bbb20(v7->f0x20_64, local_a8, &shadow_2, 0) != 0) {
                        v9 = 1;
                        break;
                    }
                    v8 = (struct s_1413bb330_0 *)v7->f0x20_64;
                continue_b25:
                    v7 = (struct s_141387c40_34 *)v7->f0x10_64;
                }
                a2 = (void *)shadow_1;
            } else {
                v9 = 1;
            }
            v11 = (void *)(shadow_2 & 0xfffffffffffffffc);
            v12 = v11 + 8;
            v13 = *(uint32_u *)v12;
            *(uint32_u *)v12 = v13 - 1;
            if (v13 == 1) {
                v14 = *(ptr_u *)&g_14251f348;
                VCALL(v14, 12)(v14, v11) /* likely */;
            }
            v1 = *(ptr_u *)local_a8;
            if (v9 == 0) {
                *(uint64_u *)a2 = 0;
                if (v1 == NULL) {
                    return (uint64_t)a2;
                }
                sub_14137b5a0(v1);
                return (uint64_t)a2;
            }
            v15 = VCALL(v1, 2)(v1) /* likely */;
            v1 = *(ptr_u *)local_a8;
            if (((uint32_t)v15 & 0xff00) != 256) {
                v16 = NULL;
            } else {
                if (v1 == NULL) goto L_b39;
                sub_14135f680(v1);
                v16 = v1;
                v1 = *(ptr_u *)local_a8;
            }
            if (v1 == NULL) {
                v1 = v16;
            } else {
                sub_14137b5a0(v1);
                v1 = v16;
            }
        } else {
            v17 = (void *)a1->f0x80_64;
            v18 = a1->f0x40_64;
            local_80 = v18;
            v19 = (void *)(v17 == NULL ? 0 : (uint64_t)v17 + 16);
            v20 = (struct s_141387c40_32 *)VCALL(v19, 3)(v19, 11) /* likely */;
            if (v20 == NULL) {
                v1 = NULL;
                goto L_b42;
            }
            sub_14135f700(v20);
            v21 = *(ptr_u *)v19;
            local_78 = 0;
            local_70 = v18;
            local_68 = 1;
            local_64 = 1;
            *(uint128_u *)local_60 = 0;
            *(uint128_u *)local_50 = 0;
            v22 = (struct s_14135f700_0 *)VTCALL(v21, 3)(v19, 12) /* likely */;
            v23 = (struct s_14135f700_0 *)VCALL(v19, 3)(v19, 9) /* likely */;
            *(uint64_u *)local_60 = *(uint64_u *)sub_141381330(v19, &local_88);
            v24 = (struct s_14135f700_0 *)local_88;
            *(ptr_u *)&local_60[8] = v23;
            *(ptr_u *)local_50 = v22;
            if (v24 != NULL) {
                sub_14135f700(v24);
            }
            if (v23 != NULL) {
                sub_14135f700(v23);
            }
            if (v22 != NULL) {
                sub_14135f700(v22);
            }
            v25 = (void *)shadow_3;
            *(ptr_u *)&local_50[8] = a1;
            sub_141374040(&local_98, v25);
            v26 = (void *)VCALL(v20, 1)(v20, &local_78, &local_98) /* likely */;
            v27 = (void *)(local_98 & 0xfffffffffffffffc);
            v28 = v27 + 8;
            v29 = *(uint32_u *)v28;
            *(uint32_u *)v28 = v29 - 1;
            if (v29 == 1) {
                v30 = *(ptr_u *)&g_14251f348;
                VCALL(v30, 12)(v30, v27) /* likely */;
            }
            if (v26 == NULL) {
                v1 = NULL;
                a2 = (void *)shadow_1;
                goto L_b42;
            }
            v31 = (void *)local_80;
            v32 = (struct class_141dfda10 *)VCALL(v31, 10)(v31, 104, 0) /* likely */;
            if (v32 == NULL) {
                v1 = NULL;
                VCALL(v26, 2)(v26) /* likely */;
            } else {
                v1 = (struct s_141387c40_33 *)class_141dfda10__ctor(v32, v26, 1);
                VCALL(v26, 2)(v26) /* likely */;
            }
        }
    L_b39:
        if (v1 == NULL) {
            a2 = (void *)shadow_1;
        } else {
            sub_14135f680(v1);
            a2 = (void *)shadow_1;
        }
    }
L_b42:
    *(ptr_u *)a2 = v1;
    if (v1 == NULL) {
        return (uint64_t)a2;
    }
    sub_14137b5a0(v1);
    return (uint64_t)a2;
}
