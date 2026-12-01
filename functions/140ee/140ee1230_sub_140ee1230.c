/* sub_140ee1230 @ 0x140ee1230
 * 798 bytes, 36 blocks, 195 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee125a sub_1403394e0
 *   0x140ee1266 sub_14033a5e0
 *   0x140ee127e sub_1403bda00
 *   0x140ee12af sub_140324c10
 *   0x140ee12d2 memcpy (import)
 *   0x140ee1301 sub_140324c10
 *   0x140ee1324 memcpy (import)
 *   0x140ee1334 sub_1403c4d50
 *   0x140ee134c sub_140f4bca0
 *   0x140ee135d sub_1403bd850
 *   0x140ee1374 sub_140324820
 *   0x140ee13ac sub_1403a6150
 *   0x140ee13b7 sub_140f4bca0
 *   0x140ee13c5 sub_1403ada40
 *   0x140ee13fb sub_1403b9410
 *   0x140ee141c (indirect)
 *   0x140ee1422 sub_140f4c950
 *   0x140ee142c sub_1403378d0
 *   0x140ee145a sub_1403a6150
 *   0x140ee1469 sub_140370630
 *   0x140ee147a sub_140f06e90
 *   0x140ee14de sub_1402d7bd0
 *   0x140ee1506 sub_140324c10
 *   0x140ee1520 sub_1403b2190
 *   0x140ee1533 (indirect)
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141e7f940 u"DLCPacks"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423de380 g_1423de380 read|write 8
 * interface:
 *   signature: void sub_140ee1230(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ed7d90; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x60_64 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct class_141b5d3a0; /* likely: a class, its layout is in types.h */

struct s_140ee1230_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee1230_32) == 60, "");

struct s_140ee1230_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[72];
    uint64_t f0xd0_64; /* pointer */
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee1230_33) == 224, "");

struct s_140ee1230_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee1230_34) == 8, "");

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ee1230_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f06e90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee1230_35) == 104, "");

struct s_140f06e90_0; /* likely: accessed elsewhere (types.h) */

struct s_140ee1230_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee1230_36) == 8, "");

// 0x140ee1230 sub_140ee1230 (798 bytes)
// likely: that there is no result (heuristic)
void sub_140ee1230(struct class_141ed7d90 *a1)
{
    void *v1, *v9, *v26;
    struct class_141b5d3a0 *v2;
    struct s_140ee1230_32 *v3, *v12, *v17;
    uint32_t v4, v20;
    uint64_t v5, v7, v11, v14, v19, v21, v22, v24, v25, v29, v30;
    int32_t v6, v8, v23, v27, v28;
    struct s_140ee1230_33 *v10;
    struct s_140ee1230_34 *v13;
    struct s_1403b9410_0 *v15;
    struct s_140f06e90_0 *v16;
    struct s_140ee1230_36 *v18;
    uint64_t local_28;
    uint8_t local_20[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)&g_1423de380;
    if (v1 == NULL) {
        *(uint64_u *)&g_1423de380 = sub_1403394e0(u"Core");
        sub_14033a5e0();
        v1 = *(ptr_u *)&g_1423de380;
    }
    v2 = (struct class_141b5d3a0 *)sub_1403bd850(v1, 0, u"DLCPacks", 0);
    v3 = (struct s_140ee1230_32 *)a1->f0x40_64;
    if (v3 != NULL) {
        if (v3->f0x38_32 != -1) {
            sub_1403c4d50((void *)v3 + 72, &local_28);
            v4 = *(uint32_u *)local_20;
        } else {
            local_28 = 0;
            *(uint32_u *)local_20 = 16;
            *(uint32_u *)&local_20[4] = 16;
            v5 = sub_140324c10(0, 32, 8) /* likely */;
            local_28 = v5;
            v6 = *(uint32_u *)local_20;
            if (v6 == 0) {
                v4 = v6;
            } else {
                memcpy(v5, u"<uninitialized>", (int64_t)v6 << 1) /* likely */;
                v4 = *(uint32_u *)local_20;
            }
        }
    } else {
        local_28 = 0;
        *(uint32_u *)local_20 = 5;
        *(uint32_u *)&local_20[4] = 5;
        v7 = sub_140324c10(v3, 10, 8) /* likely */;
        local_28 = v7;
        v8 = *(uint32_u *)local_20;
        if (v8 == 0) {
            v4 = v8;
        } else {
            memcpy(v7, u"None", (int64_t)v8 << 1) /* likely */;
            v4 = *(uint32_u *)local_20;
        }
    }
    v9 = (void *)(v4 != 0 ? local_28 : (uint64_t)&g_141a682c0);
    v10 = (struct s_140ee1230_33 *)sub_1403bd850(sub_140f4bca0(), v2, v9, 0);
    *(uint64_u *)local_20 = 0;
    v11 = local_28;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        local_28 = 0;
    }
    if (v10 == NULL) {
        v12 = (struct s_140ee1230_32 *)a1->f0x40_64;
        if (v12->f0x38_32 == -1) {
            v13 = (struct s_140ee1230_34 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
        } else {
            v13 = (void *)v12 + 72;
        }
        v14 = v13->f0x0_64;
        v15 = (struct s_1403b9410_0 *)sub_140f4bca0();
        if ((uint64_t)v2 == 0xffffffffffffffff) {
            v2 = (struct class_141b5d3a0 *)sub_1403ada40();
        }
        v10 = (struct s_140ee1230_33 *)sub_1403b9410(v15, v2, v14, 0x8000400000000, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        v10->f0x80_64 = a1->f0x60_64;
        VCALL(v10, 58)(v10, 1, 0) /* likely */;
    }
    v16 = *(ptr_u *)(sub_1403378d0(sub_140f4c950(), 0) + 96);
    v17 = (struct s_140ee1230_32 *)a1->f0x40_64;
    if (v17->f0x38_32 == -1) {
        v18 = (struct s_140ee1230_36 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
    } else {
        v18 = (void *)v17 + 72;
    }
    v19 = sub_140370630((void *)v16 + 304, v18->f0x0_64);
    if (v19 == 0) {
        v20 = 0;
    } else {
        v20 = *(uint32_u *)v19;
    }
    v21 = sub_140f06e90(v16, v20);
    if (v21 == 0) {
        return;
    }
    v22 = v10->f0xd0_64;
    v23 = v10->f0xd8_32;
    v24 = (int64_t)v23 << 3;
    v25 = v22 + v24;
    v26 = (void *)v22;
    while ((uint64_t)v26 < v25) {
        if (*(uint64_u *)v26 == v21) {
            if ((uint32_t)(((uint64_t)v26 - v22) >> 3) == -1) break;
            return;
        }
        v26 = v26 + 8;
    }
    v27 = v23 + 1;
    v10->f0xd8_32 = v27;
    v28 = v10->f0xdc_32;
    if (v27 > v28) {
        v29 = sub_1402d7bd0((uint32_t)v27, (uint32_t)v28, 8);
        v10->f0xdc_32 = v29;
        v30 = v10->f0xd0_64;
        if (v30 != 0 || (int32_t)v29 >= 1) {
            v10->f0xd0_64 = sub_140324c10(v30, (uint32_t)(v29 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(v10->f0xd0_64 + v24) = v21;
    sub_1403b2190(v10);
    VCALL(v10, 58)(v10, 1, 0) /* likely */;
    return;
}
