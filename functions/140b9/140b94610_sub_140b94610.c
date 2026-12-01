/* sub_140b94610 @ 0x140b94610
 * 467 bytes, 28 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dd910
 * calls:
 *   0x140b946c1 sub_1402d7bd0
 *   0x140b946e9 sub_140324c10
 *   0x140b9471f sub_140324c10
 *   0x140b94742 memcpy (import)
 *   0x140b94752 sub_1403c4d50
 *   0x140b9477f sub_1403963c0
 *   0x140b94794 sub_140324820
 *   0x140b9479f sub_14038f5c0
 *   0x140b947b7 class_141d5dce0::class_141d5dce0 (2)
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141d60a80 u"Increasing size of CachedMaterials to %d for %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_140b94610(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b94610_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b94610_1) == 12, "");

struct s_140b94610_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[724];
    uint64_t f0x310_64; /* pointer */
    uint32_t f0x318_32;
    uint32_t f0x31c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b94610_0) == 800, "");

struct s_140b94610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[560];
    uint64_t f0x230_64;
    uint32_t f0x238_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b94610_32) == 572, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141d5dce0; /* likely: a class, its layout is in types.h */

// 0x140b94610 sub_140b94610 (467 bytes)
// likely: the result (heuristic)
void *sub_140b94610(struct s_140b94610_0 *a1, struct s_140b94610_1 *a2)
{
    int32_t v1, v3, v5, v10, v11, v12, v17;
    void *v2, *v4, *v8;
    uint64_t v6, v7, v13, v14, v16, v18;
    int64_t v9;
    uint32_t v15;
    struct class_141d5dce0 *v19;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x318_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x310_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)v2;
            if (v4 != NULL && *(uint32_u *)(v4 + 568) == a2->f0x8_32 && *(uint64_u *)(v4 + 560) == a2->f0x0_64) {
                return v4;
            }
            v5 = v3 + 1;
            v2 = v2 + 8;
            v3 = v5;
        } while (v3 < v1);
    }
    v6 = a1->f0x310_64;
    v7 = v6 + ((int64_t)v1 << 3);
    v8 = (void *)v6;
    while ((uint64_t)v8 < v7) {
        if (*(uint64_u *)v8 == 0) {
            v9 = (uint64_t)v8 - v6;
            if ((uint32_t)((uint64_t)v9 >> 3) == -1) break;
            v10 = v9 >> 3;
            goto L_b23;
        }
        v8 = v8 + 8;
    }
    v11 = v1 + 1;
    a1->f0x318_32 = v11;
    v12 = a1->f0x31c_32;
    if (v11 > v12) {
        v13 = sub_1402d7bd0((uint32_t)v11, (uint32_t)v12, 8);
        a1->f0x31c_32 = v13;
        v14 = a1->f0x310_64;
        if (v14 != 0 || (int32_t)v13 >= 1) {
            a1->f0x310_64 = sub_140324c10(v14, (uint32_t)(v13 << 3), 8) /* likely */;
        }
    }
    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, &local_28);
        v15 = *(uint32_u *)local_20;
    } else {
        local_28 = 0;
        *(uint32_u *)local_20 = 16;
        *(uint32_u *)&local_20[4] = 16;
        v16 = sub_140324c10(0, 32, 8) /* likely */;
        local_28 = v16;
        v17 = *(uint32_u *)local_20;
        if (v17 == 0) {
            v15 = v17;
        } else {
            memcpy(v16, u"<uninitialized>", (int64_t)v17 << 1) /* likely */;
            v15 = *(uint32_u *)local_20;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Increasing size of CachedMaterials to %d for %s", a1->f0x318_32, v15 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_20 = 0;
    v18 = local_28;
    if (v18 == 0) {
        v10 = v1;
    } else {
        sub_140324820(v18) /* likely */;
        v10 = v1;
    }
L_b23:
    v19 = (struct class_141d5dce0 *)sub_14038f5c0(856) /* likely */;
    shadow_0 = (uint64_t)v19;
    if (v19 == NULL) {
        v4 = NULL;
    } else {
        v4 = (void *)class_141d5dce0__ctor_2(v19, a1, a2);
    }
    *(ptr_u *)(a1->f0x310_64 + ((int64_t)v10 << 3)) = v4;
    return v4;
}
