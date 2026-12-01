/* class_141dffab0::vf1 @ 0x140cf1c60
 * name: class_141dffab0::vf1 (vtable); C name class_141dffab0__vf1
 * 620 bytes, 27 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f15f0, unwind sub_1419f1620
 * calls:
 *   0x140cf1c95 sub_140ce8e80
 *   0x140cf1cb4 (indirect)
 *   0x140cf1cda (indirect)
 *   0x140cf1cf2 sub_141374040
 *   0x140cf1d15 class_14200d360::class_14200d360
 *   0x140cf1d34 class_14200c410::class_14200c410
 *   0x140cf1d5b sub_14135f700
 *   0x140cf1d8d (indirect)
 *   0x140cf1dac sub_140cfe3f0
 *   0x140cf1db8 sub_140cffdc0
 *   0x140cf1dcc sub_1403c4830
 *   0x140cf1df3 (indirect)
 *   0x140cf1e41 strlen (import)
 *   0x140cf1e5f memcpy (import)
 *   0x140cf1e93 sub_1403963c0
 *   0x140cf1ea8 sub_140324820
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ca7de0 u"GFxUI"
 *   0x141dffad0 u"GFx attempted to load missing object [%s]"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x141dff730 g_141dff730 addr|arg|stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ba60 g_14250ba60 read|write 8
 *   0x14251f348 g_14251f348 read 8
 * class: class_141dffab0 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141dffab0 vtable_141dffab0 [code]
 * interface:
 *   signature: i64@rax class_141dffab0__vf1(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200c410; /* likely: a class, its layout is in types.h */

struct class_14200d360; /* likely: a class, its layout is in types.h */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140cf1c60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf1c60_32) == 108, "");

struct class_141dff730; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32, f0x1c_32, f0x20_8, f0x60_32 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140cf1c60 class_141dffab0__vf1 (620 bytes)
// likely: the result (heuristic)
uint64_t class_141dffab0__vf1(uint64_t a1, void *a2)
{
    void *v1, *v4, *v9, *v13, *v18, *v19, *v21;
    struct s_140cf1c60_32 *v2;
    struct class_141dfa7f0 *v3;
    uint32_t v5, v11, v15, v16, v17, v20;
    uint64_t v6, v7, v8, v22;
    struct class_14200c410 *v10;
    struct class_14200d360 *v12;
    struct class_14200d360 *v14;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t local_10[8];

    local_38 = 0;
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    if ((uint32_t)sub_140ce8e80(a2, &local_18) != 0) {
        v1 = *(ptr_u *)&g_14250ba60;
        if (v1 == NULL) {
            *(uint64_u *)&g_14250ba60 = sub_140cfe3f0(u"GFxUI");
            sub_140cffdc0();
            v1 = *(ptr_u *)&g_14250ba60;
        }
        v2 = (struct s_140cf1c60_32 *)sub_1403c4830(v1, &local_18, 0);
        if (v2 == NULL) {
            v3 = NULL;
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"GFx attempted to load missing object [%s]", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
        } else {
            v4 = *(ptr_u *)&g_14251f348;
            v3 = (struct class_141dfa7f0 *)VCALL(v4, 10)(v4, 104, 0) /* likely */;
            local_20 = (uint64_t)v3;
            if (v3 == NULL) {
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"GFx attempted to load missing object [%s]", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
            } else {
                v5 = v2->f0x68_32;
                v6 = v2->f0x60_64;
                v3->vt = (void *)&g_141dfa7f0;
                *(uint32_u *)((void *)v3 + 8) = 1;
                v3->vt = (void *)&g_141dff730;
                *(uint64_u *)((void *)v3 + 16) = v6;
                *(uint32_u *)((void *)v3 + 24) = v5;
                *(uint32_u *)((void *)v3 + 28) = 0;
                *(uint32_u *)((void *)v3 + 96) = 0;
                *(uint8_t *)((void *)v3 + 32) = 0;
                if (a2 != NULL) {
                    v7 = strlen(a2, &g_141dff730) /* likely */;
                    v8 = v7 > 61 ? 62 : v7;
                    memcpy((void *)v3 + 32, a2, v8) /* likely */;
                    *(uint8_t *)((void *)v3 + v8 + 32) = 0;
                }
                if (v3 == NULL) {
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"GFx attempted to load missing object [%s]", *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
                }
            }
        }
    } else {
        v9 = *(ptr_u *)&g_14251f348;
        v10 = (struct class_14200c410 *)VCALL(v9, 10)(v9, 56, 0) /* likely */;
        local_20 = (uint64_t)v10;
        if (v10 == NULL) {
            v11 = 0;
            v12 = (struct class_14200d360 *)local_28;
            v3 = NULL;
        } else {
            v13 = *(ptr_u *)&g_14251f348;
            v14 = (struct class_14200d360 *)VCALL(v13, 10)(v13, 24, 0) /* likely */;
            local_28 = (uint64_t)v14;
            if (v14 == NULL) {
                v12 = NULL;
                v15 = 0;
            } else {
                sub_141374040(&local_30, a2);
                local_38 = 1;
                v12 = (struct class_14200d360 *)class_14200d360__ctor(v14, &local_30, 33, 438) /* likely */;
                v15 = 1;
            }
            local_28 = (uint64_t)v12;
            v16 = v15 | 2;
            local_38 = v16;
            v3 = (struct class_141dfa7f0 *)class_14200c410__ctor(v10, v12);
            v11 = v16;
        }
        if (((uint8_t)v11 & 2) != 0) {
            v17 = v11 & 0xfffffffd;
            local_38 = v17;
            if (v12 == NULL) {
                v11 = v17;
            } else {
                sub_14135f700(v12);
                v11 = v17;
            }
        }
        if (((uint8_t)v11 & 1) != 0) {
            v18 = (void *)(local_30 & 0xfffffffffffffffc);
            v19 = v18 + 8;
            v20 = *(uint32_u *)v19;
            *(uint32_u *)v19 = v20 - 1;
            if (v20 == 1) {
                v21 = *(ptr_u *)&g_14251f348;
                VCALL(v21, 12)(v21, v18) /* likely */;
            }
        }
    }
    *(uint64_u *)local_10 = 0;
    v22 = local_18;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
    }
    return (uint64_t)v3;
}
