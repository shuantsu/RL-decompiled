/* sub_14162ef30 @ 0x14162ef30
 * 778 bytes, 36 blocks, 193 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162ef63 (indirect)
 *   0x14162ef7d sub_141373e20
 *   0x14162efaf sub_141374c20
 *   0x14162efc0 sub_141374840
 *   0x14162efd7 sub_141374c20
 *   0x14162efea (indirect)
 *   0x14162f025 sub_141636b50
 *   0x14162f04c (indirect)
 *   0x14162f07d (indirect)
 *   0x14162f093 class_1420533b0::class_1420533b0
 *   0x14162f0af sub_1413743d0
 *   0x14162f0c0 sub_141684470
 *   0x14162f0d3 class_1420533e0::vf4
 *   0x14162f0f4 sub_141646230
 *   0x14162f148 sub_141543270
 *   0x14162f15a sub_1415b41e0
 *   0x14162f165 sub_14135f700
 *   0x14162f17c (indirect)
 *   0x14162f19b sub_1413d3010
 *   0x14162f1b2 sub_141577d60
 *   0x14162f1f2 sub_141543270
 *   0x14162f22d (indirect)
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142028318 g_142028318 arg
 *   0x142054c40 g_142054c40 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_14162ef30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14162ef30_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[101];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162ef30_2) == 110, "");

struct class_1420515b0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32 */

struct s_14162ef30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14162ef30_35 * */
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64; /* struct s_14162ef30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162ef30_0) == 80, "");

struct s_14162ef30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141616d00_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162ef30_32) == 48, "");

struct s_141616d00_2; /* likely: accessed elsewhere (types.h) */

struct s_14162ef30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162ef30_33) == 177, "");

struct s_14162ef30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162ef30_34) == 36, "");

struct s_14162ef30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162ef30_35) == 72, "");

struct s_14162ef30_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162ef30_36) == 16, "");

struct class_1420533b0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14162ef30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162ef30_37) == 36, "");

struct s_14162ef30_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162ef30_38) == 80, "");

// 0x14162ef30 sub_14162ef30 (778 bytes)
// likely: the result (heuristic)
int8_t sub_14162ef30(struct s_14162ef30_0 *a1, struct class_1420515b0 *a2, struct s_14162ef30_2 *a3)
{
    void *v1, *v7, *v9, *v18, *v22, *v23, *v25;
    uint64_t v2, v13, v20;
    struct s_14162ef30_32 *v3;
    struct s_141616d00_2 *v4;
    struct s_14162ef30_34 *v5, *v14;
    uint8_t v6, v12;
    struct s_14162ef30_36 *v8;
    struct class_1420533b0 *v10;
    struct class_1420533b0 *v11;
    struct s_14162ef30_37 *v15;
    uint32_t v16, v21, v24;
    struct s_14162ef30_33 *v17;
    struct s_14162ef30_38 *v19;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = VCALL(a3, 67)(a3) /* likely */;
    sub_141373e20(&shadow_0, (void *)a2 + 32);
    if ((*(uint64_u *)(a2->f0x10_64 & 0xfffffffffffffffc) & 0x7fffffffffffffff) != 0) {
        sub_141374c20(&shadow_0, &g_142054c40, 0xffffffffffffffff);
        sub_141374840(&shadow_0, (void *)a2 + 16);
        sub_141374c20(&shadow_0, &g_142028318, 0xffffffffffffffff);
    }
    v1 = (void *)a3 + ((uint64_t)a3->f0x6d_8 << 2);
    v2 = VCALL(v1, 5)(v1) /* likely */;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_14162ef30_32 *)(v2 - 72);
    }
    v4 = (struct s_141616d00_2 *)v3->f0x28_64;
    sub_141636b50(a1->f0x48_64, &shadow_1, (shadow_0 & 0xfffffffffffffffc) + 12, v4);
    v5 = (struct s_14162ef30_34 *)shadow_1;
    if (v5 != NULL) {
        v6 = 1;
    } else {
        v7 = *(ptr_u *)(a1->f0x10_64 + 64);
        v8 = (struct s_14162ef30_36 *)VCALL(v7, 10)(v7, (uint32_t)((uint64_t)v5 + 16), 0) /* likely */;
        if (v8 != NULL) {
            v8->f0x0_64 = a2->f0x18_32;
            v8->f0x8_64 = (uint64_t)a2 + 40;
        }
        v9 = *(ptr_u *)(a1->f0x10_64 + 64);
        v10 = (struct class_1420533b0 *)VCALL(v9, 10)(v9, 384, 0) /* likely */;
        if (v10 == NULL) {
            v11 = NULL;
        } else {
            v11 = (struct class_1420533b0 *)class_1420533b0__ctor(v10, shadow_2, a2);
        }
        shadow_2 = (uint64_t)v11;
        sub_1413743d0((void *)v11 + 24, &shadow_0);
        v11->f0x10_32 = a2->f0x18_32;
        v12 = (uint8_t)sub_141684470(v8, v11);
        if (v12 == 0) {
            v6 = v12;
        } else {
            class_1420533e0__vf4((struct class_1420533e0 *)a1);
            v13 = sub_141646230(a1->f0x48_64, &shadow_3, &shadow_2, v4, 0);
            if (v13 != (uint64_t)&shadow_1) {
                v14 = *(ptr_u *)v13;
                if (v14 != NULL) {
                    v14->f0x20_32 = (v14->f0x20_32 + 1) & 0x8fbfffff;
                }
                v5 = *(ptr_u *)v13;
                shadow_1 = (uint64_t)v5;
            }
            v15 = (struct s_14162ef30_37 *)shadow_3;
            if (v15 != NULL && ((uint8_t)(uint64_t)v15 & 1) == 0) {
                v16 = v15->f0x20_32;
                if ((v16 & 0x3fffff) != 0) {
                    v15->f0x20_32 = v16 - 1;
                    sub_141543270(v15);
                }
            }
            v17 = (struct s_14162ef30_33 *)a1->f0x48_64;
            if (v17->f0xb0_8 == 0) {
                v6 = v12;
            } else {
                sub_1415b41e0(v17);
                v6 = 0;
            }
        }
        sub_14135f700(v11);
        if (v8 != NULL) {
            v18 = *(ptr_u *)&g_14251f348;
            VCALL(v18, 12)(v18, v8) /* likely */;
        }
    }
    if (v5 != NULL) {
        v19 = (struct s_14162ef30_38 *)sub_1413d3010(a3);
        sub_141577d60((void *)v19 + 64, (void *)v19 + 64, v19->f0x48_64 + 1);
        v20 = v19->f0x40_64 + ((v19->f0x48_64 - 1) << 3);
        if (v20 != 0) {
            *(ptr_u *)v20 = v5;
            v5->f0x20_32 = (v5->f0x20_32 + 1) & 0x8fbfffff;
        }
        if (((uint8_t)(uint64_t)v5 & 1) == 0) {
            v21 = v5->f0x20_32;
            if ((v21 & 0x3fffff) != 0) {
                v5->f0x20_32 = v21 - 1;
                sub_141543270(v5);
            }
        }
    }
    v22 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v23 = v22 + 8;
    v24 = *(uint32_u *)v23;
    *(uint32_u *)v23 = v24 - 1;
    if (v24 == 1) {
        v25 = *(ptr_u *)&g_14251f348;
        VCALL(v25, 12)(v25, v22) /* likely */;
    }
    return v6;
}
