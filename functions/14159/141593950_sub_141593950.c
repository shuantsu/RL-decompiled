/* sub_141593950 @ 0x141593950
 * 675 bytes, 51 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141593969 sub_14135f680
 *   0x141593977 sub_14137b5a0
 *   0x141593992 (indirect)
 *   0x1415939a1 (indirect)
 *   0x1415939b0 sub_14135f680
 *   0x1415939be sub_14137b5a0
 *   0x1415939e2 sub_14163faa0
 *   0x141593a1a (indirect)
 *   0x141593a34 sub_141374040
 *   0x141593a51 sub_141387500
 *   0x141593a7c (indirect)
 *   0x141593aa1 sub_141381330
 *   0x141593ab3 sub_14135f700
 *   0x141593ad2 sub_141381330
 *   0x141593ae4 sub_14135f700
 *   0x141593af6 sub_1413da4d0
 *   0x141593b1f (indirect)
 *   0x141593b3f sub_14135f680
 *   0x141593b4d sub_14137b5a0
 *   0x141593b68 (indirect)
 *   0x141593b77 (indirect)
 *   0x141593b94 sub_14135f680
 *   0x141593ba2 sub_14137b5a0
 *   0x141593bb0 sub_14135f680
 *   0x141593bbe sub_14137b5a0
 *   0x141593bd4 sub_14137b5a0
 *   0x141593be4 sub_1413c5580
 * structure: 26 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142030470 "Attaching a bitmap with class '%s' failed"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_141593950(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141593950_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct class_3770 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141593950_1) == 32, "");

struct s_141593950_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141593950_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_141593950_1 * */
    uint64_t f0x48_64; /* struct class_3770 * */
    uint64_t f0x50_64; /* struct s_141593950_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141593950_0) == 88, "");

struct class_14200e958; /* likely: a class, its layout is in types.h */

struct s_141593950_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[15];
    uint64_t f0x80_64; /* struct s_141593950_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141593950_32) == 136, "");

struct s_141593950_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_141593950_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141593950_33) == 736, "");

struct s_141593950_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141387500_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141593950_34) == 24, "");

struct s_141387500_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141593950_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141593950_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141593950_35) == 80, "");

struct s_141593950_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141593950_36) == 28, "");

// 0x141593950 sub_141593950 (675 bytes)
// likely: the result (heuristic)
int8_t sub_141593950(struct s_141593950_0 *a1, struct s_141593950_1 *a2, struct s_141593950_1 *a3)
{
    struct s_141593950_1 *v1, *v4, *v6, *v15, *v16, *v20, *v21, *v22, *v25;
    struct class_14200e958 *v2, *v3, *v17, *v18;
    struct s_141593950_33 *v5;
    struct s_141593950_32 *v7;
    void *v8, *v10, *v11, *v13, *v14, *v31;
    uint8_t v9;
    uint32_t v12, v34;
    struct s_141593950_35 *v19;
    struct s_14137b5a0_0 *v23, *v32;
    uint64_t v24, v27, v28, v29;
    struct s_14135f700_0 *v26;
    struct s_14135f700_0 *v30;
    struct s_141593950_36 *v33;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a2 != NULL) {
        sub_14135f680(a2);
        v1 = (struct s_141593950_1 *)a1->f0x40_64;
        if (v1 != NULL) {
            sub_14137b5a0(v1);
        }
        a1->f0x40_64 = (uint64_t)a2;
        v2 = (struct class_14200e958 *)a2->f0x18_64;
        if (v2 != NULL) {
            v2->vt->vf1(v2) /* likely */;
        }
        v3 = (struct class_14200e958 *)a1->f0x48_64;
        if (v3 != NULL) {
            v3->vt->vf2(v3) /* likely */;
        }
        a1->f0x48_64 = (uint64_t)v2;
        if (a3 != NULL) {
            sub_14135f680(a3);
        }
        v4 = (struct s_141593950_1 *)a1->f0x50_64;
        if (v4 != NULL) {
            sub_14137b5a0(v4);
        }
        a1->f0x50_64 = (uint64_t)a3;
        return 0;
    }
    v5 = *(ptr_u *)(a1->f0x28_64 + 128);
    v6 = (struct s_141593950_1 *)sub_14163faa0(v5, a1);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_141593950_32 *)a1->f0x28_64;
    if (((v7->f0x70_8 >> 4) & 1) == 0) {
        return 0;
    }
    VCALL(v7, 5)(v7, &shadow_1, 1) /* likely */;
    v8 = (void *)shadow_1;
    *(uint128_u *)local_28 = 0;
    sub_141374040(&shadow_3, *(uint64_u *)v8);
    v9 = (uint8_t)sub_141387500(*(uint64_u *)(v5->f0x2d8_64 + 16), v6, local_28, &shadow_3);
    v10 = (void *)(shadow_3 & 0xfffffffffffffffc);
    v11 = v10 + 8;
    v12 = *(uint32_u *)v11;
    *(uint32_u *)v11 = v12 - 1;
    if (v12 == 1) {
        v13 = *(ptr_u *)&g_14251f348;
        VCALL(v13, 12)(v13, v10) /* likely */;
    }
    if (v9 != 0) {
        v14 = *(ptr_u *)local_28;
        if (v14 != NULL) {
            if (((uint32_t)VCALL(v14, 2)(v14) /* likely */ & 0xff00) == 256) {
                v15 = *(ptr_u *)local_28;
                if (v15 != NULL) {
                    sub_14135f680(v15);
                }
                v16 = (struct s_141593950_1 *)a1->f0x40_64;
                if (v16 != NULL) {
                    sub_14137b5a0(v16);
                }
                a1->f0x40_64 = (uint64_t)v15;
                v17 = (struct class_14200e958 *)v15->f0x18_64;
                if (v17 != NULL) {
                    v17->vt->vf1(v17) /* likely */;
                }
                v18 = (struct class_14200e958 *)a1->f0x48_64;
                if (v18 != NULL) {
                    v18->vt->vf2(v18) /* likely */;
                }
                a1->f0x48_64 = (uint64_t)v17;
                v19 = *(ptr_u *)&local_28[8];
                if (v19 == NULL) {
                    sub_14135f680(v6);
                    v20 = (struct s_141593950_1 *)a1->f0x50_64;
                    if (v20 != NULL) {
                        sub_14137b5a0(v20);
                    }
                    a1->f0x50_64 = (uint64_t)v6;
                } else {
                    v21 = (struct s_141593950_1 *)v19->f0x48_64;
                    if (v21 != NULL) {
                        sub_14135f680(v21);
                    }
                    v22 = (struct s_141593950_1 *)a1->f0x50_64;
                    if (v22 != NULL) {
                        sub_14137b5a0(v22);
                    }
                    a1->f0x50_64 = (uint64_t)v21;
                }
            }
            v23 = *(ptr_u *)local_28;
            if (v23 != NULL) {
                sub_14137b5a0(v23);
            }
        }
    } else {
        v24 = v5->f0x2d8_64 + 16;
        v25 = (struct s_141593950_1 *)sub_141381330(*(uint64_u *)v24 + 16, &local_38);
        v26 = (struct s_14135f700_0 *)local_38;
        v27 = v25->f0x0_64;
        if (v26 != NULL) {
            sub_14135f700(v26);
        }
        if (v27 != 0) {
            v28 = *(uint64_u *)shadow_1;
            v29 = sub_141381330(*(uint64_u *)v24 + 16, &local_30);
            v30 = (struct s_14135f700_0 *)local_30;
            v31 = *(ptr_u *)v29;
            if (v30 != NULL) {
                sub_14135f700(v30);
            }
            sub_1413da4d0(v31, "Attaching a bitmap with class '%s' failed", v28) /* likely */;
        }
        v32 = *(ptr_u *)local_28;
        if (v32 != NULL) {
            sub_14137b5a0(v32);
        }
    }
    v33 = (struct s_141593950_36 *)shadow_1;
    v34 = v33->f0x18_32;
    v33->f0x18_32 = v34 - 1;
    if (v34 == 1) {
        sub_1413c5580(v33);
    }
    return 0;
}
