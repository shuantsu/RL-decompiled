/* sub_14037f0b0 @ 0x14037f0b0
 * 486 bytes, 23 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14037f0f2 sub_1403ab920
 *   0x14037f11b sub_1403ada40
 *   0x14037f12a sub_1403473f0
 *   0x14037f154 sub_1403b7ad0
 *   0x14037f16e class_141b65cb0::class_141b65cb0
 *   0x14037f17a sub_1403ab920
 *   0x14037f1ae sub_140324c10
 *   0x14037f1d1 memcpy (import)
 *   0x14037f200 sub_140324c10
 *   0x14037f223 memcpy (import)
 *   0x14037f233 sub_1403c4d50
 *   0x14037f259 sub_1403963c0
 *   0x14037f26e sub_140324820
 * structure: 12 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b63200 u"ULinkerLoad::CreateLinkerAsync: Found existing linker for '%..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423c1778 g_1423c1778 read 4
 *   0x1424f1f88 g_1424f1f88 read 4
 * interface:
 *   signature: i64@rax sub_14037f0b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14037f0b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037f0b0_0) == 60, "");

struct s_14037f0b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037f0b0_32) == 104, "");

struct s_1403b7ad0_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b7ad0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b65cb0; /* likely: a class, its layout is in types.h */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14037f0b0 sub_14037f0b0 (486 bytes)
// likely: the result (heuristic)
uint64_t sub_14037f0b0(struct s_14037f0b0_0 *a1, void *a2, uint32_t a3)
{
    struct class_141b65cb0 *v1;
    uint32_t v2, v4, v10;
    int32_t v3, v6, v8;
    uint64_t v5, v7, v9, v12;
    struct s_1403b7ad0_1 *v11;
    struct class_141b65cb0 *v13;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1 == NULL) {
        v1 = NULL;
    } else if (*(int32_u *)&g_1424f1f88 < 1) {
        v1 = NULL;
    } else {
        v2 = 0;
        for (;;) {
            if (*(uint64_u *)(sub_1403ab920(v2) + 96) == (uint64_t)a1) {
                v1 = (struct class_141b65cb0 *)sub_1403ab920(v2);
                break;
            }
            v3 = v2 + 1;
            if (v3 >= *(int32_u *)&g_1424f1f88) goto L_14037f107;
            v2 = v3;
        }
    }
    if (v1 != NULL) {
        if (a1 != NULL) {
            if (a1->f0x38_32 != -1) {
                sub_1403c4d50((void *)a1 + 72, &local_28);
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
            v7 = sub_140324c10(0, 10, 8) /* likely */;
            local_28 = v7;
            v8 = *(uint32_u *)local_20;
            if (v8 == 0) {
                v4 = v8;
            } else {
                memcpy(v7, u"None", (int64_t)v8 << 1) /* likely */;
                v4 = *(uint32_u *)local_20;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"ULinkerLoad::CreateLinkerAsync: Found existing linker for '%s'", v4 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_20 = 0;
        v9 = local_28;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
        return (uint64_t)v1;
    }
L_14037f107:
    if (*(uint32_u *)&g_1423c1778 == 0) {
        v10 = a3;
    } else {
        v10 = a3 | 1;
    }
    shadow_0 = 0;
    v11 = (struct s_1403b7ad0_1 *)sub_1403ada40();
    v12 = *(uint64_u *)&g_1423b8e68;
    v13 = (struct class_141b65cb0 *)sub_1403b7ad0(sub_1403473f0(), v11, 0, 0, 0, v12, 0, 0, 0);
    if (v13 == NULL) {
        return 0;
    }
    v1 = (struct class_141b65cb0 *)class_141b65cb0__ctor(v13, a1, a2, v10);
    return (uint64_t)v1;
}
