/* sub_1408669f0 @ 0x1408669f0
 * 742 bytes, 41 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140866a5e sub_14047d910
 *   0x140866a77 sub_1405d8340
 *   0x140866a93 sub_1402d7bd0
 *   0x140866ab5 sub_140324c10
 *   0x140866ad9 sub_14053af80
 *   0x140866ae5 sub_14053e2c0
 *   0x140866b2c (indirect)
 *   0x140866b5b sub_140324c10
 *   0x140866b7c memcpy (import)
 *   0x140866b8d sub_1403ad960
 *   0x140866bb0 sub_1403ad960
 *   0x140866bcb sub_1403ab2f0
 *   0x140866c03 sub_140324c10
 *   0x140866c24 memcpy (import)
 *   0x140866c32 sub_1403ab2f0
 *   0x140866c5f sub_1403963c0
 *   0x140866c72 sub_140324820
 *   0x140866c88 sub_140324820
 *   0x140866c9e sub_140324820
 *   0x140866cb4 sub_140324820
 * structure: 20 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6d0 u"None"
 *   0x141cb38f0 u"AActor::AttachComponent: Trying to attach '%s' to '%s' which..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e30 g_1423b8e30 read 4
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424fb470 g_1424fb470 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_1408669f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408669f0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1408669f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408669f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408669f0_1) == 88, "");

struct s_1408669f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[88];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[120];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[7];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408669f0_0) == 260, "");

struct s_14047d910_1; /* likely: accessed elsewhere (types.h) */

struct s_1408669f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408669f0_32) == 120, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408669f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408669f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408669f0_33) == 136, "");

struct class_141c4b790; /* likely: a class, its layout is in types.h */

struct s_1408669f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408669f0_34) == 12, "");

struct s_1408669f0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408669f0_35) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1408669f0 sub_1408669f0 (742 bytes)
// likely: the result (heuristic)
uint64_t sub_1408669f0(struct s_1408669f0_0 *a1, struct s_1408669f0_1 *a2)
{
    struct s_14047d910_1 *v1;
    int32_t v2, v3, v4, v13, v21;
    uint64_t v5, v6, v12, v14, v16, v18, v20, v22, v23, v24, v25;
    void *v7;
    struct class_141c4b790 *v8;
    struct s_1408669f0_33 *v9;
    bool v10;
    uint32_t v11, v19;
    struct s_1408669f0_34 *v15;
    struct s_1408669f0_35 *v17;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[64];

    if ((a1->f0xf8_8 & 0x10) == 0) {
        if ((a1->f0x10_64 & 0x2000000000000000) == 0) {
            if ((*(uint32_u *)&g_1423b8e30 != 0 && (a1->f0x100_32 & 0x40000000) == 0) || a2 == NULL) {
                return 0x2000000000000000;
            }
            v1 = (struct s_14047d910_1 *)sub_14047d910(a1, local_68);
            sub_1405d8340(a2, *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 112), a1, v1) /* likely */;
            v2 = a1->f0x78_32;
            v3 = v2 + 1;
            a1->f0x78_32 = v3;
            v4 = a1->f0x7c_32;
            if (v3 > v4) {
                v5 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 8);
                a1->f0x7c_32 = v5;
                v6 = a1->f0x70_64;
                if (v6 != 0 || (int32_t)v5 >= 1) {
                    a1->f0x70_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(a1->f0x70_64 + ((int64_t)v2 << 3)) = a2;
            v7 = *(ptr_u *)&g_1424f66d0;
            if (v7 == NULL) {
                *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
                sub_14053e2c0();
                v7 = *(ptr_u *)&g_1424f66d0;
                if (v7 == NULL) {
                    v8 = *(ptr_u *)&g_1424fb470;
                    v9 = (struct s_1408669f0_33 *)v8->vt->vf17_DumpTempAllocsToFile(v8, a2, 1) /* likely */;
                    return (uint64_t)v9;
                }
            }
            v9 = (struct s_1408669f0_33 *)a2->f0x50_64;
            if (v9 == NULL) {
                return (uint64_t)v9;
            }
            do {
                if (v9 == v7) {
                    v8 = *(ptr_u *)&g_1424fb470;
                    v9 = (struct s_1408669f0_33 *)v8->vt->vf17_DumpTempAllocsToFile(v8, a2, 1) /* likely */;
                    return (uint64_t)v9;
                }
                v9 = (struct s_1408669f0_33 *)v9->f0x80_64;
            } while (v9 != NULL);
            return (uint64_t)v9;
        }
    }
    v10 = a2 != NULL;
    if (v10) {
        sub_1403ad960(a2, &local_98, 0);
        v11 = *(uint32_u *)local_90;
    } else {
        local_98 = 0;
        *(uint32_u *)local_90 = 5;
        *(uint32_u *)&local_90[4] = 5;
        v12 = sub_140324c10(0, 10, 8) /* likely */;
        local_98 = v12;
        v13 = *(uint32_u *)local_90;
        if (v13 == 0) {
            v11 = v13;
        } else {
            memcpy(v12, u"None", (int64_t)v13 << 1) /* likely */;
            v11 = *(uint32_u *)local_90;
        }
    }
    v14 = v11 != 0 ? local_98 : (uint64_t)&g_141a682c0;
    v15 = (struct s_1408669f0_34 *)sub_1403ad960(a1, &local_78, 0);
    if (v15->f0x8_32 == 0) {
        v16 = (uint64_t)&g_141a682c0;
    } else {
        v16 = v15->f0x0_64;
    }
    v17 = (struct s_1408669f0_35 *)sub_1403ab2f0(a1, &local_88);
    if (v17->f0x8_32 == 0) {
        v18 = (uint64_t)&g_141a682c0;
    } else {
        v18 = v17->f0x0_64;
    }
    if (v10) {
        sub_1403ab2f0(a2, &local_a8);
        v19 = *(uint32_u *)local_a0;
    } else {
        local_a8 = 0;
        *(uint32_u *)local_a0 = 5;
        *(uint32_u *)&local_a0[4] = 5;
        v20 = sub_140324c10(0, 10, 8) /* likely */;
        local_a8 = v20;
        v21 = *(uint32_u *)local_a0;
        if (v21 == 0) {
            v19 = v21;
        } else {
            memcpy(v20, u"None", (int64_t)v21 << 1) /* likely */;
            v19 = *(uint32_u *)local_a0;
        }
    }
    v9 = (struct s_1408669f0_33 *)sub_1403963c0(*(uint64_u *)&g_1422b1420, u"AActor::AttachComponent: Trying to attach '%s' to '%s' which IsPendingKill. Aborting  %s %s", v19 != 0 ? local_a8 : (uint64_t)&g_141a682c0, v18, v16, v14) /* likely */;
    *(uint64_u *)local_a0 = 0;
    v22 = local_a8;
    if (v22 != 0) {
        v9 = (struct s_1408669f0_33 *)sub_140324820(v22) /* likely */;
        local_a8 = 0;
    }
    local_80 = 0;
    v23 = local_88;
    if (v23 != 0) {
        v9 = (struct s_1408669f0_33 *)sub_140324820(v23) /* likely */;
        local_88 = 0;
    }
    local_70 = 0;
    v24 = local_78;
    if (v24 != 0) {
        v9 = (struct s_1408669f0_33 *)sub_140324820(v24) /* likely */;
        local_78 = 0;
    }
    *(uint64_u *)local_90 = 0;
    v25 = local_98;
    if (v25 == 0) {
        return (uint64_t)v9;
    }
    v9 = (struct s_1408669f0_33 *)sub_140324820(v25) /* likely */;
    return (uint64_t)v9;
}
