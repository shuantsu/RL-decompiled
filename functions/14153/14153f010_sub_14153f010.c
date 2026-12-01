/* sub_14153f010 @ 0x14153f010
 * 904 bytes, 40 blocks, 225 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153f042 sub_1414fee50
 *   0x14153f05b sub_1413c4fb0
 *   0x14153f082 sub_1413c4b20
 *   0x14153f0a0 sub_1413c4b20
 *   0x14153f0b5 sub_1417429c0
 *   0x14153f0c2 sub_141742f30
 *   0x14153f0cb sub_141742ac0
 *   0x14153f0eb (indirect)
 *   0x14153f10e sub_141533860
 *   0x14153f126 sub_1417431c0
 *   0x14153f132 sub_1417429c0
 *   0x14153f13f sub_141742f30
 *   0x14153f148 sub_141742ac0
 *   0x14153f15b sub_1413c5580
 *   0x14153f1a3 (indirect)
 *   0x14153f1b4 class_14201a758::class_14201a758 (7)
 *   0x14153f1e2 sub_1414fd840
 *   0x14153f1f5 sub_14152f950
 *   0x14153f21e (indirect)
 *   0x14153f249 sub_14153f710
 *   0x14153f26c sub_14135f720
 *   0x14153f27e sub_141743170
 *   0x14153f28f sub_14135f720
 *   0x14153f2aa sub_14151f780
 *   0x14153f2d1 (indirect)
 *   0x14153f303 sub_141533860
 *   0x14153f31b sub_1417431c0
 *   0x14153f327 sub_1417429c0
 *   0x14153f334 sub_141742f30
 *   0x14153f33d sub_141742ac0
 *   0x14153f34c sub_1413c5580
 *   0x14153f35f sub_1414d8660
 *   0x14153f38a sub_1413c5580
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420240c8 "xmlns"
 * globals:
 *   0x142022c38 g_142022c38 arg
 *   0x142023d58 g_142023d58 stored
 *   0x142023d60 g_142023d60 stored
 *   0x142023da8 g_142023da8 stored
 * interface:
 *   signature: void sub_14153f010(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_14153f010_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_14153f010_40 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64; /* struct s_14153f010_36 * */
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64; /* struct s_14153f010_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153f010_1) == 80, "");

struct s_14153f010_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153f010_2) == 12, "");

struct s_14153f010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_14153f010_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153f010_0) == 240, "");

struct s_14153f010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153f010_32) == 56, "");

struct s_14153f010_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153f010_33) == 1256, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14153f010_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153f010_34) == 28, "");

struct s_14153f010_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153f010_35) == 24, "");

struct s_141742f30_1; /* likely: accessed elsewhere (types.h) */

struct s_14153f010_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14153f010_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153f010_36) == 24, "");

struct s_14153f010_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153f010_37) == 40, "");

struct s_14153f010_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153f010_38) == 36, "");

struct s_1417429c0_1; /* likely: accessed elsewhere (types.h) */

struct s_14153f010_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153f010_39) == 28, "");

struct s_14153f010_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14153f010_41 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_14153f010_40 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64; /* struct class_4120 * */
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153f010_40) == 65, "");

struct class_142023d60; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x20_64, f0x68_64, f0x70_64 */

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

struct s_14153f010_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153f010_41) == 120, "");

struct class_142023d58; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct class_14201a758; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_14153f010_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153f010_42) == 36, "");

struct s_14153f010_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153f010_43) == 28, "");

struct s_14153f010_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153f010_44) == 28, "");

// 0x14153f010 sub_14153f010 (904 bytes)
// likely: that there is no result (heuristic)
void sub_14153f010(struct s_14153f010_0 *a1, struct s_14153f010_1 *a2, struct s_14153f010_2 *a3)
{
    struct s_14153f010_34 *v1;
    void *v2, *v4, *v5, *v6, *v9, *v11, *v18;
    uint64_t v3, v14;
    uint8_t v7, v13, v19;
    struct s_14153f010_40 *v8;
    struct class_142023d60 *v10;
    struct class_142023d58 *v12;
    struct s_14153f010_2 *v15, *v16;
    uint32_t v17, v22, v25, v27;
    struct s_14153f010_42 *v20;
    struct s_14153f010_43 *v21;
    struct s_14153f010_38 *v23;
    struct s_14153f010_39 *v24;
    struct s_14153f010_44 *v26;
    uint8_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_14153f010_34 *)sub_1413c4fb0(*(uint64_u *)(sub_1414fee50(a1->f0xe8_64) + 1248), "xmlns", 5);
    shadow_0 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    if (*(uint32_u *)(a2->f0x48_64 + 20) != 0) {
        sub_1413c4b20(&shadow_0, &g_142022c38, 1);
        v2 = *(ptr_u *)a2->f0x48_64;
        v3 = 0xffffffffffffffff;
        do {
            v3 = v3 + 1;
        } while (*(uint8_t *)(v2 + v3) != 0);
        sub_1413c4b20(&shadow_0, v2, v3);
    }
    v4 = (void *)(a2->f0x10_64 + 80);
    local_58 = 0;
    sub_1417429c0(&shadow_1, v4);
    v5 = (void *)a2 + 80;
    sub_141742f30(v5, shadow_1);
    sub_141742ac0(&shadow_1);
    v6 = (void *)(*(uint64_u *)(a2->f0x38_64 + 16) + 32);
    VCALL(v6, 4)(v6, a1, &shadow_0, &local_58) /* likely */;
    v7 = local_58;
    if (v7 == 0 || v7 == 10) {
        v8 = (struct s_14153f010_40 *)a2->f0x20_64;
        if (v8 != NULL) {
            for (;;) {
                if (v8->f0x38_64 == 0) {
                    v9 = *(ptr_u *)(a1->f0xe8_64 + 48);
                    v10 = (struct class_142023d60 *)VCALL(v9, 10)(v9, 120, 0) /* likely */;
                    if (v10 != NULL) {
                        class_14201a758__ctor_7((struct class_14201a758 *)v10, a1);
                        v10->vt = (void *)&g_142023d60;
                        v10->f0x20_64 = (uint64_t)&g_142023da8;
                        v10->f0x68_64 = 0;
                        v10->f0x70_64 = 0;
                        sub_14152f950((struct class_14201a6b0 *)&v10->f0x20_64, (void *)a1 + 232, sub_1414fd840(a1->f0xe8_64, 24));
                    }
                    if (v8->f0x38_64 == 0) {
                        v11 = *(ptr_u *)(v8->f0x10_64 + 112);
                        v12 = (struct class_142023d58 *)VCALL(v11, 10)(v11, 24, 0) /* likely */;
                        if (v12 != NULL) {
                            v12->vt = (void *)&g_142023d58;
                            v12->f0x8_64 = 0;
                            v12->f0x10_64 = 0;
                        }
                        v13 = v8->f0x40_8;
                        v8->f0x38_64 = (uint64_t)v12;
                        if (v13 == 1) {
                            sub_14153f710(a1, v8);
                        }
                    }
                    *(ptr_u *)(v8->f0x38_64 + 8) = v10;
                    v10->f0x70_64 = (uint64_t)v8;
                    if (a3 == NULL) {
                        v14 = sub_141743170(v8->f0x10_64, v8);
                        v15 = (struct s_14153f010_2 *)v10->f0x68_64;
                        if (v15 != NULL) {
                            sub_14135f720(v15);
                        }
                        v10->f0x68_64 = v14;
                    } else {
                        a3->f0x8_32 = a3->f0x8_32 + 1;
                        v16 = (struct s_14153f010_2 *)v10->f0x68_64;
                        if (v16 != NULL) {
                            sub_14135f720(v16);
                        }
                        v10->f0x68_64 = (uint64_t)a3;
                    }
                    v17 = v10->f0x18_32;
                    if ((v17 & 0x3ffffff) != 0) {
                        v10->f0x18_32 = v17 - 1;
                        sub_14151f780(v10);
                    }
                }
                v18 = (void *)(*(uint64_u *)(v8->f0x38_64 + 16) + 32);
                VCALL(v18, 4)(v18, a1, &shadow_0, &local_58) /* likely */;
                v19 = local_58;
                if (v19 == 0 || v19 == 10) goto continue_14153f2e0;
                sub_141533860(&local_58, &shadow_3, a1, 0xffffffff, 0);
                v20 = (struct s_14153f010_42 *)shadow_3;
                sub_1417429c0(&shadow_1, sub_1417431c0(a2->f0x10_64 + 32, v20->f0x0_64, v20->f0x20_32));
                sub_141742f30(v5, shadow_1);
                sub_141742ac0(&shadow_1);
                v21 = (struct s_14153f010_43 *)shadow_3;
                v22 = v21->f0x18_32;
                v21->f0x18_32 = v22 - 1;
                if (v22 != 1) break;
                sub_1413c5580(v21);
                break;
            continue_14153f2e0:
                v8 = (struct s_14153f010_40 *)v8->f0x20_64;
                if (v8 == NULL) break;
            }
        }
    } else {
        sub_141533860(&local_58, &shadow_3, a1, 0xffffffff, 0);
        v23 = (struct s_14153f010_38 *)shadow_3;
        sub_1417429c0(&shadow_1, sub_1417431c0(a2->f0x10_64 + 32, v23->f0x0_64, v23->f0x20_32));
        sub_141742f30(v5, shadow_1);
        sub_141742ac0(&shadow_1);
        v24 = (struct s_14153f010_39 *)shadow_3;
        v25 = v24->f0x18_32;
        v24->f0x18_32 = v25 - 1;
        if (v25 == 1) {
            sub_1413c5580(v24);
        }
    }
    sub_1414d8660(&local_58);
    v26 = (struct s_14153f010_44 *)shadow_0;
    v27 = v26->f0x18_32;
    v26->f0x18_32 = v27 - 1;
    if (v27 == 1) {
        sub_1413c5580(v26);
    }
    return;
}
