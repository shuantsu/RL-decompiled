/* sub_140efac50 @ 0x140efac50
 * 434 bytes, 19 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f8690
 * calls:
 *   0x140efac74 GetOutermost
 *   0x140efac9d sub_140324c10
 *   0x140efacbc memcpy (import)
 *   0x140efacf1 sub_140324c10
 *   0x140efad10 memcpy (import)
 *   0x140efad1f sub_1403c4d50
 *   0x140efad61 sub_1402d7bd0
 *   0x140efad7f sub_140324c10
 *   0x140efadd2 (indirect)
 *   0x140efade3 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423c1778 g_1423c1778 read 4
 *   0x1423e7a08 g_1423e7a08 read 8
 * interface:
 *   signature: i64@rax sub_140efac50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140efac50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efac50_1) == 16, "");

struct s_1403ac990_0; /* likely: accessed elsewhere (types.h) */

struct s_140efac50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efac50_32) == 60, "");

struct class_141b6a350; /* likely: a class, its layout is in types.h */

// 0x140efac50 sub_140efac50 (434 bytes)
// likely: the result (heuristic)
struct s_140efac50_1 *sub_140efac50(struct s_1403ac990_0 *a1, struct s_140efac50_1 *a2)
{
    struct s_140efac50_32 *v1;
    uint64_t v2, v4, v6, v10, v11, v13;
    int32_t v3, v7, v8, v9;
    uint32_t v5;
    struct class_141b6a350 *v12;
    uint32_t local_38;
    uint64_t local_30;
    uint8_t local_28[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_38 = 0;
    v1 = (struct s_140efac50_32 *)GetOutermost(a1);
    if (v1 != NULL) {
        if (v1->f0x38_32 != -1) {
            sub_1403c4d50((void *)v1 + 72, &local_30);
        } else {
            local_30 = 0;
            *(uint32_u *)local_28 = 16;
            *(uint32_u *)&local_28[4] = 16;
            v2 = sub_140324c10(0, 32, 8) /* likely */;
            local_30 = v2;
            v3 = *(uint32_u *)local_28;
            if (v3 == 0) {
                v4 = v3;
                goto L_b9;
            }
            memcpy(v2, u"<uninitialized>", (int64_t)v3 << 1) /* likely */;
        }
        v4 = *(uint32_u *)local_28;
    L_b9:
        v5 = 6;
    } else {
        local_30 = 0;
        *(uint32_u *)local_28 = 5;
        *(uint32_u *)&local_28[4] = 5;
        v6 = sub_140324c10(0, 10, 8) /* likely */;
        local_30 = v6;
        v7 = *(uint32_u *)local_28;
        if (v7 == 0) {
            v4 = v7;
        } else {
            memcpy(v6, u"None", (int64_t)v7 << 1) /* likely */;
            v4 = *(uint32_u *)local_28;
        }
        v5 = 2;
    }
    local_38 = v5;
    if (*(uint32_u *)&g_1423c1778 != 0) {
        v8 = (int32_t)-(int32_t)((uint32_t)v4 != 0) + 4 + (uint32_t)v4;
        *(uint32_u *)local_28 = v8;
        v9 = *(uint32_u *)&local_28[4];
        if (v8 > v9) {
            v10 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 2);
            *(uint32_u *)&local_28[4] = v10;
            v11 = local_30;
            if (v11 != 0 || (int32_t)v10 >= 1) {
                local_30 = sub_140324c10(v11, (uint32_t)(v10 << 1), 8) /* likely */;
            }
        }
        *(uint64_u *)(local_30 + ((int64_t)(int32_t)((uint32_t)v4 == 0 ? (uint32_t)v4 : (uint32_t)(v4 - 1)) << 1)) = 0x460053005f;
        v4 = *(uint32_u *)local_28;
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_38 = v5 | 1;
    v12 = *(ptr_u *)&g_1423e7a08;
    v12->vt->vf2(v12, (uint32_t)v4 != 0 ? local_30 : (uint64_t)&g_141a682c0, 0, a2, 0) /* likely */;
    *(uint64_u *)local_28 = 0;
    v13 = local_30;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    return a2;
}
